# -*- coding: utf-8 -*-
"""Odin-aware TypeTree node patcher for TypeTreeGeneratorAPI.

Problem: TypeTreeGenerator emits typetree nodes for EVERY declared C# field, but Unity's
serializer only writes Unity-serializable fields. Odin-only fields (multidim arrays,
jagged arrays, Dictionary/HashSet, nested List<List<>>, [OdinSerialize], [NonSerialized])
go to Sirenix serializationData instead -> generated nodes desync the byte stream
(read_*_out_of_bounds).

Fix: drop the subtree of any field whose declared type (from dump.cs field_table.json)
is not Unity-serializable, and apply the T[] -> vector fix on the rest.
"""
import json, re

_SIMPLE_NAME = re.compile(r'.*[.+]')
def _sname(t):
    return _SIMPLE_NAME.sub('', t or '')

_CONTAINER_BAD = re.compile(
    r'^(?:System\.Collections\.Generic\.)?(?:Dictionary|HashSet|SortedDictionary|SortedList|'
    r'SortedSet|Queue|Stack|LinkedList|ReadOnlyCollection|ObservableCollection|KeyValuePair|'
    r'Tuple|ValueTuple|Nullable|IEnumerable|IList|ICollection|IReadOnlyList|ILookup)<')
_BAD_EXACT = {'IntPtr', 'UIntPtr', 'object', 'System.Object', 'void', 'Void',
              'System.IntPtr', 'System.UIntPtr', 'dynamic', 'Delegate', 'System.Delegate',
              'Action', 'System.Action', 'Type', 'System.Type'}
_BAD_ATTR = ('OdinSerialize', 'NonSerialized')


def load_field_table(path):
    with open(path, encoding='utf-8') as f:
        return json.load(f)


def make_resolver(types):
    cache = {}
    def field_decl(cls, name):
        """find declared field {n,t,a} for cls.name walking simple-name base chain"""
        key = (cls, name)
        if key in cache:
            return cache[key]
        seen = set()
        c = cls
        res = None
        while c and c not in seen:
            seen.add(c)
            t = types.get(c) or types.get(_sname(c))
            if not t:
                break
            for fd in t['fields']:
                if fd['n'] == name:
                    res = fd
                    break
            if res:
                break
            c = _sname(t['bases'])
        cache[key] = res
        return res
    return field_decl


def unity_ok(ty):
    ty = (ty or '').strip()
    if not ty:
        return True
    if '[,' in ty:
        return False                       # multidim array
    if re.search(r'\]\s*\[', ty):
        return False                       # jagged array
    if _CONTAINER_BAD.match(ty):
        return False                       # Dictionary<>/HashSet<>/etc.
    if re.match(r'.*List<List<', ty):
        return False                       # List<List<...>>
    base = re.sub(r'<[^<>]*>$', '', ty)
    if base in _BAD_EXACT:
        return False
    if re.match(r'^(?:System\.)?(?:Func|Predicate|Comparison|Converter)<', ty):
        return False
    return True


def elem_type(ty):
    ty = (ty or '').strip()
    if ty.endswith('[]'):
        return ty[:-2].strip()
    m = re.match(r'^(?:[\w.]+)?List<(.+)>$', ty)
    if m:
        return m.group(1).strip()
    return ty


def patch_generator(gen, field_table_path):
    types = load_field_table(field_table_path)
    field_decl = make_resolver(types)
    orig = gen.get_nodes

    def patched_get_nodes(assembly, fullname):
        nodes = orig(assembly, fullname)

        # (a) T[]/string[] -> vector fix (VoidReaver patch)
        for i, n in enumerate(nodes):
            if i + 3 < len(nodes) and nodes[i + 1].m_Type == 'Array' and nodes[i + 1].m_Level == n.m_Level + 1:
                if nodes[i + 2].m_Name == 'size':
                    elem_t = nodes[i + 3].m_Type
                    if n.m_Type == 'string' and elem_t not in ('char', 'UInt8', 'SInt8'):
                        n.m_Type = 'vector'
                    elif n.m_Type not in ('vector', 'string') and n.m_Level >= 1:
                        n.m_Type = 'vector'

        # (b) drop Odin-only field subtrees
        root = _sname(fullname)
        ctx = {0: root}          # level -> declared type of that node
        out = []
        skip_below = None
        for n in nodes:
            lvl = n.m_Level
            if skip_below is not None and lvl > skip_below:
                continue
            skip_below = None
            ctx = {k: v for k, v in ctx.items() if k <= lvl}
            name = n.m_Name
            if lvl == 0:
                ctx[0] = root
                out.append(n)
                continue
            if name == 'Array':
                # propagate container type so 'data' sees it at lvl-1
                ctx[lvl] = ctx.get(lvl - 1)
                out.append(n)
                continue
            if name == 'size':
                out.append(n)
                continue
            if name == 'data':
                ctx[lvl] = elem_type(ctx.get(lvl - 1) or '')
                out.append(n)
                continue
            parent_ty = ctx.get(lvl - 1)
            decl = field_decl(parent_ty, name) if parent_ty else None
            if decl is None:
                ctx[lvl] = None
                out.append(n)
                continue
            if not unity_ok(decl['t']) or any(b in a for a in decl['a'] for b in _BAD_ATTR):
                skip_below = lvl      # drop this node + whole subtree
                continue
            ctx[lvl] = _sname(decl['t'])
            out.append(n)
        return out

    gen.get_nodes = patched_get_nodes
    return gen
