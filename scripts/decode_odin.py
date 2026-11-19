# -*- coding: utf-8 -*-
"""Decode Odin (Sirenix) binary serializationData.SerializedBytes for all exported
ScriptableObject JSONs. Format = OdinSerializer BinaryDataWriter (verified against
TeamSirenix/odin-serializer BinaryEntryType + BinaryDataReader).

Output:
  - injects "odin" decoded field map into each SO JSON (in place)
  - config_pack/odin/<Class>/<Name>__pid.json  (decoded fields only)
  - config_pack/tables_odin/<Class>.csv        (flattened odin fields)
  - config_pack/odin_summary.json
"""
import csv, glob, json, os, re, struct, collections, base64

OUT_ROOT = r'D:\无限\youxi\BallxPit-extract'
SO_DIR = os.path.join(OUT_ROOT, '_export', 'data', 'ScriptableObjects')
ODIN_OUT = os.path.join(OUT_ROOT, 'config_pack', 'odin')
TBL_ODIN = os.path.join(OUT_ROOT, 'config_pack', 'tables_odin')
os.makedirs(ODIN_OUT, exist_ok=True)
os.makedirs(TBL_ODIN, exist_ok=True)

# BinaryEntryType values (OdinSerializer BinaryEntryType.cs)
E_REF_N, E_REF_U = 0x01, 0x02
E_STR_N, E_STR_U = 0x03, 0x04
E_ENDN, E_ARR_S, E_ARR_E, E_PRIMARR = 0x05, 0x06, 0x07, 0x08
E_IREF_N, E_IREF_U = 0x09, 0x0A
E_XI_N, E_XI_U = 0x0B, 0x0C
E_XG_N, E_XG_U = 0x0D, 0x0E
E_XS_N, E_XS_U = 0x32, 0x33
E_TYPENAME, E_TYPEID, E_EOS = 0x2F, 0x30, 0x31

# named -> (kind, size) ; unnamed counterparts
NAMED = {0x0F:'i8',0x10:'u8',0x11:'u8',0x12:'u8',0x13:'i16',0x14:'i16',0x15:'u16',0x16:'u16',
         0x17:'i32',0x18:'i32',0x19:'u32',0x1A:'u32',0x1B:'i64',0x1C:'i64',0x1D:'u64',0x1E:'u64',
         0x1F:'f32',0x20:'f32',0x21:'f64',0x22:'f64',0x23:'dec',0x24:'dec',
         0x25:'char',0x26:'char',0x27:'str',0x28:'str',0x29:'guid',0x2A:'guid',
         0x2B:'bool',0x2C:'bool',0x2D:'null',0x2E:'null'}
# fix: named types are odd/even split per spec — use explicit maps
NAMED_MAP = {0x0F:'i8',0x11:'u8',0x13:'i16',0x15:'u16',0x17:'i32',0x19:'u32',
             0x1B:'i64',0x1D:'u64',0x1F:'f32',0x21:'f64',0x23:'dec',0x25:'char',
             0x27:'str',0x29:'guid',0x2B:'bool',0x2D:'null'}
UNNAMED_MAP = {0x10:'i8',0x12:'u8',0x14:'i16',0x16:'u16',0x18:'i32',0x1A:'u32',
               0x1C:'i64',0x1E:'u64',0x20:'f32',0x22:'f64',0x24:'dec',0x26:'char',
               0x28:'str',0x2A:'guid',0x2C:'bool',0x2E:'null'}


def guid_str(b):
    a, c, d = struct.unpack_from('<IHH', b, 0)
    rest = b[8:10].hex() + b[10:].hex()
    return f'{a:08x}-{c:04x}-{d:04x}-{rest[:4]}-{rest[4:]}'


class Reader:
    def __init__(self, buf, ext_refs):
        self.b = bytes(buf)
        self.p = 0
        self.types = {}
        self.nodes = {}   # node id -> decoded dict (for internal refs)
        self.ext = ext_refs or []
        self.depth = 0

    def u8(self):
        v = self.b[self.p]; self.p += 1; return v
    def i32(self):
        v = struct.unpack_from('<i', self.b, self.p)[0]; self.p += 4; return v
    def u32(self):
        v = struct.unpack_from('<I', self.b, self.p)[0]; self.p += 4; return v
    def i64(self):
        v = struct.unpack_from('<q', self.b, self.p)[0]; self.p += 8; return v
    def f32(self):
        v = struct.unpack_from('<f', self.b, self.p)[0]; self.p += 4; return v
    def f64(self):
        v = struct.unpack_from('<d', self.b, self.p)[0]; self.p += 8; return v

    def string(self):
        flag = self.u8()
        n = self.i32()
        if flag == 0:
            v = self.b[self.p:self.p + n].decode('latin-1'); self.p += n
        else:
            v = self.b[self.p:self.p + n * 2].decode('utf-16-le'); self.p += n * 2
        return v

    def type_entry(self):
        t = self.u8()
        if t == E_TYPENAME:
            tid = self.i32(); name = self.string()
            self.types[tid] = name
            return name
        if t == E_TYPEID:
            return self.types.get(self.i32())
        if t == 0x2E:  # UnnamedNull
            return None
        raise ValueError(f'bad type entry 0x{t:02x} @ {self.p-1}')

    def prim(self, kind):
        if kind == 'i8': return struct.unpack_from('<b', self.b, self.p)[0] if not self._adv(1) else None
        if kind == 'u8': return self.u8()
        if kind == 'i16': v = struct.unpack_from('<h', self.b, self.p)[0]; self.p += 2; return v
        if kind == 'u16': v = struct.unpack_from('<H', self.b, self.p)[0]; self.p += 2; return v
        if kind == 'i32': return self.i32()
        if kind == 'u32': return self.u32()
        if kind == 'i64': return self.i64()
        if kind == 'u64': v = struct.unpack_from('<Q', self.b, self.p)[0]; self.p += 8; return v
        if kind == 'f32': return self.f32()
        if kind == 'f64': return self.f64()
        if kind == 'dec': v = self.b[self.p:self.p+16]; self.p += 16; return {'_dec': v.hex()}
        if kind == 'char': v = struct.unpack_from('<H', self.b, self.p)[0]; self.p += 2; return chr(v)
        if kind == 'str': return self.string()
        if kind == 'guid': v = self.b[self.p:self.p+16]; self.p += 16; return guid_str(v)
        if kind == 'bool': return self.u8() != 0
        if kind == 'null': return None
        raise ValueError(kind)

    def _adv(self, n):
        v = self.b[self.p:self.p+n]; self.p += n
        return int.from_bytes(v, 'little', signed=True)

    def ext_ref_idx(self):
        i = self.i32()
        out = {'_ref_idx': i}
        if 0 <= i < len(self.ext):
            r = self.ext[i]
            if isinstance(r, dict):
                out['_name'] = r.get('_name') or r.get('m_Name')
                out['_file'] = r.get('_file')
                out['_pid'] = r.get('m_PathID')
        return out

    def entry(self):
        """Parse one entry at cursor. Returns (name, value, end_flag).
        end_flag: 'node'|'array'|'eos'|None"""
        e = self.u8()
        if e == E_EOS:
            return None, None, 'eos'
        if e == E_ENDN:
            return None, None, 'node'
        if e == E_ARR_E:
            return None, None, 'array'

        if e in (E_REF_N, E_REF_U, E_STR_N, E_STR_U):
            named = e in (E_REF_N, E_STR_N)
            name = self.string() if named else None
            tname = self.type_entry()
            nid = self.i32() if e in (E_REF_N, E_REF_U) else None
            val = {}
            if tname: val['$type'] = tname
            if nid is not None:
                val['$id'] = nid
            self.depth += 1
            while True:
                cn, cv, end = self.entry()
                if end == 'node':
                    break
                if end == 'eos' or (end is None and cn is None and cv is None and self.p >= len(self.b)):
                    raise ValueError('unexpected eos inside node')
                if end:
                    # stray EndOfArray inside node
                    continue
                if isinstance(cv, dict) and '$id' in cv:
                    self.nodes[cv['$id']] = cv
                if cn is not None:
                    val[cn] = cv
                else:
                    val.setdefault('$items', []).append(cv)
            self.depth -= 1
            if nid is not None:
                self.nodes[nid] = val
            return name, val, None

        if e == E_ARR_S:
            length = self.i64()
            items = []
            self.depth += 1
            while True:
                cn, cv, end = self.entry()
                if end == 'array':
                    break
                if end == 'eos':
                    raise ValueError('eos inside array')
                if end == 'node':
                    continue
                if isinstance(cv, dict) and '$id' in cv:
                    self.nodes[cv['$id']] = cv
                items.append(cv if cn is None else {cn: cv})
            self.depth -= 1
            return None, items, None

        if e == E_PRIMARR:
            n = self.i32(); bpe = self.i32()
            raw = self.b[self.p:self.p + n * bpe]; self.p += n * bpe
            out = {'_n': n, '_bpe': bpe}
            if bpe == 1:
                vals = list(raw)
                out['v'] = vals
                try:
                    s = raw.decode('utf-8')
                    if s.isprintable(): out['_str'] = s
                except Exception: pass
            elif bpe == 2:
                out['v'] = list(struct.unpack_from(f'<{n}H', raw))
            elif bpe == 4:
                iv = list(struct.unpack_from(f'<{n}i', raw))
                out['v'] = iv
                fv = list(struct.unpack_from(f'<{n}f', raw))
                if any(abs(x) > 2**30 or (iv[i] != 0 and abs(iv[i]) > 1 << 24) for i, x in enumerate(fv)):
                    pass
                # heuristic: floats where int repr is huge => emit both
                if iv and max(abs(x) for x in iv) > 1 << 22:
                    out['_f32'] = fv
            elif bpe == 8:
                out['v'] = list(struct.unpack_from(f'<{n}q', raw))
                out['_f64'] = list(struct.unpack_from(f'<{n}d', raw))
            else:
                out['_hex'] = raw.hex()
            return None, out, None

        if e in (E_IREF_N, E_IREF_U):
            name = self.string() if e == E_IREF_N else None
            return name, {'_ref': self.i32()}, None
        if e in (E_XI_N, E_XI_U):
            name = self.string() if e == E_XI_N else None
            return name, self.ext_ref_idx(), None
        if e in (E_XG_N, E_XG_U):
            name = self.string() if e == E_XG_N else None
            v = self.b[self.p:self.p+16]; self.p += 16
            return name, {'_ref_guid': guid_str(v)}, None
        if e in (E_XS_N, E_XS_U):
            name = self.string() if e == E_XS_N else None
            return name, {'_ref_str': self.string()}, None

        if e in NAMED_MAP:
            name = self.string()
            return name, self.prim(NAMED_MAP[e]), None
        if e in UNNAMED_MAP:
            return None, self.prim(UNNAMED_MAP[e]), None
        raise ValueError(f'unknown entry 0x{e:02x} @ {self.p-1}')


def resolve_refs(val, nodes, seen):
    if isinstance(val, dict):
        if set(val.keys()) == {'_ref'}:
            rid = val['_ref']
            if rid in seen:
                return {'_ref_cycle': rid}
            tgt = nodes.get(rid)
            if tgt is None:
                return val
            return resolve_refs(dict(tgt), nodes, seen | {rid})
        return {k: resolve_refs(v, nodes, seen) for k, v in val.items()}
    if isinstance(val, list):
        return [resolve_refs(v, nodes, seen) for v in val]
    return val


def get_bytes(sd):
    sb = sd.get('SerializedBytes')
    if isinstance(sb, dict) and '_bytes_b64' in sb:
        return base64.b64decode(sb['_bytes_b64'])
    if isinstance(sb, list):
        return bytes(sb)
    if isinstance(sb, str):
        try: return base64.b64decode(sb)
        except Exception: return None
    sbs = sd.get('SerializedBytesString')
    if isinstance(sbs, str) and sbs:
        try: return base64.b64decode(sbs)
        except Exception: return None
    return None


def safe_name(s):
    s = re.sub(r'[<>:"/\\|?*\x00-\x1f]', '_', str(s or '')).strip('. ')
    return (s[:100] if s else 'unnamed')


def flatten_value(v):
    if isinstance(v, dict):
        if '_name' in v and ('_ref_idx' in v or 'm_PathID' in v):
            return v.get('_name') or f"ref:{v.get('_ref_idx', v['m_PathID'])}"
        return json.dumps(v, ensure_ascii=False)
    if isinstance(v, list):
        if all(not isinstance(x, (dict, list)) for x in v):
            return ' | '.join(str(x) for x in v)
        return json.dumps(v, ensure_ascii=False)
    return v


stats = collections.Counter()
per_class = collections.defaultdict(list)
errors = []

for jp in sorted(glob.glob(os.path.join(SO_DIR, '*', '*.json'))):
    cls = os.path.basename(os.path.dirname(jp))
    try:
        with open(jp, 'r', encoding='utf-8') as f:
            d = json.load(f)
        sd = d.get('serializationData')
        if not isinstance(sd, dict) or sd.get('SerializedFormat') != 0:
            continue
        raw = get_bytes(sd)
        if not raw:
            continue
        refs = sd.get('ReferencedUnityObjects') or []
        r = Reader(raw, refs)
        fields = {}
        while r.p < len(raw):
            name, val, end = r.entry()
            if end == 'eos':
                break
            if end:
                continue
            if isinstance(val, dict) and '$id' in val:
                r.nodes[val['$id']] = val
            fields[name if name is not None else f'_unnamed{len(fields)}'] = val
        consumed = r.p
        fields = resolve_refs(fields, r.nodes, set())
        d['odin'] = fields
        d.setdefault('_meta', {})['odin_bytes'] = len(raw)
        d['_meta']['odin_consumed'] = consumed
        if consumed != len(raw):
            d['_meta']['odin_leftover'] = len(raw) - consumed
            stats['partial'] += 1
        with open(jp, 'w', encoding='utf-8') as f:
            json.dump(d, f, ensure_ascii=False, indent=2)
        meta = d.get('_meta', {})
        per_class[cls].append({'name': d.get('m_Name', ''), 'path_id': meta.get('path_id'),
                               'file': meta.get('file'), 'fields': fields})
        od = os.path.join(ODIN_OUT, safe_name(cls))
        os.makedirs(od, exist_ok=True)
        with open(os.path.join(od, os.path.basename(jp)), 'w', encoding='utf-8') as f:
            json.dump({'m_Name': d.get('m_Name'), '_meta': meta, 'odin': fields}, f,
                      ensure_ascii=False, indent=2)
        stats['decoded'] += 1
        stats[f'cls:{cls}'] += 1
    except Exception as e:
        errors.append({'file': jp, 'error': f'{type(e).__name__}: {e}'})
        stats['errors'] += 1

# per-class odin CSV
table_counts = {}
for cls, rows in sorted(per_class.items()):
    cols = ['name', 'path_id', 'file']
    seen = set(cols)
    for r in rows:
        for k in r['fields'].keys():
            if k not in seen:
                seen.add(k); cols.append(k)
    with open(os.path.join(TBL_ODIN, f'{safe_name(cls)}.csv'), 'w', encoding='utf-8-sig', newline='') as f:
        w = csv.DictWriter(f, fieldnames=cols); w.writeheader()
        for r in sorted(rows, key=lambda x: str(x['name'])):
            out = {'name': r['name'], 'path_id': r['path_id'], 'file': r['file']}
            for k in cols[3:]:
                out[k] = flatten_value(r['fields'].get(k, ''))
            w.writerow(out)
    table_counts[cls] = len(rows)

summary = {
    'decoded_objects': stats['decoded'],
    'partial_consumed': stats['partial'],
    'errors': errors,
    'classes': {k[4:]: v for k, v in stats.items() if k.startswith('cls:')},
    'tables': table_counts,
}
with open(os.path.join(OUT_ROOT, 'config_pack', 'odin_summary.json'), 'w', encoding='utf-8') as f:
    json.dump(summary, f, ensure_ascii=False, indent=2)
print(json.dumps({k: v for k, v in summary.items() if k != 'errors'}, ensure_ascii=False, indent=2))
print('errors:', len(errors))
for e in errors[:20]:
    print(' ', e['file'].split('ScriptableObjects')[-1], e['error'])
