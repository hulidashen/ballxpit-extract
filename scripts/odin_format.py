# -*- coding: utf-8 -*-
"""Shared Odin BinaryDataWriter decoder (see decode_odin.py)."""
import struct


# BinaryEntryType values (OdinSerializer BinaryEntryType.cs)
E_REF_N, E_REF_U = 0x01, 0x02
E_STR_N, E_STR_U = 0x03, 0x04
E_ENDN, E_ARR_S, E_ARR_E, E_PRIMARR = 0x05, 0x06, 0x07, 0x08
E_IREF_N, E_IREF_U = 0x09, 0x0A
E_XI_N, E_XI_U = 0x0B, 0x0C
E_XG_N, E_XG_U = 0x0D, 0x0E
E_XS_N, E_XS_U = 0x32, 0x33
E_TYPENAME, E_TYPEID, E_EOS = 0x2F, 0x30, 0x31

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
    import base64
    sb = sd.get('SerializedBytes')
    if isinstance(sb, dict) and '_bytes_b64' in sb:
        return base64.b64decode(sb['_bytes_b64'])
    if isinstance(sb, list):
        return bytes(sb)
    if isinstance(sb, str):
        try:
            return base64.b64decode(sb)
        except Exception:
            return None
    return None


def decode_serialized_data(sd):
    """sd = serializationData dict. Returns (fields dict, consumed, total) or None."""
    if not isinstance(sd, dict) or sd.get('SerializedFormat') != 0:
        return None
    raw = get_bytes(sd)
    if not raw:
        return None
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
    return resolve_refs(fields, r.nodes, set()), consumed, len(raw)
