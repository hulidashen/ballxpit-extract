# -*- coding: utf-8 -*-
"""Re-export every Shader with full ShaderLab skeleton (properties, passes, tags,
render state, keywords) via UnityPy shader.export(). Overwrites the stub .txt files.
Compiled GPU programs are DXBC blobs — not decompilable here — but parameter names,
blend/cull/zwrite state and program IDs are now captured."""
import os, glob, re, json
import UnityPy

GAME_ROOT = r'D:\SteamLibrary\steamapps\common\BALLxPIT'
OUT = r'D:\无限\youxi\BallxPit-extract\_export\assets\shaders'

env = UnityPy.load(os.path.join(GAME_ROOT, 'Balls_Data'))
n = ok = err = 0
index = []
for o in env.objects:
    if o.type.name != 'Shader':
        continue
    n += 1
    try:
        s = o.read()
        name = getattr(s, 'm_Name', '') or f'shader_{o.path_id}'
        body = s.export()
        safe = re.sub(r'[<>:"/\\|?*\x00-\x1f]', '_', name)[:100]
        old = glob.glob(os.path.join(OUT, f'*__{o.path_id}.txt'))
        fp = old[0] if old else os.path.join(OUT, f'{safe}__{o.path_id}.txt')
        with open(fp, 'w', encoding='utf-8') as f:
            f.write(f'// Shader: {name}\n// PathID: {o.path_id}\n// File: {o.assets_file.name}\n\n')
            f.write(body)
        index.append({'path_id': o.path_id, 'name': name, 'file': o.assets_file.name,
                      'out': os.path.basename(fp), 'export_len': len(body)})
        ok += 1
    except Exception as e:
        index.append({'path_id': o.path_id, 'name': '', 'file': o.assets_file.name,
                      'error': str(e)})
        err += 1
with open(os.path.join(OUT, '_index.json'), 'w', encoding='utf-8') as f:
    json.dump(index, f, ensure_ascii=False, indent=2)
print(f'shaders={n} exported={ok} err={err}')
