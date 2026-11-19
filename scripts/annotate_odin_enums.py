# -*- coding: utf-8 -*-
"""Annotate odin dict $k values with enum member names.
Any {"$k":N,"$v":V} under a node whose $type mentions `Dictionary`2[[<Enum>,...]`
gets "$k_name" appended. Applies to config_pack/odin/**.json, _export/data/ScriptableObjects,
and _export/hierarchy/**.json (fields.odin subtrees)."""
import csv, glob, json, os, re, sys

OUT_ROOT = r'D:\无限\youxi\BallxPit-extract'

enums = {}
with open(os.path.join(OUT_ROOT, 'config_pack', 'enums.csv'), encoding='utf-8-sig') as f:
    for row in csv.DictReader(f):
        enums.setdefault(row['enum'], {})[int(row['value'], 0)] = row['member']

# also map by unqualified name
enums_short = {}
for k, v in enums.items():
    short = k.split('.')[-1]
    enums_short.setdefault(short, v).update(v)

KT_RE = re.compile(r'Dictionary`2\[\[([\w.`]+),[^]]*\]')

def annot(v, enum_hint=None):
    if isinstance(v, dict):
        if set(v.keys()) <= {'$k', '$v', '$k_name'} and '$k' in v and enum_hint:
            tab = enums.get(enum_hint) or enums_short.get(enum_hint)
            if tab is not None and '$k_name' not in v:
                v['$k_name'] = tab.get(int(v['$k']), v['$k'])
                annot.n += 1
            return v
        hint = enum_hint
        t = v.get('$type', '')
        m = KT_RE.search(t) if isinstance(t, str) else None
        if m:
            hint = m.group(1).split('.')[-1]
        return {k: annot(x, hint) for k, x in v.items()}
    if isinstance(v, list):
        return [annot(x, enum_hint) for x in v]
    return v
annot.n = 0

stats = {'files': 0, 'touch': 0}
roots = [os.path.join(OUT_ROOT, 'config_pack', 'odin'),
         os.path.join(OUT_ROOT, '_export', 'data', 'ScriptableObjects'),
         os.path.join(OUT_ROOT, '_export', 'hierarchy')]
for root in roots:
    for jp in glob.glob(os.path.join(root, '**', '*.json'), recursive=True):
        stats['files'] += 1
        try:
            with open(jp, 'r', encoding='utf-8') as f:
                d = json.load(f)
        except Exception:
            continue
        changed = False
        before = annot.n
        if isinstance(d, dict):
            if 'odin' in d:
                d['odin'] = annot(d['odin'])
            # hierarchy files: components[*].fields.odin
            def fix(v):
                if isinstance(v, dict):
                    if 'fields' in v and isinstance(v['fields'], dict) and 'odin' in v['fields']:
                        v['fields']['odin'] = annot(v['fields']['odin'])
                    for x in v.values():
                        fix(x)
                elif isinstance(v, list):
                    for x in v:
                        fix(x)
            fix(d)
            changed = annot.n != before
        if changed:
            with open(jp, 'w', encoding='utf-8') as f:
                json.dump(d, f, ensure_ascii=False, indent=2)
            stats['touch'] += 1
print(stats)
