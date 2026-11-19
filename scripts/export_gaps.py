# -*- coding: utf-8 -*-
"""Gap-fill exports:
1) Project settings (TagManager/InputManager/Physics2DSettings/PhysicsManager/
   GraphicsSettings/QualitySettings/BuildSettings/AudioManager/PlayerSettings/etc)
   -> config_pack/project_settings/<Class>.json + tags_layers.csv + scenes.csv
2) Enums parsed from dump.cs -> config_pack/enums.csv (enum,member,value)
3) Asset origin index -> config_pack/asset_origin.csv (assets_file,type,name,path_id)
   so every exported object can be traced back to its bundle/asset file.
4) TextAsset preview index (find config-like payloads, e.g. BansheeGz).
"""
import csv, glob, json, os, re, collections
import UnityPy

GAME_ROOT = r'D:\SteamLibrary\steamapps\common\BALLxPIT'
DATA_DIR = os.path.join(GAME_ROOT, 'Balls_Data')
OUT_ROOT = r'D:\无限\youxi\BallxPit-extract'
CFG = os.path.join(OUT_ROOT, 'config_pack')
PS_OUT = os.path.join(CFG, 'project_settings')
os.makedirs(PS_OUT, exist_ok=True)

env = UnityPy.load(DATA_DIR)

# ---------- 1. project settings ----------
SETTINGS = {'TagManager', 'InputManager', 'Physics2DSettings', 'PhysicsManager',
            'GraphicsSettings', 'QualitySettings', 'BuildSettings', 'AudioManager',
            'PlayerSettings', 'TimeManager', 'NavMeshSettings', 'NavMeshProjectSettings',
            'RenderSettings', 'LightmapSettings', 'DelayedCallManager', 'VFXManager',
            'ResourceManager', 'StreamingManager', 'ShaderVariantCollection',
            'ScriptMapper', 'MonoManager', 'PreloadData', 'LightingSettings',
            'SortingGroup', 'SpriteAtlas'}
done = []
for o in env.objects:
    tn = o.type.name
    if tn not in SETTINGS:
        continue
    try:
        d = o.read_typetree()
    except Exception:
        try:
            d = o.read_typetree(raw=True)
        except Exception as e:
            done.append((tn, o.assets_file.name, f'ERR {e}')); continue
    nm = d.get('m_Name') or tn
    fn = os.path.join(PS_OUT, f'{tn}.json')
    with open(fn, 'w', encoding='utf-8') as f:
        json.dump({'m_Name': nm, '_file': o.assets_file.name, 'path_id': o.path_id,
                   'data': d}, f, ensure_ascii=False, indent=2)
    done.append((tn, o.assets_file.name, 'ok'))
    if tn == 'TagManager':
        layers = d.get('layers') or d.get('m_Layers') or []
        tags = d.get('tags') or d.get('m_Tags') or []
        sp = d.get('m_SortingLayers') or []
        with open(os.path.join(CFG, 'tags_layers.csv'), 'w', encoding='utf-8-sig', newline='') as f:
            w = csv.writer(f); w.writerow(['kind', 'index', 'name'])
            for i, t in enumerate(tags): w.writerow(['tag', i, t])
            for i, l in enumerate(layers):
                if l: w.writerow(['layer', i, l])
            for s in sp: w.writerow(['sorting_layer', s.get('m_Order', ''), s.get('name', '')])
    if tn == 'BuildSettings':
        scs = d.get('m_Scenes') or []
        with open(os.path.join(CFG, 'scenes.csv'), 'w', encoding='utf-8-sig', newline='') as f:
            w = csv.writer(f); w.writerow(['idx', 'path', 'enabled'])
            for i, s in enumerate(scs):
                w.writerow([i, s.get('m_Path', s.get('path', '')), s.get('enabled', s.get('m_Enabled', ''))])
    if tn == 'MonoManager':
        pass
print('settings:', done)

# ---------- 3. asset origin index ----------
with open(os.path.join(CFG, 'asset_origin.csv'), 'w', encoding='utf-8-sig', newline='') as f:
    w = csv.writer(f); w.writerow(['assets_file', 'type', 'path_id', 'name'])
    cnt = 0
    for o in env.objects:
        try:
            nm = o.peek_name() or ''
        except Exception:
            nm = ''
        if nm:
            w.writerow([o.assets_file.name, o.type.name, o.path_id, nm]); cnt += 1
print('asset_origin rows:', cnt)

# ---------- 4. textasset preview ----------
ta_rows = []
for o in env.objects:
    if o.type.name != 'TextAsset':
        continue
    try:
        d = o.read()
        raw = d.m_Script
        b = raw.encode('utf-8', 'replace') if isinstance(raw, str) else bytes(raw)
        head = b[:64]
        ta_rows.append({'path_id': o.path_id, 'file': o.assets_file.name,
                        'name': d.m_Name, 'size': len(b),
                        'looks_json': head.lstrip()[:1] in (b'{', b'['),
                        'head_hex': head.hex()})
    except Exception as e:
        ta_rows.append({'path_id': o.path_id, 'file': o.assets_file.name, 'name': '', 'size': 0,
                        'looks_json': False, 'head_hex': f'ERR {e}'})
with open(os.path.join(CFG, 'textassets.json'), 'w', encoding='utf-8') as f:
    json.dump(ta_rows, f, ensure_ascii=False, indent=2)
print('textassets:', len(ta_rows))
for r in ta_rows:
    print('  ', r['name'], r['size'], r['head_hex'][:32])

# ---------- 2. enums from dump.cs ----------
dump = os.path.join(OUT_ROOT, 'il2cpp_dump', 'dump.cs')
enums = []  # (enum, member, value)
cur = None
brace = 0
val = -1
with open(dump, encoding='utf-8', errors='replace') as f:
    for line in f:
        m = re.match(r'\s*public enum (\w+)', line)
        if m and '{' in line:
            cur = m.group(1); val = -1; brace = line.count('{') - line.count('}')
            continue
        if cur:
            brace += line.count('{') - line.count('}')
            if brace <= 0:
                cur = None; continue
            mm = re.match(r'\s*(\w+)\s*(?:=\s*(-?\w+))?\s*,?\s*(?://.*)?$', line)
            if mm and mm.group(1) not in ('public', 'private', 'const'):
                name = mm.group(1); v = mm.group(2)
                if v is not None:
                    try:
                        val = int(v, 0)
                    except Exception:
                        val = val + 1
                else:
                    val += 1
                enums.append((cur, name, val))
with open(os.path.join(CFG, 'enums.csv'), 'w', encoding='utf-8-sig', newline='') as f:
    w = csv.writer(f); w.writerow(['enum', 'member', 'value'])
    w.writerows(enums)
print('enums:', len(enums), 'distinct:', len(set(e[0] for e in enums)))
