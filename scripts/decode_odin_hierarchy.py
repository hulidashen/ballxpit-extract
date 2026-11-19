# -*- coding: utf-8 -*-
"""Walk _export/hierarchy/**.json and decode any nested serializationData.SerializedBytes
(Odin blobs on prefab/scene MonoBehaviours). Injects sibling key "odin" into the
component's fields dict. Rewrites files in place."""
import glob, json, os, sys, collections

ROOT = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, ROOT)
from odin_format import decode_serialized_data

HIER = r'D:\无限\youxi\BallxPit-extract\_export\hierarchy'
stats = collections.Counter()
errors = []

def walk(v, path):
    """v: any json node. Returns modified node."""
    if isinstance(v, dict):
        if 'fields' in v and isinstance(v['fields'], dict):
            sd = v['fields'].get('serializationData')
            if isinstance(sd, dict):
                try:
                    res = decode_serialized_data(sd)
                    if res:
                        fields, consumed, total = res
                        v['fields']['odin'] = fields
                        if consumed != total:
                            v['fields']['_odin_leftover'] = total - consumed
                            stats['partial'] += 1
                        stats['decoded'] += 1
                except Exception as e:
                    errors.append((path, f'{type(e).__name__}: {e}'))
                    stats['errors'] += 1
        return {k: walk(x, path) for k, x in v.items()}
    if isinstance(v, list):
        return [walk(x, path) for x in v]
    return v

files = sorted(glob.glob(os.path.join(HIER, '**', '*.json'), recursive=True))
for i, jp in enumerate(files):
    try:
        with open(jp, 'r', encoding='utf-8') as f:
            d = json.load(f)
    except Exception as e:
        errors.append((jp, f'load: {e}')); stats['load_err'] += 1; continue
    before = stats['decoded']
    d2 = walk(d, jp)
    if stats['decoded'] != before or stats['partial']:
        with open(jp, 'w', encoding='utf-8') as f:
            json.dump(d2, f, ensure_ascii=False, indent=2)
        stats['files_touched'] += 1
    if i % 100 == 0:
        print(f'{i}/{len(files)} decoded={stats["decoded"]}', flush=True)

print('files:', len(files))
print(dict(stats))
for e in errors[:20]:
    print(' ERR', e[0].split('hierarchy')[-1][:80], e[1])
