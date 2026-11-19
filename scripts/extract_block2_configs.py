# -*- coding: utf-8 -*-
"""Block 2 (BALL x PIT): Export all ScriptableObjects, I2.Loc terms, TextAssets, per-class CSV tables.
Layout: loose assets (resources/sharedassets/level*/globalgamemanagers) + StreamingAssets/aa bundles.
Odin(Sirenix)-serialized objects keep raw serializationData fields; non-Unity-serializable extras may live there."""
import csv, glob, json, os, re, shutil, struct, time, base64, collections
import UnityPy
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator

GAME_ROOT = r'D:\SteamLibrary\steamapps\common\BALLxPIT'
DATA_DIR = os.path.join(GAME_ROOT, 'Balls_Data')
OUT_ROOT = r'D:\无限\youxi\BallxPit-extract'
DUMMY_DIR = os.path.join(OUT_ROOT, 'il2cpp_dump', 'DummyDll')
SO_OUT = os.path.join(OUT_ROOT, '_export', 'data', 'ScriptableObjects')
CFG_PACK = os.path.join(OUT_ROOT, 'config_pack')
LOC_OUT = os.path.join(CFG_PACK, 'localization')
TBL_OUT = os.path.join(CFG_PACK, 'tables')
FMOD_OUT = os.path.join(CFG_PACK, 'fmod')
RAW_OUT = os.path.join(CFG_PACK, 'raw_configs')

for d in (SO_OUT, LOC_OUT, TBL_OUT, FMOD_OUT, RAW_OUT):
    os.makedirs(d, exist_ok=True)

t0 = time.time()
def log(*a):
    print('[%6.1fs]' % (time.time() - t0), *a, flush=True)

def safe_name(s):
    s = re.sub(r'[<>:"/\\|?*\x00-\x1f]', '_', str(s or '')).strip('. ')
    return (s[:100] if s else 'unnamed')

def jsonable(v):
    if isinstance(v, (bytes, bytearray)):
        return {'_bytes_b64': base64.b64encode(bytes(v)).decode('ascii'), '_len': len(v)}
    if isinstance(v, dict):
        return {k: jsonable(x) for k, x in v.items()}
    if isinstance(v, (list, tuple)):
        return [jsonable(x) for x in v]
    return v

# 1. TypeTreeGenerator with DummyDlls + odin-aware node patch (drop non-Unity-serialized fields)
import sys as _sys
_sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from odin_ttree import patch_generator
UNITY_VER = '6000.0.62f1'
gen = TypeTreeGenerator(UNITY_VER, generator='AssetsTools')
ndll = 0
for p in glob.glob(os.path.join(DUMMY_DIR, '*.dll')):
    with open(p, 'rb') as f:
        gen.load_dll(f.read()); ndll += 1
patch_generator(gen, os.path.join(OUT_ROOT, 'ghidra_work', 'field_table.json'))
log('TypeTreeGenerator initialized with', ndll, 'DummyDlls @', UNITY_VER)

# 2. Load EVERYTHING (loose + bundles) in one env so externals resolve
env = UnityPy.load(DATA_DIR)
env.typetree_generator = gen
n_obj = sum(1 for _ in env.objects)
log('env loaded:', len(env.files), 'files,', n_obj, 'objects')

# 3. Index MonoScripts + object names
ms_by_pid = {}
obj_info = {}
mb_objects = []
text_assets = []
for o in env.objects:
    tname = o.type.name
    if tname == 'MonoScript':
        d = o.read()
        cls = getattr(d, 'm_ClassName', '')
        ns = getattr(d, 'm_Namespace', '')
        asm = getattr(d, 'm_AssemblyName', '')
        full = f'{ns}.{cls}' if ns else cls
        ms_by_pid[o.path_id] = (asm, ns, cls, full)
        obj_info[(o.assets_file.name, o.path_id)] = ('MonoScript', full)
    elif tname == 'MonoBehaviour':
        mb_objects.append(o)
    elif tname == 'TextAsset':
        text_assets.append(o)
    else:
        try:
            nm = o.peek_name() if hasattr(o, 'peek_name') else ''
        except Exception:
            nm = ''
        obj_info[(o.assets_file.name, o.path_id)] = (tname, nm or '')

for o in mb_objects:
    try:
        raw = o.get_raw_data()
        go_fid, go_pid, en, ms_fid, ms_pid = struct.unpack('<iqiiq', raw[:28])
        asm, ns, cls, full = ms_by_pid.get(ms_pid, ('', '', 'Unknown', 'Unknown'))
        nlen = struct.unpack('<i', raw[28:32])[0] if len(raw) >= 32 else 0
        nm = raw[32:32+nlen].decode('utf-8', 'replace') if 0 < nlen < 512 and 32+nlen <= len(raw) else ''
        obj_info[(o.assets_file.name, o.path_id)] = (cls, nm)
    except Exception:
        obj_info[(o.assets_file.name, o.path_id)] = ('MonoBehaviour', '')
log('Indexed:', len(obj_info), 'names;', len(mb_objects), 'MonoBehaviours;', len(ms_by_pid), 'MonoScripts')

def annotate_pptrs(val, sf):
    if isinstance(val, dict):
        if set(val.keys()) == {'m_FileID', 'm_PathID'}:
            fid, pid = val['m_FileID'], val['m_PathID']
            if pid:
                fn = sf.name if fid == 0 else (os.path.basename(sf.externals[fid - 1].path) if fid - 1 < len(sf.externals) else sf.name)
                tp, nm = obj_info.get((fn, pid), ('', ''))
                out = {'m_FileID': fid, 'm_PathID': pid, '_file': fn}
                if tp or nm:
                    out['_type'] = tp; out['_name'] = nm
                return out
            return val
        return {k: annotate_pptrs(v, sf) for k, v in val.items()}
    if isinstance(val, list):
        return [annotate_pptrs(x, sf) for x in val]
    return val

# 4. Decode & export all ScriptableObjects (go_pid == 0); grab I2.Loc LanguageSource on the way
so_by_class = collections.defaultdict(list)
so_errors = []
lang_sources = []
for o in mb_objects:
    raw = o.get_raw_data()
    go_fid, go_pid, en, ms_fid, ms_pid = struct.unpack('<iqiiq', raw[:28])
    if go_pid != 0:
        continue
    asm, ns, cls, full = ms_by_pid.get(ms_pid, ('', '', f'Script_{ms_pid}', f'Script_{ms_pid}'))
    try:
        tree = o.read_typetree()
        tree_ann = annotate_pptrs(tree, o.assets_file)
        tree_ann['_meta'] = {'path_id': o.path_id, 'file': o.assets_file.name, 'assembly': asm, 'namespace': ns, 'class': cls}
        nm = tree.get('m_Name') or f'id_{o.path_id}'
        tree_ann = jsonable(tree_ann)
        cdir = os.path.join(SO_OUT, safe_name(cls))
        os.makedirs(cdir, exist_ok=True)
        with open(os.path.join(cdir, f'{safe_name(nm)}__{o.path_id}.json'), 'w', encoding='utf-8') as f:
            json.dump(tree_ann, f, ensure_ascii=False, indent=2)
        so_by_class[cls].append(tree_ann)
        if cls in ('LanguageSource', 'LanguageSourceData', 'LanguageSourceAsset') or 'mTerms' in tree or 'm_Terms' in tree or 'mSource' in tree:
            lang_sources.append((cls, nm, o.path_id, tree_ann))
    except Exception as e:
        so_errors.append({'path_id': o.path_id, 'file': o.assets_file.name, 'class': cls, 'assembly': asm, 'error': str(e)})

log('ScriptableObjects decoded:', sum(len(v) for v in so_by_class.values()), 'classes:', len(so_by_class), 'errors:', len(so_errors))
with open(os.path.join(CFG_PACK, 'so_errors.json'), 'w', encoding='utf-8') as f:
    json.dump(so_errors, f, ensure_ascii=False, indent=2)

# 5. I2.Loc export: LanguageSource -> terms x languages CSV
loc_rows = []
loc_langs = []
for cls, nm, pid, t in lang_sources:
    sd = t.get('mSource') or t.get('mSourceData') or t
    langs = sd.get('mLanguages') or []
    lang_names = [l.get('mName') or l.get('Name', '') if isinstance(l, dict) else str(l) for l in langs]
    if lang_names and len(lang_names) > len(loc_langs):
        loc_langs = lang_names
    terms = sd.get('mTerms') or sd.get('m_Terms') or []
    for term in terms:
        if not isinstance(term, dict):
            continue
        row = {'source': nm, 'term': term.get('m_Term') or term.get('Term', '')}
        vals = term.get('m_Languages') or term.get('Languages') or []
        for i, v in enumerate(vals):
            row[lang_names[i] if i < len(lang_names) else f'lang{i}'] = v
        loc_rows.append(row)
if loc_rows:
    cols = ['source', 'term'] + [l for l in loc_langs] + sorted({k for r in loc_rows for k in r} - {'source', 'term', *loc_langs})
    with open(os.path.join(LOC_OUT, 'i2loc_terms.csv'), 'w', encoding='utf-8-sig', newline='') as f:
        w = csv.DictWriter(f, fieldnames=cols); w.writeheader()
        for r in loc_rows:
            w.writerow(r)
    with open(os.path.join(LOC_OUT, 'i2loc_terms.json'), 'w', encoding='utf-8') as f:
        json.dump(loc_rows, f, ensure_ascii=False, indent=2)
log('I2Loc terms exported:', len(loc_rows), 'langs:', loc_langs)

# 6. Per-class CSV for every class with SOs (auto coverage)
def flatten_value(v):
    if isinstance(v, dict):
        if '_name' in v and 'm_PathID' in v:
            return v.get('_name') or f"pid:{v['m_PathID']}@{v.get('_file','')}"
        if set(v.keys()) >= {'m_FileID', 'm_PathID'}:
            return '' if v['m_PathID'] == 0 else f"pid:{v['m_PathID']}@{v.get('_file','')}"
        return json.dumps(v, ensure_ascii=False)
    if isinstance(v, list):
        if v and all(isinstance(x, dict) and '_name' in x for x in v):
            return ' | '.join(x['_name'] or f"pid:{x['m_PathID']}" for x in v)
        if all(not isinstance(x, (dict, list)) for x in v):
            return ' | '.join(str(x) for x in v)
        return json.dumps(v, ensure_ascii=False)
    return v

table_counts = {}
for cls, rows in sorted(so_by_class.items()):
    cols = ['_path_id', '_file', 'm_Name']
    seen = set(cols)
    for r in rows:
        for k in r.keys():
            if k in ('m_GameObject', 'm_Enabled', 'm_Script', '_meta', 'm_Name', 'm_EditorHideFlags', 'm_EditorClassIdentifier'):
                continue
            if k not in seen:
                seen.add(k); cols.append(k)
    with open(os.path.join(TBL_OUT, f'{safe_name(cls)}.csv'), 'w', encoding='utf-8-sig', newline='') as f:
        w = csv.DictWriter(f, fieldnames=cols)
        w.writeheader()
        for r in sorted(rows, key=lambda x: str(x.get('m_Name', ''))):
            out = {'_path_id': r['_meta']['path_id'], '_file': r['_meta']['file'], 'm_Name': r.get('m_Name', '')}
            for k in cols[3:]:
                out[k] = flatten_value(r.get(k, ''))
            w.writerow(out)
    table_counts[f'{cls}.csv'] = len(rows)
log('CSV tables:', len(table_counts))

# 7. TextAssets + loose runtime configs
for o in text_assets:
    try:
        d = o.read()
        nm = safe_name(getattr(d, 'm_Name', f'ta_{o.path_id}'))
        script = d.m_Script
        raw_b = script.encode('utf-8', 'surrogateescape') if isinstance(script, str) else bytes(script)
        with open(os.path.join(RAW_OUT, f'{nm}__{o.path_id}.bin'), 'wb') as f:
            f.write(raw_b)
    except Exception:
        pass
for fn in ('RuntimeInitializeOnLoads.json', 'ScriptingAssemblies.json', 'app.info', 'boot.config'):
    src_p = os.path.join(DATA_DIR, fn)
    if os.path.exists(src_p):
        shutil.copy2(src_p, os.path.join(RAW_OUT, fn))

# 8. FMOD metadata: strings bank event names + per-bank FSB5 sample names
sa_dir = os.path.join(DATA_DIR, 'StreamingAssets')
def parse_fsb5_names(buf):
    names = []
    pos = 0
    while True:
        i = buf.find(b'FSB5', pos)
        if i < 0 or i + 60 > len(buf):
            break
        try:
            ver, nsamp, shdr, nlen, mode = struct.unpack_from('<5I', buf, i + 4)
            if 0 < nsamp < 100000 and shdr < 1 << 24 and nlen < 1 << 30:
                name_off = i + 60 + shdr
                nm = buf[name_off:name_off + 256].split(b'\x00')[0].decode('utf-8', 'replace')
                names.append({'offset': i, 'samples': nsamp, 'name': nm})
                pos = i + 60 + shdr + nlen
                continue
        except Exception:
            pass
        pos = i + 4
    return names

fmod_rows = []
for bnk in sorted(glob.glob(os.path.join(sa_dir, '*.bank'))):
    bname = os.path.basename(bnk)
    with open(bnk, 'rb') as f:
        buf = f.read()
    if bname == 'Master.strings.bank':
        strs = [s.decode('utf-8', 'replace') for s in re.findall(rb'[\x20-\x7e]{4,}', buf)]
        ev = [s for s in strs if s.startswith(('event:', 'snapshot:', 'bus:', 'vca:'))]
        with open(os.path.join(FMOD_OUT, 'fmod_events.csv'), 'w', encoding='utf-8-sig', newline='') as f:
            w = csv.writer(f); w.writerow(['bank', 'event_path']); 
            for s in ev: w.writerow([bname, s])
        log('FMOD strings bank events:', len(ev))
    for inf in parse_fsb5_names(buf):
        fmod_rows.append({'bank': bname, 'bank_size': len(buf), **inf})
with open(os.path.join(FMOD_OUT, 'fmod_samples.csv'), 'w', encoding='utf-8-sig', newline='') as f:
    w = csv.DictWriter(f, fieldnames=['bank', 'offset', 'samples', 'name', 'bank_size']); w.writeheader(); w.writerows(fmod_rows)
log('FMOD banks scanned:', len(fmod_rows), 'FSB5 substreams')

summary = {
    'scriptable_objects_ok': sum(len(v) for v in so_by_class.values()),
    'scriptable_objects_err': len(so_errors),
    'so_classes': {k: len(v) for k, v in sorted(so_by_class.items(), key=lambda x: -len(x[1]))},
    'i2loc_terms': len(loc_rows), 'i2loc_langs': loc_langs,
    'csv_tables': table_counts,
    'text_assets': len(text_assets),
    'fmod_substreams': len(fmod_rows),
}
with open(os.path.join(CFG_PACK, 'build_summary.json'), 'w', encoding='utf-8') as f:
    json.dump(summary, f, ensure_ascii=False, indent=2)
log('BLOCK 2 COMPLETE!')
