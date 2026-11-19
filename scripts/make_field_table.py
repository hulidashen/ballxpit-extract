# -*- coding: utf-8 -*-
"""Parse dump.cs -> field_table.json: per-class declared field types+attrs and base classes.
Used to drop Odin-only fields (multidim/jagged/Dictionary/[OdinSerialize]) from typetree nodes."""
import re, json

DUMP = r'D:\无限\youxi\BallxPit-extract\il2cpp_dump\dump.cs'
OUT = r'D:\无限\youxi\BallxPit-extract\ghidra_work\field_table.json'

dump = open(DUMP, encoding='utf-8', errors='replace').read()
pat = re.compile(r'public (?:\w+ )*(?:class|struct) ([\w.]+?)(?:<[^\n]*>)?(?: : ([^\n]+?))? // TypeDefIndex: (\d+)\n\{\n(.*?)\n\}', re.S)
types = {}
for m in pat.finditer(dump):
    name, bases, ti, body = m.group(1), m.group(2), m.group(3), m.group(4)
    fields = []
    cur_attrs = []
    for line in body.split('\n'):
        l = line.strip()
        if l.startswith('[') and l.endswith(']'):
            cur_attrs.append(l); continue
        fm = re.match(r'public ([\w<>\[\],.? ]+?) (\w+); // 0x', l)
        if fm:
            fields.append({'n': fm.group(2), 't': fm.group(1).strip(), 'a': cur_attrs})
        cur_attrs = []
    # merge fields over base chain (later classes win if dup names)
    types.setdefault(name, {'bases': (bases or '').split(', ')[0].split(' ')[0], 'fields': fields})
with open(OUT, 'w', encoding='utf-8') as f:
    json.dump(types, f, ensure_ascii=False)
print('types:', len(types))
