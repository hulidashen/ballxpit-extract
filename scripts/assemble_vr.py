# -*- coding: utf-8 -*-
"""Assemble Ghidra decompilation into per-class pseudo-source files for Void Reaver.
recovered_native/Source/<Assembly>/<namespace>/<Type>.cs : declarations from dump.cs + il2cpp.usym source path + cleaned Ghidra pseudo-C
recovered_native/Raw-C/<Assembly>/<namespace>/<Type>.c   : unmodified Ghidra output
recovered_native/Source/INDEX.csv                        : one row per method / generic instance
"""
import os, re, sys, json, glob, csv, collections, time, shutil, zlib

OUT_ROOT = r'D:\无限\youxi\VoidReaver-extract'
DUMP_DIR = os.path.join(OUT_ROOT, 'il2cpp_dump')
WORK = os.path.join(OUT_ROOT, 'ghidra_work')
OUT_DIRS = [os.path.join(WORK, 'out_full')] + sys.argv[1:]
REC = os.path.join(OUT_ROOT, 'recovered_native')
SRC = os.path.join(REC, 'Source')
RAW = os.path.join(REC, 'Raw-C')

GAME_IMAGES = {
    'Assembly-CSharp.dll',
    'Assembly-CSharp-firstpass.dll',
    'Entalto.SplashScreen.dll',
    'MoreMountains.Tools.dll',
    'SidekickCharacters.dll',
    'Gilzoide.SqliteNet.dll',
    'AK.Wwise.Unity.API.dll',
    'AK.Wwise.Unity.MonoBehaviour.dll',
    'AK.Wwise.Unity.API.WwiseTypes.dll',
    'AK.Wwise.Unity.Timeline.dll',
    'AK.Wwise.Unity.Logging.dll',
    'AK.Wwise.Unity.Utilities.dll',
    'AK.Wwise.Unity.OpenXR.dll',
    'TwitchSDK.dll',
}
BIG_SHARED = 80
t0 = time.time()
def log(*a):
    print('[%6.1fs]' % (time.time() - t0), *a, flush=True)
def lp(p):
    return '\\\\?\\' + os.path.abspath(p)

# 1. Load decompile outputs
dec = {}
for d in OUT_DIRS:
    if not os.path.exists(d):
        continue
    for p in sorted(glob.glob(os.path.join(d, 'part*.jsonl')), key=os.path.getmtime):
        with open(p, encoding='utf-8') as f:
            for line in f:
                try:
                    o = json.loads(line)
                except Exception:
                    continue
                r = o['rva']
                if o.get('ok') or not dec.get(r, {}).get('ok'):
                    dec[r] = o
log('decompiled rows', len(dec), 'ok', sum(1 for o in dec.values() if o.get('ok')))

strings = {}
with open(os.path.join(WORK, 'strings.jsonl'), encoding='utf-8') as f:
    for line in f:
        o = json.loads(line)
        strings[o['name']] = o['value']

ALIAS = {}
if os.path.exists(os.path.join(WORK, 'aliases.tsv')):
    with open(os.path.join(WORK, 'aliases.tsv'), encoding='utf-8') as f:
        for line in f:
            p_ = line.rstrip('\n').split('\t')
            if len(p_) >= 2 and (p_[0].startswith('FUN_') or p_[0].startswith('func_0x')) and p_[1]:
                ALIAS[p_[0]] = p_[1]

icf = {}
with open(os.path.join(WORK, 'icf_groups.jsonl'), encoding='utf-8') as f:
    for line in f:
        o = json.loads(line)
        icf[o['rva']] = o['names']

usym_map = {}
usym_fp = os.path.join(WORK, 'usym_rva_map.json')
if os.path.exists(usym_fp):
    with open(usym_fp, encoding='utf-8') as f:
        usym_map = json.load(f)
log('usym_map entries', len(usym_map))

# 2. C cleanup helpers
def cs_str(s):
    out = ['"']
    for ch in s:
        o = ord(ch)
        if ch == '\\': out.append('\\\\')
        elif ch == '"': out.append('\\"')
        elif ch == '\n': out.append('\\n')
        elif ch == '\r': out.append('\\r')
        elif ch == '\t': out.append('\\t')
        elif o < 32 or 0x7f <= o < 0xa0 or o in (0x2028, 0x2029, 0xfeff): out.append('\\u%04x' % o)
        else: out.append(ch)
    out.append('"')
    return ''.join(out)

DROP_WARN = (
    "Globals starting with '_' overlap smaller symbols at the same address",
    "Unknown calling convention -- yet parameter storage is locked",
)

def split_func(c):
    lines = c.replace('\r\n', '\n').replace('\r', '\n').split('\n')
    try:
        i = lines.index('{')
    except ValueError:
        return None
    j = len(lines) - 1
    while j > i and lines[j] != '}':
        j -= 1
    if j <= i:
        return None
    comments, sig, in_c = [], [], False
    for l in lines[:i]:
        s = l.strip()
        if not s:
            continue
        if in_c or s.startswith('/*'):
            comments.append(s)
            in_c = not s.endswith('*/')
            continue
        sig.append(s)
    sig = ' '.join(sig)
    sig = re.sub(r'\s+\(', '(', sig, count=1)
    sig = re.sub(r',(?=\S)', ', ', sig)
    return comments, sig, lines[i + 1:j]

def ind(l):
    return len(l) - len(l.lstrip(' '))

END_OK = (';', '{', '}', ':', '*/')
def unwrap(body):
    out = []
    for l in body:
        s = l.strip()
        if out and s:
            prev = out[-1]; ps = prev.strip()
            if (ps and not ps.endswith(END_OK) and not ps.startswith(('/*', '#')) and not s.startswith('/*')):
                if ((s[0] in '([' and re.search(r'[\w\)\]]$', ps)) or s[0] in '),];' or s.startswith(('->', '.'))
                        or ps.endswith(('(', '[', '->', '.', '!', '~', ',', '*)')) or re.search(r'[(,]&$', ps)):
                    sep = ''
                else:
                    sep = ' '
                out[-1] = prev.rstrip() + sep + s
                continue
        out.append(l.rstrip())
    return out

re_flag_if = re.compile(r"^\s*if \((?:(\w+) == '\\0'|!(\w+)|(\w+) == false|\((\w+) & 1\) == 0|(\w+))\) \{$")
re_init = re.compile(r'^(?:il2cpp_codegen_initialize_runtime_metadata|func_0x00018042b820)\(.*\);$')
re_cctor_if = re.compile(r'^\s*if \(\*\(int \*\)&\((\S+?)->_2\)\.field_0x1c == 0\) \{|^\s*if \(\((\S+?)->_2\)\.cctor_finished == 0\) \{$')
re_cctor_call = re.compile(r'^\s*(?:il2cpp_codegen_runtime_class_init|il2cpp_runtime_class_init|func_0x00018042bb60)\(.*\);$')
re_null_if = re.compile(r'^(\s*)if \((.+?) == (?:\([^()]*\*\))?0x0\) \{$')
re_idx_if = re.compile(r'^(\s*)if \((.+)\) \{$')
NORET = '/* WARNING: Subroutine does not return */'
re_retaddr = re.compile(r'^\s*[a-zA-Z]*Stack_[0-9a-f]+ = 0x18[0-3][0-9a-f]{6};$')

def drop_blocks(body):
    out = []; i = 0; n = len(body); st = collections.Counter()
    while i < n:
        l = body[i]
        m = re_flag_if.match(l)
        if m:
            flag = next(g for g in m.groups() if g)
            base = ind(l); j = i + 1; ok = True; seen = False
            set_re = re.compile('^(?:DAT_[0-9a-f]+|' + re.escape(flag) + r") = (?:'\\x01'|true|1);$")
            while j < n:
                s = body[j].strip()
                if s == '}' and ind(body[j]) == base: break
                if not s or re_init.match(s) or s in ('LOCK();', 'UNLOCK();'): j += 1; continue
                if set_re.match(s): seen = True; j += 1; continue
                ok = False; break
            if ok and seen and j < n and not (j + 1 < n and body[j + 1].strip().startswith('else')):
                i = j + 1; st['meta_init_blocks'] += 1; continue
        if i + 2 < n and body[i + 2].strip() == '}' and ind(body[i + 2]) == ind(l):
            m = re_cctor_if.match(l)
            if m:
                m2 = re_cctor_call.match(body[i + 1])
                if m2:
                    i += 3; st['cctor_checks'] += 1; continue
        if i + 3 < n and body[i + 1].strip() == NORET and body[i + 3].strip() == '}' and ind(body[i + 3]) == ind(l):
            call = body[i + 2].strip()
            if call in ('ThrowNullReferenceException();', 'func_0x00018042bad0();'):
                m = re_null_if.match(l)
                if m:
                    out.append('%sNullCheck(%s);' % (m.group(1), m.group(2))); i += 4; st['null_checks'] += 1; continue
            elif call in ('ThrowIndexOutOfRangeException();', 'func_0x00018042bac0();'):
                m = re_idx_if.match(l)
                if m:
                    out.append('%sif (%s) ThrowIndexOutOfRangeException();' % (m.group(1), m.group(2))); i += 4; st['index_checks'] += 1; continue
        out.append(l); i += 1
    return out, st

re_str_stmt = re.compile(r'^\s*il2cpp_codegen_initialize_runtime_metadata\(&StringLiteral_\d+\);$')
re_str_init = re.compile(r'(?:\([\w ]+\*\)\s?)?il2cpp_codegen_initialize_runtime_metadata\(&(StringLiteral_\d+)\)')
re_str_ref = re.compile(r'&(StringLiteral_\d+)\b')
re_str_bare = re.compile(r'(?<![&\w])(StringLiteral_\d+)\b')
re_vcall = re.compile(r'\(\*(?:\(code \*\))?\((?P<o>\w+(?:->\w+)*)->klass->vtable\)\._(?P<slot>\d+)_(?P<m>\w+)\.methodPtr\)\s*'
                      r'\((?:\([\w ]+\*\))?(?P=o)(?P<args>(?:,.*?)?),\s*\((?P=o)->klass->vtable\)\._(?P=slot)_(?P=m)\.method\)')
def str_val(name):
    v = strings.get(name)
    return cs_str(v) if v is not None else name

def clean_line(s):
    if 'StringLiteral_' in s:
        if not re_str_stmt.match(s):
            s = re_str_init.sub(lambda m: str_val(m.group(1)), s)
        s = re_str_ref.sub(lambda m: '&%s/*%s*/' % (m.group(1), str_val(m.group(1)).replace('*/', '*\\/')) if m.group(1) in strings else m.group(0), s)
        s = re_str_bare.sub(lambda m: str_val(m.group(1)), s)
    if 'MethodInfo *)0x0' in s:
        s = re.sub(r',\s*\(MethodInfo \*\)0x0\)', ')', s)
        s = s.replace('((MethodInfo *)0x0)', '()')
    if '__this' in s:
        s = re.sub(r'\b__this\b', 'this', s)
    if 'fields' in s:
        s = re.sub(r'\((\w+)(->|\.)fields\)\.', r'\1\2', s)
        s = re.sub(r'(->|\.)fields\.', r'\1', s)
    if ALIAS and ('FUN_' in s or 'func_0x' in s):
        s = re.sub(r'\b(?:FUN_[0-9a-f]{9}|func_0x[0-9a-f]{8,16})\b', lambda m: ALIAS.get(m.group(0), m.group(0)), s)
    if 'vtable' in s:
        s = re_vcall.sub(lambda m: '%s->%s(%s) /*virtual slot %s*/' % (m.group('o'), m.group('m'), (m.group('args') or ',')[1:], m.group('slot')), s)
    return s

def tabify(l, extra):
    if not l.strip():
        return ''
    n = ind(l)
    return '\t' * (extra + n // 2) + (' ' if n % 2 else '') + l.lstrip(' ')

STATS = collections.Counter()
_cache = {}
def body_for(rva, extra):
    o = dec.get(rva)
    T = '\t' * extra
    if o is None:
        return [T + '// [没有反编译结果]'], 'missing'
    if not o.get('ok'):
        return [T + '// [Ghidra 反编译失败: %s]' % (o.get('err') or '').replace('\n', ' ')[:300],
                T + '// 可用 Ghidra 打开 VoidReaver-extract\\project\\VRFull 查看 VA 0x%X' % (0x180000000 + rva)], 'failed'
    key = (rva, extra)
    if key in _cache:
        return _cache[key], 'ok'
    sp = split_func(o['c'])
    if sp is None:
        lines = [T + '// [无法解析的 Ghidra 输出]'] + [T + '// ' + x for x in o['c'].replace('\r', '').split('\n')]
        _cache[key] = lines
        return lines, 'ok-unparsed'
    comments, sig, body = sp
    body = unwrap(body)
    n0 = len(body)
    body = [l for l in body if not re_retaddr.match(l)]
    STATS['retaddr_stores'] += n0 - len(body)
    body, st = drop_blocks(body)
    STATS.update(st)
    for k in range(len(body) - 1):
        if body[k] and 'WARNING: Could not recover jumptable' in body[k] and 'Treating indirect jump as call' in (body[k + 1] or ''):
            body[k] = ' ' * ind(body[k]) + '/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */'
            body[k + 1] = None
            STATS['indirect_tailcall_notes'] += 1
    body = [l for l in body if l is not None]
    for k in range(len(body) - 2, -1, -1):
        s_ = body[k].strip()
        if s_.startswith('/*') and s_.endswith('*/') and body[k + 1].strip() and ind(body[k]) > ind(body[k + 1]):
            body[k] = ' ' * ind(body[k + 1]) + s_
    lines = []
    u = usym_map.get(str(rva))
    if u:
        ln_str = f":{u['line_start']}-{u['line_end']}" if u.get('line_start') else ''
        lines.append(T + '// Source (il2cpp.usym): %s%s' % (u['file'], ln_str))
    lines.append(T + '// Ghidra: ' + re.sub(r'\b__this\b', 'this', sig))
    names = icf.get(rva)
    if names:
        lines.append(T + '// 注意: 这段机器码被 %d 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法' % len(names))
    for cm in comments:
        if any(w in cm for w in DROP_WARN):
            continue
        lines.append(T + cm)
    for l in body:
        lines.append(tabify(clean_line(l), extra - 1))
    while len(lines) > 1 and lines[-1] == '':
        lines.pop()
    _cache[key] = lines
    return lines, 'ok'

# 3. Parse dump.cs
with open(os.path.join(DUMP_DIR, 'dump.cs'), encoding='utf-8', errors='replace') as f:
    all_lines = f.read().split('\n')
img_starts = sorted((int(m.group(2)), m.group(1)) for m in (re.match(r'// Image \d+: (.+?) - (\d+)', l) for l in all_lines[:300]) if m)
def image_of(ti):
    name = None
    for s, n in img_starts:
        if s <= ti:
            name = n
        else:
            break
    return name

chunks = []; cur = None
for l in all_lines:
    l = l.rstrip('\r')
    if l.startswith('// Namespace:'):
        cur = [l]; chunks.append(cur)
    elif cur is not None:
        cur.append(l)
del all_lines
log('dump.cs type chunks', len(chunks))

re_tdi = re.compile(r'^(.*) // TypeDefIndex: (\d+)$')
MODS = {'public', 'private', 'protected', 'internal', 'static', 'sealed', 'abstract', 'readonly', 'ref', 'unsafe', 'partial', 'new'}
KINDS = ('class', 'struct', 'enum', 'interface')
def top_split(name):
    parts, depth, cp = [], 0, ''
    for ch in name:
        if ch == '<': depth += 1
        elif ch == '>': depth -= 1
        if ch == '.' and depth == 0: parts.append(cp); cp = ''
        else: cp += ch
    parts.append(cp)
    return parts
def strip_tail_generic(n):
    if not n.endswith('>'):
        return n
    depth = 0
    for k in range(len(n) - 1, -1, -1):
        if n[k] == '>': depth += 1
        elif n[k] == '<':
            depth -= 1
            if depth == 0: return n[:k] if k > 0 else n
    return n

types = []
for ch in chunks:
    ns = ch[0][len('// Namespace:'):].strip()
    di = None
    for i, l in enumerate(ch[1:], 1):
        if not l.startswith('\t') and re_tdi.match(l):
            di = i; break
    if di is None:
        continue
    m = re_tdi.match(ch[di]); ti = int(m.group(2)); img = image_of(ti)
    if img not in GAME_IMAGES:
        continue
    toks = m.group(1).split(' '); k = 0
    while k < len(toks) and toks[k] in MODS:
        k += 1
    kind = toks[k] if k < len(toks) and toks[k] in KINDS else '?'
    rest = ' '.join(toks[k + 1:]) if kind != '?' else ' '.join(toks[k:])
    name = rest.split(' : ')[0].strip()
    while ch and ch[-1].strip() == '':
        ch.pop()
    types.append({'ns': ns, 'name': name, 'ti': ti, 'img': img, 'kind': kind, 'lines': ch, 'parts': top_split(name)})
del chunks
log('game types', len(types))

RESERVED = {'CON', 'PRN', 'AUX', 'NUL'} | {'COM%d' % i for i in range(1, 10)} | {'LPT%d' % i for i in range(1, 10)}
def sanitize(s):
    s = s.replace('<', '{').replace('>', '}').replace(' ', '')
    s = re.sub(r'[:*?"|\\/]', '_', s).rstrip('.') or '_'
    if s.split('.')[0].upper() in RESERVED:
        s = '_' + s
    if len(s) > 100:
        s = s[:90] + '~%08x' % zlib.crc32(s.encode('utf-8'))
    return s

used = {}
def file_for(img, ns, name):
    dirs = [sanitize(p) for p in ns.split('.')] if ns else []
    base = os.path.join(SRC, img[:-4], *dirs, sanitize(name))
    key = base.lower(); k = used.get(key, 0) + 1; used[key] = k
    return base + ('' if k == 1 else '~%d' % k)

files = collections.OrderedDict(); pending = collections.defaultdict(list); last_outer = {}
for t in types:
    key = (t['img'], strip_tail_generic(t['parts'][0]))
    if len(t['parts']) > 1:
        pending[key].append(t); continue
    p = file_for(t['img'], t['ns'], t['name'])
    files[p] = [t] + pending.pop(key, []); last_outer[key] = p
late = unmatched = 0
for key, lst in pending.items():
    for t in lst:
        if key in last_outer:
            files[last_outer[key]].append(t); late += 1
        else:
            p = file_for(t['img'], '_UnmatchedNested', t['name']); files[p] = [t]; unmatched += 1
log('files', len(files), 'nested attached after outer', late, 'unmatched nested', unmatched)

re_rva = re.compile(r'^\t// RVA: 0x([0-9A-F]+) Offset: 0x[0-9A-F]+ VA: 0x([0-9A-F]+)')
re_rva_none = re.compile(r'^\t// RVA: -1 Offset: -1')
re_grva = re.compile(r'^\t\|-RVA: 0x([0-9A-F]+) Offset: 0x[0-9A-F]+ VA: 0x([0-9A-F]+)')
re_grva_none = re.compile(r'^\t\|-RVA: -1')
def is_method_line(l):
    return l.startswith('\t') and not l.startswith(('\t\t', '\t//', '\t[', '\t/*', '\t|')) and l.endswith(') { }')

SITES = collections.Counter()
for t in types:
    L = t['lines']
    for k, l in enumerate(L):
        m = re_rva.match(l)
        if m:
            if k + 1 < len(L) and is_method_line(L[k + 1]):
                SITES[int(m.group(1), 16)] += 1
            continue
        g = re_grva.match(l)
        if g:
            SITES[int(g.group(1), 16)] += 1
log('method sites', sum(SITES.values()), 'unique rvas', len(SITES))

HEADER = '''// =====================================================================================
// Void Reaver (Unity 6000.3.13f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: {asm}    本文件类型: {types}
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v39)；源码路径/行号来自 il2cpp.usym。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================
'''

FIRST = {}; EMITTED = set(); index_rows = []; n_methods = collections.Counter()
def rel(p):
    return os.path.relpath(p, REC)

def emit_method(out, raw_rvas, t, tname, decl, rva, va, label, cs_path):
    out.append(decl[:-len(' { }')])
    out.append('\t{')
    lines, status = body_for(rva, 2)
    site = '%s :: %s' % (tname, label)
    if SITES[rva] > 1 and len(lines) > BIG_SHARED and rva in FIRST:
        out.append('\t\t// 与 %s 共用同一段机器码（VA 0x%X，%d 行），完整反编译见: %s' % (FIRST[rva][0], va, len(lines), FIRST[rva][1]))
        st = status + '-shared-ref'
    else:
        FIRST.setdefault(rva, (site, rel(cs_path)))
        out.extend(lines); st = status
    out.append('\t}')
    raw_rvas.setdefault(rva, (va, site)); EMITTED.add(rva)
    o = dec.get(rva) or {}
    u = usym_map.get(str(rva)) or {}
    usym_src = f"{u.get('file','')}:{u.get('line_start','')}-{u.get('line_end','')}" if u else ''
    index_rows.append(['0x%X' % rva, '0x%X' % va, t['img'][:-4], t['ns'], t['name'], label, usym_src, rel(cs_path), st, o.get('name', ''), o.get('ms', '')])
    n_methods[status] += 1

def emit_file(path, tlist):
    out = []; raw_rvas = collections.OrderedDict()
    main = tlist[0]
    tn = (main['ns'] + '.' if main['ns'] else '') + main['name']
    extra = '' if len(tlist) == 1 else '（另含 %d 个嵌套/编译器生成类型）' % (len(tlist) - 1)
    out.append(HEADER.format(asm=main['img'][:-4], types=tn + extra))
    cs_path = path + '.cs'
    for t in tlist:
        tname = (t['ns'] + '.' if t['ns'] else '') + t['name']
        L = t['lines']; i = 0; n = len(L)
        if t is not main:
            out.append('')
        while i < n:
            l = L[i]
            m = re_rva.match(l)
            mn = None if m else re_rva_none.match(l)
            if (m or mn) and i + 1 < n and is_method_line(L[i + 1]):
                decl = L[i + 1]; out.append(l)
                has_gen = i + 2 < n and L[i + 2].startswith('\t/* GenericInstMethod')
                if m:
                    emit_method(out, raw_rvas, t, tname, decl, int(m.group(1), 16), int(m.group(2), 16), decl.strip(), cs_path)
                elif has_gen:
                    out.append(decl + '  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译')
                else:
                    out.append(decl + '  // 无机器码（抽象方法 / 接口方法 / 未实例化泛型）')
                    index_rows.append(['', '', t['img'][:-4], t['ns'], t['name'], decl.strip(), '', rel(cs_path), 'no-code', '', ''])
                    n_methods['no-code'] += 1
                i += 2
                if has_gen:
                    j = i
                    while j < n and L[j] != '\t*/':
                        j += 1
                    block = L[i:j + 1]; out.extend(block)
                    groups = []; g = None
                    for b in block[1:-1]:
                        mg = re_grva.match(b)
                        if mg: g = [int(mg.group(1), 16), int(mg.group(2), 16), []]; groups.append(g); continue
                        if re_grva_none.match(b): g = [None, None, []]; groups.append(g); continue
                        if b.startswith('\t|-') and g is not None: g[2].append(b[3:])
                    for rva, va, names in groups:
                        if rva is None:
                            continue
                        out.append('')
                        out.append('\t// ▼ 泛型实例: %s   (RVA: 0x%X  VA: 0x%X)' % (' / '.join(names), rva, va))
                        emit_method(out, raw_rvas, t, tname, decl, rva, va, decl.strip() + '  [泛型实例 ' + ' / '.join(names) + ']', cs_path)
                    i = j + 1
                continue
            out.append(l); i += 1
    return out, raw_rvas

def cm(s):
    return str(s).replace('*/', '*\\/')

def raw_text(raw_rvas):
    parts = ['/* Ghidra 11.0.3 对 Void Reaver GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */']
    for rva, (va, site) in raw_rvas.items():
        o = dec.get(rva)
        parts.append('')
        parts.append('/* ==================== %s | RVA 0x%X | VA 0x%X | Ghidra 函数: %s ==================== */' % (cm(site), rva, va, cm((o or {}).get('name', '-'))))
        if o is None: parts.append('/* [没有反编译结果] */')
        elif not o.get('ok'): parts.append('/* [反编译失败] %s */' % cm(o.get('err') or ''))
        else: parts.append(o['c'].replace('\r\n', '\n').strip('\n'))
    return '\n'.join(parts) + '\n'

for d in (SRC, RAW):
    if os.path.exists(d):
        shutil.rmtree(lp(d))
os.makedirs(SRC, exist_ok=True)
os.makedirs(RAW, exist_ok=True)

total_bytes = raw_bytes = 0
for k, (path, tlist) in enumerate(files.items()):
    out, raw_rvas = emit_file(path, tlist)
    cs = '\n'.join(out) + '\n'
    os.makedirs(lp(os.path.dirname(path)), exist_ok=True)
    with open(lp(path + '.cs'), 'w', encoding='utf-8-sig', newline='\n') as f:
        f.write(cs)
    total_bytes += len(cs.encode('utf-8'))
    if raw_rvas:
        rp = RAW + (path + '.c')[len(SRC):]
        os.makedirs(lp(os.path.dirname(rp)), exist_ok=True)
        rt = raw_text(raw_rvas)
        with open(lp(rp), 'w', encoding='utf-8-sig', newline='\n') as f:
            f.write(rt)
        raw_bytes += len(rt.encode('utf-8'))
    if k % 1000 == 0:
        log('files written', k, '/', len(files))

with open(os.path.join(SRC, 'INDEX.csv'), 'w', encoding='utf-8-sig', newline='') as f:
    w = csv.writer(f)
    w.writerow(['rva', 'va', 'assembly', 'namespace', 'type', 'method', 'usym_source', 'file', 'status', 'ghidra_function', 'decompile_ms'])
    w.writerows(index_rows)

game_rvas = set(int(x) for x in open(os.path.join(WORK, 'game_rvas.txt')) if x.strip())
summary = {
    'files': len(files),
    'types': len(types),
    'index_rows': len(index_rows),
    'by_status': dict(n_methods),
    'unique_rvas_emitted': len(EMITTED),
    'game_rvas': len(game_rvas),
    'game_rvas_not_emitted': len(game_rvas - EMITTED),
    'emitted_not_in_game_rvas': len(EMITTED - game_rvas),
    'cleanup': dict(STATS),
    'source_mb': round(total_bytes / 1e6, 1),
    'raw_mb': round(raw_bytes / 1e6, 1),
    'nested_late': late,
    'nested_unmatched': unmatched,
}
with open(os.path.join(REC, '_summary.json'), 'w', encoding='utf-8') as f:
    json.dump(summary, f, ensure_ascii=False, indent=2)
log('ASSEMBLE COMPLETE:', json.dumps(summary, ensure_ascii=False))
