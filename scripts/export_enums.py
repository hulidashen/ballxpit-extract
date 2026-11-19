# -*- coding: utf-8 -*-
"""Parse `public enum X` blocks from dump.cs -> config_pack/enums.csv
Format: `public enum Foo // TypeDefIndex: N` newline `{` then
`public const Foo Name = V;` lines."""
import csv, os, re

OUT_ROOT = r'D:\无限\youxi\BallxPit-extract'
dump = os.path.join(OUT_ROOT, 'il2cpp_dump', 'dump.cs')
enums = []
cur = None
inbody = False
with open(dump, encoding='utf-8', errors='replace') as f:
    for line in f:
        if cur is None:
            m = re.match(r'\s*public enum ([\w.`]+)', line)
            if m:
                cur = m.group(1); inbody = False
            continue
        if not inbody:
            if '{' in line:
                inbody = True
            elif re.match(r'\s*(public|internal)\s+(class|struct|interface|enum)', line):
                cur = None
            continue
        if line.strip().startswith('}'):
            cur = None; inbody = False; continue
        m = re.match(r'\s*public const [\w.`]+\s+(\w+)\s*=\s*(-?0x[0-9a-fA-F]+|-?\d+|[-\w.+eE]+)\s*;', line)
        if m:
            enums.append((cur, m.group(1), m.group(2)))

with open(os.path.join(OUT_ROOT, 'config_pack', 'enums.csv'), 'w', encoding='utf-8-sig', newline='') as f:
    w = csv.writer(f); w.writerow(['enum', 'member', 'value']); w.writerows(enums)
print('enums:', len(enums), 'distinct:', len(set(e[0] for e in enums)))
# spotlight game enums
for e in ('PropertyType', 'BallType', 'EnemyType', 'PassiveType', 'LevelType', 'BuildingType', 'GridPieceType'):
    n = sum(1 for x in enums if x[0] == e or x[0].endswith('.'+e))
    print(' ', e, n)
