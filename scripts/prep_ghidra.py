# -*- coding: utf-8 -*-
"""Preprocess Il2CppDumper outputs into work files for Ghidra scripts (BALL x PIT, metadata v31, no il2cpp.usym)."""
import json, re, os, sys, time, collections

DUMP_DIR = r'D:\无限\youxi\BallxPit-extract\il2cpp_dump'
WORK = r'D:\无限\youxi\BallxPit-extract\ghidra_work'

# Game + gameplay-adjacent assemblies (publisher ext / save lib kept; pure middleware dropped)
GAME_IMAGES = {
    'Assembly-CSharp.dll',
    'Assembly-CSharp-firstpass.dll',
    'devolver.extensions.runtime.dll',
    'Gilzoide.CloudSave.dll',
}

os.makedirs(WORK, exist_ok=True)
t0 = time.time()
def log(*a):
    print('[%6.1fs]' % (time.time() - t0), *a, flush=True)

# 1. Header for Ghidra CParser
prefix = (
    "typedef unsigned __int8 uint8_t;\n"
    "typedef unsigned __int16 uint16_t;\n"
    "typedef unsigned __int32 uint32_t;\n"
    "typedef unsigned __int64 uint64_t;\n"
    "typedef __int8 int8_t;\n"
    "typedef __int16 int16_t;\n"
    "typedef __int32 int32_t;\n"
    "typedef __int64 int64_t;\n"
    "typedef __int64 intptr_t;\n"
    "typedef __int64 uintptr_t;\n"
    "typedef unsigned __int64 size_t;\n"
    "typedef _Bool bool;\n"
)
with open(os.path.join(DUMP_DIR, 'il2cpp.h'), 'r', encoding='utf-8') as f:
    h = f.read()
h2 = re.sub(r": (\w+) \{", r"{\n \1 super;", h)
# C keyword field names break CParser -> rename (same fix as VoidReaver)
for kw in ('return', 'register', 'volatile', 'const', 'inline', 'restrict', 'asm', 'for', 'while', 'switch', 'case', 'default', 'do', 'if', 'else', 'goto', 'sizeof', 'typedef', 'extern', 'static', 'auto', 'enum', 'union', 'struct', 'signed', 'unsigned', 'long', 'short', 'float', 'double', 'char', 'int', 'void', 'bool', 'this', 'new', 'delete', 'template', 'typename', 'namespace', 'class', 'virtual', 'operator', 'explicit', 'export', 'mutable', 'friend', 'using', 'try', 'catch', 'throw', 'typeid', 'wchar_t', 'true', 'false', 'and', 'or', 'not', 'xor', 'compl', 'bitor', 'bitand'):
    h2 = re.sub(r'(?<=[ ;\*])%s(?= *;)' % re.escape(kw), kw + '_', h2)
with open(os.path.join(WORK, 'il2cpp_ghidra.h'), 'w', encoding='utf-8', newline='\n') as f:
    f.write(prefix)
    f.write(h2)
log('header written', len(h2))
del h, h2

# 2. Parse dump.cs
img_starts = []
game_rvas = collections.OrderedDict()
cur_type = None
cur_img = None
pending_rva = None
in_generic = False
gen_rva = None
type_re = re.compile(r'// TypeDefIndex: (\d+)')
rva_re = re.compile(r'// RVA: 0x([0-9A-Fa-f]+) ')
grva_re = re.compile(r'\|-RVA: 0x([0-9A-Fa-f]+) ')

def image_of(ti):
    name = None
    for s, n in img_starts:
        if s <= ti:
            name = n
        else:
            break
    return name

game_types = {}
with open(os.path.join(DUMP_DIR, 'dump.cs'), 'r', encoding='utf-8', errors='replace') as f:
    for line in f:
        if line.startswith('// Image '):
            m = re.match(r'// Image \d+: (.+?) - (\d+)', line)
            if m:
                img_starts.append((int(m.group(2)), m.group(1)))
            continue
        m = type_re.search(line)
        if m and not line.startswith('\t'):
            img_starts.sort()
            ti = int(m.group(1))
            cur_type = ti
            cur_img = image_of(ti)
            if cur_img in GAME_IMAGES:
                game_types[ti] = line.strip()
            pending_rva = None
            continue
        if cur_img not in GAME_IMAGES:
            continue
        s = line.strip()
        m = rva_re.search(line)
        if m and line.startswith('\t// RVA'):
            pending_rva = int(m.group(1), 16)
            continue
        if s.startswith('/* GenericInstMethod'):
            in_generic = True
            continue
        if in_generic:
            if s.startswith('*/'):
                in_generic = False
                continue
            m = grva_re.search(line)
            if m:
                gen_rva = int(m.group(1), 16)
                continue
            if s.startswith('|-') and gen_rva is not None:
                game_rvas.setdefault(gen_rva, []).append((cur_type, 'generic', s[2:]))
                gen_rva = None
            continue
        if pending_rva is not None and s and not s.startswith('//') and not s.startswith('['):
            game_rvas.setdefault(pending_rva, []).append((cur_type, 'method', s))
            pending_rva = None

img_starts.sort()
log('dump.cs parsed: images', len(img_starts), 'game types', len(game_types), 'game rvas', len(game_rvas))

# 3. Parse script.json
with open(os.path.join(DUMP_DIR, 'script.json'), 'r', encoding='utf-8') as f:
    d = json.load(f)

by_addr = collections.defaultdict(list)
for e in d['ScriptMethod']:
    by_addr[e['Address']].append(e)

def base_name(n):
    out = []
    depth = 0
    for ch in n:
        if ch == '<': depth += 1; continue
        if ch == '>': depth -= 1; continue
        if depth == 0: out.append(ch)
    return ''.join(out)

icf = 0
icf_game = 0
with open(os.path.join(WORK, 'functions.jsonl'), 'w', encoding='utf-8', newline='\n') as fo, \
     open(os.path.join(WORK, 'icf_groups.jsonl'), 'w', encoding='utf-8', newline='\n') as fi:
    for a in sorted(by_addr):
        es = by_addr[a]
        bases = sorted(set(base_name(e['Name']) for e in es))
        if len(bases) == 1:
            cand = [e for e in es if '<object>' in e['Name']] or sorted(es, key=lambda e: (len(e['Name']), e['Name']))
            ch = cand[0]
            name = ch['Name']
        else:
            icf += 1
            ch = sorted(es, key=lambda e: (len(e['Name']), e['Name']))[0]
            name = ch['Name'] + '__ICF%d' % len(bases)
            fi.write(json.dumps({'rva': a, 'names': [e['Name'] for e in es]}, ensure_ascii=False) + '\n')
            if a in game_rvas:
                icf_game += 1
        fo.write(json.dumps({'rva': a, 'name': name.replace(' ', '-'), 'sig': ch['Signature'], 'n': len(es)}, ensure_ascii=False) + '\n')

log('functions', len(by_addr), 'icf', icf, 'icf_game', icf_game)

with open(os.path.join(WORK, 'addresses.txt'), 'w', newline='\n') as f:
    for a in sorted(set(d['Addresses'])):
        f.write('%d\n' % a)

with open(os.path.join(WORK, 'strings.jsonl'), 'w', encoding='utf-8', newline='\n') as f:
    for i, e in enumerate(d['ScriptString'], 1):
        f.write(json.dumps({'rva': e['Address'], 'name': 'StringLiteral_%d' % i, 'value': e['Value']}, ensure_ascii=False) + '\n')

with open(os.path.join(WORK, 'metadata.jsonl'), 'w', encoding='utf-8', newline='\n') as f:
    for e in d['ScriptMetadata']:
        f.write(json.dumps({'rva': e['Address'], 'name': e['Name'].replace(' ', '-'), 'sig': e.get('Signature') or ''}, ensure_ascii=False) + '\n')
    for e in d['ScriptMetadataMethod']:
        f.write(json.dumps({'rva': e['Address'], 'name': e['Name'].replace(' ', '-'), 'sig': 'MethodInfo*', 'method': e['MethodAddress']}, ensure_ascii=False) + '\n')

with open(os.path.join(WORK, 'game_rvas.txt'), 'w', newline='\n') as f:
    for a in sorted(game_rvas):
        if a in by_addr:
            f.write('%d\n' % a)

with open(os.path.join(WORK, 'game_methods.jsonl'), 'w', encoding='utf-8', newline='\n') as f:
    for a, lst in game_rvas.items():
        f.write(json.dumps({'rva': a, 'refs': lst, 'image': image_of(lst[0][0])}, ensure_ascii=False) + '\n')

# 4. No il2cpp.usym in this build -> write empty map (assemble tolerates it)
with open(os.path.join(WORK, 'usym_rva_map.json'), 'w', encoding='utf-8') as f:
    json.dump({}, f)

missing = sum(1 for a in game_rvas if a not in by_addr)
log('done; game_rvas:', len(game_rvas), 'in_script_json:', sum(1 for a in game_rvas if a in by_addr), 'missing_in_script:', missing)
