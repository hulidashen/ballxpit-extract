# -*- coding: utf-8 -*-
"""Block 3 (BALL x PIT): textures/sprites/meshes/materials/shaders/animations/fonts,
FMOD .bank -> FSB5 -> WAV (vgmstream), and full Prefab/Scene GameObject hierarchies."""
import concurrent.futures, csv, glob, json, os, re, shutil, struct, subprocess, time, base64, collections
import UnityPy
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator

GAME_ROOT = r'D:\SteamLibrary\steamapps\common\BALLxPIT'
DATA_DIR = os.path.join(GAME_ROOT, 'Balls_Data')
OUT_ROOT = r'D:\无限\youxi\BallxPit-extract'
DUMMY_DIR = os.path.join(OUT_ROOT, 'il2cpp_dump', 'DummyDll')
VGMSTREAM = r'D:\无限\youxi\VoidReaver-extract\tools\vgmstream\vgmstream-cli.exe'

EXP = os.path.join(OUT_ROOT, '_export')
ASSETS_DIR = os.path.join(EXP, 'assets')
TEX_DIR = os.path.join(ASSETS_DIR, 'textures')
SPR_DIR = os.path.join(ASSETS_DIR, 'sprites')
MESH_DIR = os.path.join(ASSETS_DIR, 'meshes')
MAT_DIR = os.path.join(ASSETS_DIR, 'materials')
SHD_DIR = os.path.join(ASSETS_DIR, 'shaders')
ANIM_DIR = os.path.join(ASSETS_DIR, 'animations')
FONT_DIR = os.path.join(ASSETS_DIR, 'fonts')
AUDIO_DIR = os.path.join(ASSETS_DIR, 'audio')
AUDIO_FSB = os.path.join(AUDIO_DIR, 'fsb')
AUDIO_WAV = os.path.join(AUDIO_DIR, 'wav')
HIER_DIR = os.path.join(EXP, 'hierarchy')
PREFAB_DIR = os.path.join(HIER_DIR, 'prefabs')
SCENE_DIR = os.path.join(HIER_DIR, 'scenes')
IDX_DIR = os.path.join(EXP, 'indexes')

for d in (TEX_DIR, SPR_DIR, MESH_DIR, MAT_DIR, SHD_DIR, ANIM_DIR, FONT_DIR, AUDIO_FSB, AUDIO_WAV, PREFAB_DIR, SCENE_DIR, IDX_DIR):
    os.makedirs(d, exist_ok=True)

t0 = time.time()
def log(*a):
    print('[%6.1fs]' % (time.time() - t0), *a, flush=True)

def safe_name(s):
    s = re.sub(r'[<>:"/\\|?*\x00-\x1f]', '_', str(s or '')).strip('. ')
    return (s[:90] if s else 'unnamed')

def jsonable(v):
    if isinstance(v, (bytes, bytearray)):
        return {'_bytes_b64': base64.b64encode(bytes(v)).decode('ascii'), '_len': len(v)}
    if isinstance(v, dict):
        return {k: jsonable(x) for k, x in v.items()}
    if isinstance(v, (list, tuple)):
        return [jsonable(x) for x in v]
    return v

# 1. FMOD .bank -> FSB5 carve -> vgmstream -> wav (multi-subsong)
sa_dir = os.path.join(DATA_DIR, 'StreamingAssets')
def carve_fsb5(bnk_path):
    """extract embedded FSB5 streams from an FMOD .bank -> [(offset, bytes, nsamples)]
    FSB5 header: magic(4) + ver + nsamp + sampleHdrSize + nameTableSize + dataSize + mode + ...(0x3C total)
    total stream size = 0x3C + shdr + nameSize + dlen"""
    buf = open(bnk_path, 'rb').read()
    out = []
    pos = 0
    while True:
        i = buf.find(b'FSB5', pos)
        if i < 0 or i + 60 > len(buf):
            break
        try:
            ver, nsamp, shdr, namesz, dlen = struct.unpack_from('<5I', buf, i + 4)
            total = 0x3C + shdr + namesz + dlen
            if 0 < nsamp < 100000 and shdr < 1 << 24 and namesz < 1 << 26 and 0 < dlen < 1 << 31 and i + total <= len(buf):
                out.append((i, buf[i:i + total], nsamp))
                pos = i + total
                continue
        except Exception:
            pass
        pos = i + 4
    return out

fsb_files = []  # (bankname, fsb_path, nsamples)
for bnk in sorted(glob.glob(os.path.join(sa_dir, '*.bank'))):
    bname = os.path.splitext(os.path.basename(bnk))[0]
    for i, (off, data, nsamp) in enumerate(carve_fsb5(bnk)):
        fp = os.path.join(AUDIO_FSB, f'{bname}__{i}.fsb' if i else f'{bname}.fsb')
        with open(fp, 'wb') as f:
            f.write(data)
        fsb_files.append((bname, fp, nsamp))
log('FSB5 carved:', len(fsb_files), 'from banks; total samples:', sum(x[2] for x in fsb_files))

def decode_fsb(job):
    bname, fp, nsamp = job
    base = os.path.splitext(os.path.basename(fp))[0]
    odir = os.path.join(AUDIO_WAV, safe_name(bname))
    os.makedirs(odir, exist_ok=True)
    # -S 0 expands ALL subsongs; ?n=stream name ?s=subsong idx; -i = play once (no loop/fade)
    out_pat = os.path.join(odir, f'{base}__?n.wav')
    try:
        r = subprocess.run([VGMSTREAM, '-o', out_pat, '-i', '-S', '0', fp], capture_output=True, timeout=900)
        n_out = len([f for f in os.listdir(odir) if f.endswith('.wav')])
        if r.returncode == 0 and n_out:
            return ('ok', base, n_out)
        err = (r.stdout + r.stderr).decode('utf-8', 'replace')[-200:]
        return ('rc' + str(r.returncode), base, err)
    except subprocess.TimeoutExpired:
        return ('timeout', base, None)
    except Exception as e:
        return ('exc', base, str(e))

wav_results = []
with concurrent.futures.ThreadPoolExecutor(max_workers=6) as ex:
    for res in ex.map(decode_fsb, fsb_files):
        wav_results.append(res)
        log('  audio:', res)
wav_count = sum(len(glob.glob(os.path.join(AUDIO_WAV, '*', '*.wav'))) for _ in [0])
log('WAV decoded files total:', wav_count)

# 2. TypeTreeGenerator + odin patch
import sys as _sys
_sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from odin_ttree import patch_generator
UNITY_VER = '6000.0.62f1'
gen = TypeTreeGenerator(UNITY_VER, generator='AssetsTools')
for p in glob.glob(os.path.join(DUMMY_DIR, '*.dll')):
    with open(p, 'rb') as f:
        gen.load_dll(f.read())
patch_generator(gen, os.path.join(OUT_ROOT, 'ghidra_work', 'field_table.json'))

# 3. Load everything, index objects
env = UnityPy.load(DATA_DIR)
env.typetree_generator = gen
log('env loaded:', len(env.files), 'files')

ms_by_pid = {}
for o in env.objects:
    if o.type.name == 'MonoScript':
        d = o.read()
        ms_by_pid[o.path_id] = (getattr(d, 'm_AssemblyName', ''), getattr(d, 'm_Namespace', ''), getattr(d, 'm_ClassName', ''))

counts = collections.Counter()
manifest_rows = []
go_map = {}
transform_map = {}
comp_by_go = {}

def resolve_pptr(sf, pptr):
    if not isinstance(pptr, dict):
        return None
    fid = pptr.get('m_FileID', 0)
    pid = pptr.get('m_PathID', 0)
    if pid == 0:
        return None
    if fid == 0:
        return (sf.name, pid)
    if fid - 1 < len(sf.externals):
        ext_name = os.path.basename(sf.externals[fid - 1].path)
        return (ext_name, pid)
    return (sf.name, pid)

pid_name = {}
for o in env.objects:
    try:
        if o.type.name == 'MonoBehaviour':
            raw = o.get_raw_data()
            go_fid, go_pid, en, ms_fid, ms_pid = struct.unpack('<iqiiq', raw[:28])
            asm, ns, cls = ms_by_pid.get(ms_pid, ('', '', 'MonoBehaviour'))
            nlen = struct.unpack('<i', raw[28:32])[0] if len(raw) >= 32 else 0
            nm = raw[32:32+nlen].decode('utf-8', 'replace') if 0 < nlen < 512 and 32+nlen <= len(raw) else ''
            pid_name[(o.assets_file.name, o.path_id)] = (cls, nm)
        else:
            nm = o.peek_name() if hasattr(o, 'peek_name') else ''
            pid_name[(o.assets_file.name, o.path_id)] = (o.type.name, nm or '')
    except Exception:
        pid_name[(o.assets_file.name, o.path_id)] = (o.type.name, '')

def ann_pptr(sf, val):
    if isinstance(val, dict):
        if set(val.keys()) == {'m_FileID', 'm_PathID'}:
            k = resolve_pptr(sf, val)
            if k and k in pid_name:
                tp, nm = pid_name[k]
                return {'m_FileID': val['m_FileID'], 'm_PathID': val['m_PathID'], '_file': k[0], '_type': tp, '_name': nm}
            return val
        return {kk: ann_pptr(sf, vv) for kk, vv in val.items()}
    if isinstance(val, list):
        return [ann_pptr(sf, x) for x in val]
    return val

log('Starting asset export...')
tex_ok = spr_ok = mesh_ok = mat_ok = shd_ok = anim_ok = ac_ok = font_ok = 0
tex_err = spr_err = mesh_err = anim_err = 0

for o in env.objects:
    tname = o.type.name
    counts[tname] += 1
    sf_name = o.assets_file.name
    if tname == 'Texture2D':
        try:
            d = o.read()
            nm = safe_name(d.m_Name or f'tex_{o.path_id}')
            fp = os.path.join(TEX_DIR, f'{nm}__{o.path_id}.png')
            d.image.save(fp)
            tex_ok += 1
            manifest_rows.append(['Texture2D', sf_name, o.path_id, d.m_Name, os.path.relpath(fp, EXP)])
        except Exception:
            tex_err += 1
    elif tname == 'Sprite':
        try:
            d = o.read()
            nm = safe_name(d.m_Name or f'spr_{o.path_id}')
            fp = os.path.join(SPR_DIR, f'{nm}__{o.path_id}.png')
            d.image.save(fp)
            spr_ok += 1
            manifest_rows.append(['Sprite', sf_name, o.path_id, d.m_Name, os.path.relpath(fp, EXP)])
        except Exception:
            spr_err += 1
    elif tname == 'Mesh':
        try:
            d = o.read()
            nm = safe_name(d.m_Name or f'mesh_{o.path_id}')
            fp = os.path.join(MESH_DIR, f'{nm}__{o.path_id}.obj')
            with open(fp, 'w', encoding='utf-8') as f:
                f.write(d.export())
            mesh_ok += 1
            manifest_rows.append(['Mesh', sf_name, o.path_id, d.m_Name, os.path.relpath(fp, EXP)])
        except Exception:
            mesh_err += 1
    elif tname == 'Material':
        try:
            t = jsonable(ann_pptr(o.assets_file, o.read_typetree()))
            nm = safe_name(t.get('m_Name') or f'mat_{o.path_id}')
            fp = os.path.join(MAT_DIR, f'{nm}__{o.path_id}.json')
            with open(fp, 'w', encoding='utf-8') as f:
                json.dump(t, f, ensure_ascii=False, indent=2)
            mat_ok += 1
        except Exception:
            pass
    elif tname == 'Shader':
        try:
            d = o.read()
            nm = getattr(getattr(d, 'm_ParsedForm', None), 'm_Name', '') or getattr(d, 'm_Name', '') or f'shader_{o.path_id}'
            snm = safe_name(nm)
            fp = os.path.join(SHD_DIR, f'{snm}__{o.path_id}.txt')
            with open(fp, 'w', encoding='utf-8') as f:
                f.write(f'Shader: {nm}\nPathID: {o.path_id}\nFile: {sf_name}\n')
            shd_ok += 1
        except Exception:
            pass
    elif tname in ('AnimationClip', 'AnimatorController', 'AnimatorOverrideController'):
        try:
            t = jsonable(ann_pptr(o.assets_file, o.read_typetree()))
            nm = safe_name(t.get('m_Name') or f'{tname}_{o.path_id}')
            sub = os.path.join(ANIM_DIR, tname)
            os.makedirs(sub, exist_ok=True)
            fp = os.path.join(sub, f'{nm}__{o.path_id}.json')
            with open(fp, 'w', encoding='utf-8') as f:
                json.dump(t, f, ensure_ascii=False, indent=2)
            if tname == 'AnimationClip': anim_ok += 1
            else: ac_ok += 1
        except Exception:
            anim_err += 1
    elif tname in ('Font', 'TMP_FontAsset'):
        try:
            if tname == 'Font':
                d = o.read()
                data = getattr(d, 'm_FontData', None)
                nm = safe_name(getattr(d, 'm_Name', f'font_{o.path_id}'))
                if data:
                    ext = 'otf' if bytes(data[:4]) in (b'OTTO', b'\x00\x01\x00\x00') else 'ttf'
                    fp = os.path.join(FONT_DIR, f'{nm}__{o.path_id}.{ext}')
                    with open(fp, 'wb') as f:
                        f.write(bytes(data))
                    font_ok += 1
        except Exception:
            pass
    elif tname == 'GameObject':
        try:
            t = o.read_typetree()
            k = (sf_name, o.path_id)
            comps = []
            for c in t.get('m_Component', []):
                cp = c.get('component', {})
                ck = resolve_pptr(o.assets_file, cp)
                if ck: comps.append(ck)
            go_map[k] = {
                'file': sf_name, 'path_id': o.path_id, 'name': t.get('m_Name', ''),
                'layer': t.get('m_Layer', 0), 'tag': t.get('m_Tag', 0),
                'is_active': bool(t.get('m_IsActive', 1)), 'component_keys': comps,
            }
        except Exception:
            pass
    elif tname in ('Transform', 'RectTransform'):
        try:
            t = o.read_typetree()
            k = (sf_name, o.path_id)
            gk = resolve_pptr(o.assets_file, t.get('m_GameObject'))
            fk = resolve_pptr(o.assets_file, t.get('m_Father'))
            ch_keys = [resolve_pptr(o.assets_file, ch) for ch in t.get('m_Children', [])]
            ch_keys = [c for c in ch_keys if c]
            tr_data = {
                'type': tname, 'file': sf_name, 'path_id': o.path_id,
                'go_key': gk, 'father_key': fk, 'children_keys': ch_keys,
                'local_pos': t.get('m_LocalPosition'), 'local_rot': t.get('m_LocalRotation'),
                'local_scale': t.get('m_LocalScale'),
            }
            if tname == 'RectTransform':
                tr_data['anchor_min'] = t.get('m_AnchorMin'); tr_data['anchor_max'] = t.get('m_AnchorMax')
                tr_data['anchored_pos'] = t.get('m_AnchoredPosition'); tr_data['size_delta'] = t.get('m_SizeDelta')
                tr_data['pivot'] = t.get('m_Pivot')
            transform_map[k] = tr_data
            if gk:
                comp_by_go.setdefault(gk, []).append(o)
        except Exception:
            pass
    elif tname == 'MonoBehaviour':
        try:
            raw = o.get_raw_data()
            go_fid, go_pid, en, ms_fid, ms_pid = struct.unpack('<iqiiq', raw[:28])
            if go_pid != 0:
                gk = resolve_pptr(o.assets_file, {'m_FileID': go_fid, 'm_PathID': go_pid})
                if gk:
                    comp_by_go.setdefault(gk, []).append(o)
        except Exception:
            pass
    elif tname in ('Animator', 'ParticleSystem', 'VisualEffect', 'Rigidbody', 'Rigidbody2D', 'BoxCollider',
                   'SphereCollider', 'CapsuleCollider', 'MeshCollider', 'BoxCollider2D', 'CircleCollider2D',
                   'NavMeshAgent', 'AudioSource', 'Camera', 'Light', 'Canvas', 'CanvasGroup', 'TrailRenderer',
                   'LineRenderer', 'MeshRenderer', 'SkinnedMeshRenderer', 'SpriteRenderer', 'MonoBehaviour'):
        try:
            raw = o.get_raw_data()
            if len(raw) >= 12:
                go_fid, go_pid = struct.unpack('<iq', raw[:12])
                if go_pid != 0:
                    gk = resolve_pptr(o.assets_file, {'m_FileID': go_fid, 'm_PathID': go_pid})
                    if gk:
                        comp_by_go.setdefault(gk, []).append(o)
        except Exception:
            pass

log(f'Assets: Tex={tex_ok}(err {tex_err}) Spr={spr_ok}(err {spr_err}) Mesh={mesh_ok}(err {mesh_err}) Mat={mat_ok} Shd={shd_ok} AnimClip={anim_ok} AnimCtrl={ac_ok}(err {anim_err}) Font={font_ok}')
log(f'GameObjects={len(go_map)} Transforms={len(transform_map)}')

tr_by_go = {}
for tk, td in transform_map.items():
    if td['go_key']:
        tr_by_go[td['go_key']] = tk

comp_cache = {}
def decode_component(o):
    ck = (o.assets_file.name, o.path_id)
    if ck in comp_cache:
        return comp_cache[ck]
    tname = o.type.name
    info = {'_type': tname, '_path_id': o.path_id}
    if tname == 'MonoBehaviour':
        try:
            raw = o.get_raw_data()
            go_fid, go_pid, en, ms_fid, ms_pid = struct.unpack('<iqiiq', raw[:28])
            asm, ns, cls = ms_by_pid.get(ms_pid, ('', '', f'Script_{ms_pid}'))
            info['_script_assembly'] = asm
            info['_script_class'] = f'{ns}.{cls}' if ns else cls
            tree = o.read_typetree()
            fields = {k: jsonable(ann_pptr(o.assets_file, v)) for k, v in tree.items() if k not in ('m_GameObject', 'm_Script', 'm_Name')}
            info['fields'] = fields
        except Exception as e:
            info['_decode_error'] = str(e)[:200]
    elif tname in ('ParticleSystem', 'Animator', 'VisualEffect', 'Rigidbody', 'Rigidbody2D', 'BoxCollider',
                   'SphereCollider', 'CapsuleCollider', 'MeshCollider', 'BoxCollider2D', 'CircleCollider2D',
                   'NavMeshAgent', 'AudioSource', 'Camera', 'Light', 'Canvas', 'CanvasGroup',
                   'SpriteRenderer', 'MeshRenderer', 'SkinnedMeshRenderer', 'TrailRenderer', 'LineRenderer'):
        try:
            tree = o.read_typetree()
            fields = {k: jsonable(ann_pptr(o.assets_file, v)) for k, v in tree.items() if k != 'm_GameObject'}
            info['fields'] = fields
        except Exception as e:
            info['_decode_error'] = str(e)[:200]
    comp_cache[ck] = info
    return info

roots = [tk for tk, td in transform_map.items() if not td['father_key']]
log('Root Transforms:', len(roots))

prefab_index_rows = []
prefab_comp_rows = []

def build_go_tree(tk, root_name, root_file, visited):
    if tk in visited or tk not in transform_map:
        return None
    visited.add(tk)
    td = transform_map[tk]
    gk = td['go_key']
    go = go_map.get(gk, {}) if gk else {}
    go_name = go.get('name', f'GO_{tk[1]}')
    comps_out = []
    for co in comp_by_go.get(gk, []):
        if co.type.name in ('Transform', 'RectTransform'):
            continue
        cd = decode_component(co)
        comps_out.append(cd)
        scls = cd.get('_script_class', cd.get('_type', ''))
        fdict = cd.get('fields', {})
        brief = {k: v for k, v in list(fdict.items())[:12]} if fdict else {}
        prefab_comp_rows.append([
            root_file, root_name, go_name, gk[1] if gk else '',
            cd.get('_type', ''), scls, cd.get('_path_id', ''),
            json.dumps(brief, ensure_ascii=False)[:800]
        ])
    children_out = []
    for ck in td['children_keys']:
        ch_node = build_go_tree(ck, root_name, root_file, visited)
        if ch_node:
            children_out.append(ch_node)
    return {
        'name': go_name, 'path_id': gk[1] if gk else td['path_id'],
        'active': go.get('is_active', True), 'layer': go.get('layer', 0),
        'transform': {k: v for k, v in td.items() if k not in ('go_key', 'father_key', 'children_keys')},
        'components': comps_out, 'children': children_out,
    }

scene_trees = {}
prefab_count = 0
for rk in roots:
    td = transform_map[rk]
    gk = td['go_key']
    go = go_map.get(gk, {}) if gk else {}
    rname = go.get('name', f'Root_{rk[1]}')
    rfile = td['file']
    visited = set()
    tree = build_go_tree(rk, rname, rfile, visited)
    if not tree:
        continue
    def count_nodes(n):
        return 1 + sum(count_nodes(c) for c in n['children'])
    def count_comps(n):
        return len(n['components']) + sum(count_comps(c) for c in n['children'])
    nc = count_nodes(tree)
    cc = count_comps(tree)
    is_scene = rfile.startswith('level') or 'scene' in rfile.lower()
    if is_scene:
        scene_trees.setdefault(rfile, []).append(tree)
        out_rel = f'hierarchy/scenes/{rfile}.json'
    else:
        fp = os.path.join(PREFAB_DIR, f'{safe_name(rname)}__{rk[1]}.json')
        with open(fp, 'w', encoding='utf-8') as f:
            json.dump(tree, f, ensure_ascii=False, indent=1)
        prefab_count += 1
        out_rel = os.path.relpath(fp, EXP)
    prefab_index_rows.append([rfile, 'scene' if is_scene else 'prefab', rname, rk[1], nc, cc, out_rel])

for sfile, trees in scene_trees.items():
    fp = os.path.join(SCENE_DIR, f'{safe_name(sfile)}.json')
    with open(fp, 'w', encoding='utf-8') as f:
        json.dump({'scene_file': sfile, 'root_count': len(trees), 'roots': trees}, f, ensure_ascii=False, indent=1)

with open(os.path.join(IDX_DIR, 'prefab_index.csv'), 'w', encoding='utf-8-sig', newline='') as f:
    w = csv.writer(f)
    w.writerow(['assets_file', 'kind', 'root_name', 'root_transform_pid', 'gameobject_count', 'component_count', 'json_file'])
    w.writerows(prefab_index_rows)

with open(os.path.join(IDX_DIR, 'prefab_components.csv'), 'w', encoding='utf-8-sig', newline='') as f:
    w = csv.writer(f)
    w.writerow(['assets_file', 'root_name', 'gameobject_name', 'gameobject_pid', 'component_type', 'script_class', 'component_pid', 'sample_fields_json'])
    w.writerows(prefab_comp_rows)

with open(os.path.join(IDX_DIR, 'asset_manifest.csv'), 'w', encoding='utf-8-sig', newline='') as f:
    w = csv.writer(f)
    w.writerow(['type', 'assets_file', 'path_id', 'name', 'rel_path'])
    w.writerows(manifest_rows)

summary = {
    'total_objects': sum(counts.values()),
    'object_type_counts': dict(sorted(counts.items(), key=lambda x: -x[1])),
    'exported': {
        'Texture2D_ok': tex_ok, 'Texture2D_err': tex_err,
        'Sprite_ok': spr_ok, 'Sprite_err': spr_err,
        'Mesh_ok': mesh_ok, 'Mesh_err': mesh_err,
        'Material_ok': mat_ok, 'Shader_ok': shd_ok,
        'AnimationClip_ok': anim_ok, 'AnimatorController_ok': ac_ok, 'Anim_err': anim_err,
        'Font_ok': font_ok,
        'FMOD_fsb_carved': len(fsb_files), 'FMOD_samples_total': sum(x[2] for x in fsb_files),
        'FMOD_wav_files': wav_count, 'FMOD_decode_results': wav_results,
        'Prefab_trees': prefab_count, 'Scene_files': len(scene_trees),
        'Components_indexed': len(prefab_comp_rows),
    }
}
with open(os.path.join(EXP, 'export_summary.json'), 'w', encoding='utf-8') as f:
    json.dump(summary, f, ensure_ascii=False, indent=2)

log('BLOCK 3 COMPLETE!', json.dumps({k: v for k, v in summary['exported'].items() if not isinstance(v, list)}, ensure_ascii=False))
