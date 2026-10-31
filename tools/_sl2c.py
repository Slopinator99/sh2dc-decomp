#!/usr/bin/env python3
"""Translate straight-line functions (no branches except jal) from the splat asm into C candidates.

  _sl2c.py ADDR [ADDR...]  ->  writes build/_sl/func_ADDR.v<N>.c variants (arg/return ambiguity), prints which were generated.

Only handles integer code: frame setup, moves, constants, global/pointer loads and stores, jal calls with a0-a3 args.
Anything else (float registers, branches, lq/sq other than frame saves, multiply...) makes the function unsupported.
The outputs are CANDIDATES: each is compiled and compared with check_match before being kept.
"""
import re, sys, itertools, struct
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TEXT = (ROOT / 'asm/ntsc-u/text.s').read_text()
import os
if os.environ.get('GCC'):
    sys.path.insert(0, str(ROOT / 'tools'))
    from _gccpre import preprocess
    TEXT = preprocess(TEXT)

INS = re.compile(r'^\s*/\*[^*]*\*/\s+(\w+)\s*(.*?)\s*$')
TYPES = {'lw': 'int', 'sw': 'int', 'lh': 'short', 'sh': 'short', 'lhu': 'unsigned short', 'lb': 'char',
         'sb': 'char', 'lbu': 'unsigned char', 'ld': 'long long', 'sd': 'long long'}


def body(addr):
    m = re.search(r'glabel func_%s\n(.*?)endlabel' % addr, TEXT, re.S)
    if not m:
        return None
    out = []
    for line in m.group(1).splitlines():
        line = line.strip()
        if not line:
            continue
        if line.startswith('.') and line.endswith(':'):
            return None
        m2 = INS.match(line)
        if not m2:
            continue
        out.append((m2.group(1), m2.group(2)))
    return out


def regname(r):
    return r.strip().lstrip('$')


def split_ops(s):
    # split on commas not inside parentheses
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch == '(':
            depth += 1
        if ch == ')':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


class Unsupported(Exception):
    pass


def fmt_float(x):
    b = struct.pack('<f', x)
    for d in range(1, 10):
        t = '%.*g' % (d, x)
        if struct.pack('<f', float(t)) == b:
            if 'e' not in t and '.' not in t and 'inf' not in t and 'nan' not in t:
                t += '.0'
            return t + 'f'
    return repr(x) + 'f'


def is_nop(op, rest):
    return op == 'nop' or (op == 'sll' and rest.replace(' ', '') == '$zero,$zero,0x0')


def reorder_delay(ins):
    out = []
    k = 0
    while k < len(ins):
        op, rest = ins[k]
        if op in ('jal', 'jr') and k + 1 < len(ins):
            dop, drest = ins[k + 1]
            if op == 'jr':
                if not is_nop(dop, drest):
                    out.append((dop, drest))
                out.append((op, rest))
                break
            if not is_nop(dop, drest):
                out.append((dop, drest))
            out.append((op, rest))
            k += 2
            continue
        out.append((op, rest))
        k += 1
    return out


def num(s):
    s = s.strip()
    m = re.match(r'^\((0x[0-9A-Fa-f]+)\s*&\s*0xFFFF\)$', s)
    if m:
        v = int(m.group(1), 16) & 0xFFFF
        return v - 0x10000 if v >= 0x8000 else v
    return int(s, 16) if s.lower().startswith(('0x', '-0x')) else int(s)


# symbolic values: ('param', i) ('const', n) ('addr', sym, off) ('call', k) ('glb', sym, off, type) ('add', expr, n) ('hi', sym, off)
AMB = [0]


STK = {'used': False, 'min': 1 << 30, 'frame': 0}


def translate(addr, ret_int, passthru, lsize=16):
    AMB[0] = 0
    STK['used'] = False
    STK['min'] = 1 << 30
    ins = body(addr)
    if ins is None:
        raise Unsupported('no body/labels')
    ins = reorder_delay(ins)
    regs = {'zero': ('const', 0)}
    params_used = set()
    fparams_used = set()
    fproto = {}
    stmts = []
    declared_sym = {}   # sym -> kind ('direct', type) or 'addr'
    calls = 0
    calls_used_ret = set()
    pending_ra = None
    written = set()

    def get(r):
        r = regname(r)
        if r in regs:
            return regs[r]
        if r in ('a0', 'a1', 'a2', 'a3'):
            params_used.add(int(r[1]))
            return ('param', int(r[1]))
        if r in ('t0', 't1', 't2', 't3'):
            params_used.add(4 + int(r[1]))
            return ('param', 4 + int(r[1]))
        if r in ('f12', 'f13', 'f14', 'f15'):
            fparams_used.add(int(r[1:]))
            return ('fparam', int(r[1:]))
        if r == 'sp':
            return ('sp',)
        raise Unsupported('read of ' + r)

    def put(r, v):
        r = regname(r)
        regs[r] = v
        written.add(r)

    def parse_sym(s):
        m = re.match(r'%(hi|lo)\((\w+)(?:\s*\+\s*(0x[0-9A-Fa-f]+))?\)', s)
        if not m:
            return None
        return m.group(1), m.group(2), int(m.group(3), 16) if m.group(3) else 0

    def expr(v):
        k = v[0]
        if k == 'param':
            return 'a%d' % v[1]
        if k == 'const':
            return str(v[1]) if abs(v[1]) < 256 else hex(v[1])
        if k == 'addr':
            declared_sym.setdefault(v[1], set()).add('addr')
            return v[1] if v[2] == 0 else '(%s + %d)' % (v[1], v[2])
        if k == 'call':
            calls_used_ret.add(v[1])
            return 'r%d' % v[1]
        if k == 'glb':
            declared_sym.setdefault(v[1], set()).add(('direct', v[3]))
            return v[1]
        if k == 'add':
            return '(%s + %d)' % (expr(v[1]), v[2])
        if k == 'bin':
            a = expr(v[2])
            b = expr(v[3]) if isinstance(v[3], tuple) else str(v[3])
            sym = {'sll': '<<', 'sra': '>>', 'andi': '&', 'xori': '^', 'and': '&', 'or': '|', 'xor': '^', 'subu': '-', 'addu': '+', 'mul': '*'}
            if v[1] == 'srl':
                return '((unsigned)%s >> %s)' % (a, b)
            return '(%s %s %s)' % (a, sym[v[1]], b)
        if k == 'stack':
            d = v[1] - STK['min']
            return 'LOC' if d == 0 else '(LOC + %d)' % d
        if k == 'cmp':
            a, b = expr(v[2]), expr(v[3]) if isinstance(v[3], tuple) else str(v[3])
            if v[1] in ('sltu', 'sltiu'):
                return '((unsigned)%s < (unsigned)%s)' % (a, b)
            return '(%s < %s)' % (a, b)
        if k == 'quadsrc':
            return v[1]
        if k == 'fparam':
            return 'f%d' % v[1]
        if k == 'fconst':
            return fmt_float(v[1])
        if k == 'fcall':
            calls_used_ret.add(v[1])
            fproto.setdefault(('ret', v[1]), 'float')
            return 'r%d' % v[1]
        if k == 'fbin':
            return '(%s %s %s)' % (expr(v[2]), v[1], expr(v[3]))
        if k == 'fneg':
            return '(-%s)' % expr(v[1])
        if k == 'deref':
            return '*(%s *)(%s + %d)' % (v[3], expr(v[1]), v[2]) if v[2] else '*(%s *)(%s)' % (v[3], expr(v[1]))
        raise Unsupported('expr ' + k)

    def memaddr(base, off, ty):
        b = get(base)
        if b[0] == 'hi':
            return ('sym', b[1], b[2] + off)
        if b[0] == 'addr':
            return ('sym', b[1], b[2] + off)
        if b[0] in ('param', 'call', 'add', 'deref', 'glb'):
            return ('ptr', b, off)
        if b[0] == 'stack':
            STK['used'] = True
            return ('ptr', b, off)
        raise Unsupported('mem base ' + b[0])

    i = 0
    n = len(ins)
    sp_adj = 0
    while i < n:
        op, rest = ins[i]
        o = split_ops(rest)
        i += 1
        if op == 'addiu' and regname(o[0]) == 'sp':
            sp_adj += num(o[2])
            continue
        if op in ('sq', 'lq') and regname(o[0]) in ('ra', 's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 'fp') and regname(split_ops(rest)[1].split('(')[1].rstrip(')')) == 'sp':
            if op == 'lq' or True:
                continue
        if op in ('lq', 'sq'):
            m = re.match(r'(.*)\((\$\w+)\)$', o[1])
            offs, base = m.group(1), m.group(2)
            sym = parse_sym(offs)
            if sym:
                b = get(base)
                if b[0] != 'hi':
                    raise Unsupported('lo quad without hi')
                loc = ('sym', b[1], b[2])
            else:
                loc = memaddr(base, num(offs), 'Q16')
            if loc[0] == 'sym':
                declared_sym.setdefault(loc[1], set()).add(('direct', 'Q16'))
                text = loc[1] if loc[2] == 0 else None
                if text is None:
                    raise Unsupported('quad sym offset')
            else:
                text = '*(Q16 *)(%s + %d)' % (expr(loc[1]), loc[2])
            if op == 'lq':
                put(o[0], ('quadsrc', text))
            else:
                v = get(o[0])
                if v[0] != 'quadsrc':
                    raise Unsupported('sq of non-quad')
                stmts.append('%s = %s;' % (text, v[1]))
            continue
        if op == 'nop' or (op == 'sll' and rest.replace(' ', '') == '$zero,$zero,0x0'):
            continue
        if op == 'jr':
            break
        if op in ('paddub', 'addu', 'or', 'daddu') and regname(o[2]) == 'zero':
            put(o[0], get(o[1]))
            continue
        if op in ('addiu', 'daddiu', 'ori'):
            sym = parse_sym(o[2])
            if sym and sym[0] == 'lo':
                b = get(o[1])
                if b[0] == 'hi':
                    put(o[0], ('addr', b[1], b[2]))
                    continue
                raise Unsupported('lo without hi')
            v = num(o[2])
            b = get(o[1])
            if b[0] == 'const':
                put(o[0], ('const', b[1] + v if op != 'ori' else b[1] | v))
            elif op == 'ori':
                raise Unsupported('ori non-const')
            elif b[0] == 'sp':
                STK['used'] = True
                STK['min'] = min(STK['min'], v)
                put(o[0], ('stack', v))
            else:
                put(o[0], ('add', b, v))
            continue
        if op == 'lui':
            sym = parse_sym(o[1])
            if sym and sym[0] == 'hi':
                put(o[0], ('hi', sym[1], sym[2]))
                continue
            m = re.match(r'\((0x[0-9A-Fa-f]+)\s*>>\s*16\)', o[1])
            if m:
                put(o[0], ('const', (num(m.group(1)) >> 16) << 16)); continue
            put(o[0], ('const', num(o[1]) << 16))
            continue
        if op in TYPES and op[0] == 'l':
            m = re.match(r'(.*)\((\$\w+)\)$', o[1])
            offs, base = m.group(1), m.group(2)
            ty = TYPES[op]
            sym = parse_sym(offs)
            if sym:
                b = get(base)
                if b[0] != 'hi':
                    raise Unsupported('lo load without hi')
                put(o[0], ('glb', b[1], b[2], ty))
            else:
                a = memaddr(base, num(offs), ty)
                if a[0] == 'sym':
                    put(o[0], ('glb', a[1], a[2], ty))
                else:
                    put(o[0], ('deref', a[1], a[2], ty))
            continue
        if op in TYPES and op[0] == 's':
            m = re.match(r'(.*)\((\$\w+)\)$', o[1])
            offs, base = m.group(1), m.group(2)
            ty = TYPES[op]
            val = get(o[0])
            sym = parse_sym(offs)
            if sym:
                b = get(base)
                if b[0] != 'hi':
                    raise Unsupported('lo store without hi')
                declared_sym.setdefault(b[1], set()).add(('direct', ty))
                stmts.append('%s = %s;' % (b[1], expr(val)))
            else:
                a = memaddr(base, num(offs), ty)
                if a[0] == 'sym':
                    declared_sym.setdefault(a[1], set()).add(('direct', ty))
                    stmts.append('%s = %s;' % (a[1], expr(val)))
                else:
                    stmts.append('*(%s *)(%s + %d) = %s;' % (ty, expr(a[1]), a[2], expr(val)))
            continue
        if op == 'jal':
            fn = o[0]
            args = []
            names = ('a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3')
            last_set = -1
            for k, r in enumerate(names):
                if r in written:
                    last_set = k
            ambiguous = last_set < 0
            pt = False
            if ambiguous:
                idx = AMB[0]
                AMB[0] += 1
                pt = bool(passthru[idx]) if idx < len(passthru) else False
            for k, r in enumerate(names):
                if r in written:
                    args.append(expr(regs[r]))
                elif k < last_set:
                    args.append(expr(get(r)))
                elif ambiguous and pt and k == 0:
                    args.append(expr(get(r)))
                else:
                    break
            fargs = []
            for fr in ('f12', 'f13', 'f14', 'f15'):
                if fr in written:
                    fargs.append(expr(regs[fr]))
                    fproto.setdefault(('arg', fn), [])
            calls += 1
            k = calls
            if fargs:
                fproto[('args', fn)] = ['int'] * len(args) + ['float'] * len(fargs)
            args = args + fargs
            stmts.append(('CALL', k, fn, args))
            regs['v0'] = ('call', k)
            regs['f0'] = ('fcall', k)
            for fr in ('f12', 'f13', 'f14', 'f15'):
                regs.pop(fr, None)
                written.discard(fr)
            for r in ('a0', 'a1', 'a2', 'a3', 'v1', 't0', 't1', 't2', 't3'):
                regs.pop(r, None)
                written.discard(r)
            continue
        if op in ('sll', 'sra', 'srl') and re.match(r'^-?(0x)?[0-9A-Fa-f]+$', o[2]):
            put(o[0], ('bin', op, get(o[1]), num(o[2])))
            continue
        if op in ('andi', 'xori') and re.match(r'^-?(0x)?[0-9A-Fa-f]+$', o[2]):
            put(o[0], ('bin', op, get(o[1]), num(o[2])))
            continue
        if op in ('slt', 'sltu'):
            put(o[0], ('cmp', op, get(o[1]), get(o[2])))
            continue
        if op in ('slti', 'sltiu') and re.match(r'^-?(0x)?[0-9A-Fa-f]+$', o[2]):
            put(o[0], ('cmp', op, get(o[1]), num(o[2])))
            continue
        if op == 'mult' and len(o) == 3:
            put(o[0], ('bin', 'mul', get(o[1]), get(o[2])))
            continue
        if op in ('and', 'or', 'xor', 'subu', 'addu') :
            put(o[0], ('bin', op, get(o[1]), get(o[2])))
            continue
        if op == 'mtc1':
            v = get(o[0])
            if v[0] == 'const':
                put(regname(o[1]), ('fconst', struct.unpack('<f', struct.pack('<I', v[1] & 0xFFFFFFFF))[0]))
                continue
            raise Unsupported('mtc1 non-const')
        if op in ('lwc1', 'swc1'):
            m = re.match(r'(.*)\((\$\w+)\)$', o[1])
            offs, base = m.group(1), m.group(2)
            sym = parse_sym(offs)
            if op == 'lwc1':
                if sym:
                    b = get(base)
                    if b[0] != 'hi':
                        raise Unsupported('lo load without hi')
                    put(regname(o[0]), ('glb', b[1], b[2], 'float'))
                else:
                    a = memaddr(base, num(offs), 'float')
                    put(regname(o[0]), ('glb', a[1], a[2], 'float') if a[0] == 'sym' else ('deref', a[1], a[2], 'float'))
            else:
                val = get(o[0])
                if sym:
                    b = get(base)
                    if b[0] != 'hi':
                        raise Unsupported('lo store without hi')
                    declared_sym.setdefault(b[1], set()).add(('direct', 'float'))
                    stmts.append('%s = %s;' % (b[1], expr(val)))
                else:
                    a = memaddr(base, num(offs), 'float')
                    if a[0] == 'sym':
                        declared_sym.setdefault(a[1], set()).add(('direct', 'float'))
                        stmts.append('%s = %s;' % (a[1], expr(val)))
                    else:
                        stmts.append('*(float *)(%s + %d) = %s;' % (expr(a[1]), a[2], expr(val)))
            continue
        if op == 'mov.s':
            put(regname(o[0]), get(o[1]))
            continue
        if op == 'neg.s':
            put(regname(o[0]), ('fneg', get(o[1])))
            continue
        if op in ('add.s', 'sub.s', 'mul.s', 'div.s'):
            put(regname(o[0]), ('fbin', {'add.s': '+', 'sub.s': '-', 'mul.s': '*', 'div.s': '/'}[op], get(o[1]), get(o[2])))
            continue
        raise Unsupported('op ' + op)
    # return value
    v0 = regs.get('v0')
    f0 = regs.get('f0')
    retexpr = None
    rettype = 'void'
    if ret_int == 'int' and v0 is not None:
        retexpr = expr(v0)
        rettype = 'int'
    elif ret_int == 'float' and f0 is not None:
        retexpr = expr(f0)
        rettype = 'float'
    # assemble
    nparams = (max(params_used) + 1) if params_used else 0
    out_stmts = []
    fretfn = {}
    for st in stmts:
        if isinstance(st, tuple) and ('ret', st[1]) in fproto:
            fretfn[st[2]] = 'float'
    for st in stmts:
        if isinstance(st, tuple):
            _, k, fn, args = st
            call = '%s(%s)' % (fn, ', '.join(args))
            if k in calls_used_ret:
                out_stmts.append(('r%d = %s;' % (k, call), k))
            else:
                out_stmts.append((call + ';', None))
        else:
            out_stmts.append((st, None))
    decls = []
    for sym, kinds in declared_sym.items():
        direct = [k for k in kinds if isinstance(k, tuple)]
        if direct:
            decls.append('extern %s %s;' % (direct[0][1], sym))
        else:
            decls.append('extern char %s[];' % sym)
    fns = sorted({st[2] for st in stmts if isinstance(st, tuple)})
    fdecl = []
    for f in fns:
        ret = fretfn.get(f, 'int')
        if ('args', f) in fproto:
            fdecl.append('%s %s(%s);' % (ret, f, ', '.join(fproto[('args', f)])))
        else:
            fdecl.append('%s %s();' % (ret, f))
    plist = ['int a%d' % k for k in range(nparams)] + ['float f%d' % k for k in sorted(fparams_used)]
    params = ', '.join(plist) or 'void'
    head = '%s func_%s(%s) {' % (rettype, addr, params)
    temps = []
    for k in sorted(calls_used_ret):
        isf = ('ret', k) in fproto
        temps.append('%s r%d;' % ('float' if isf else 'int', k))
    body_lines = temps + ([''] if temps else []) + [t for t, _ in out_stmts]
    if retexpr:
        body_lines.append('return %s;' % retexpr)
    if any('Q16' in d for d in decls) or any('Q16' in t for t, _ in out_stmts):
        decls.insert(0, 'typedef struct Q16 { __int128 v; } Q16;')
    if STK['used']:
        body_lines.insert(0, 'char LOC[%d];' % lsize)
    text = '\n'.join(decls + fdecl) + '\n\n' + head + '\n' + '\n'.join('    ' + l for l in body_lines) + '\n}\n'
    return text


def main():
    outdir = ROOT / 'build/_sl'
    outdir.mkdir(exist_ok=True)
    for addr in sys.argv[1:]:
        made = 0
        try:
            translate(addr, 'void', ())
            nb = AMB[0]
            if nb > 4:
                raise Unsupported('too many ambiguous calls')
            used = STK['used']
            for lsize in ((16, 32, 8, 48, 64) if used else (16,)):
                for ret_int in ('void', 'int', 'float'):
                    for bits in itertools.product((False, True), repeat=nb):
                        t = translate(addr, ret_int, bits, lsize)
                        (outdir / ('func_%s.v%d.c' % (addr, made))).write_text(t)
                        made += 1
        except Unsupported as e:
            print(addr, 'unsupported:', e)
            continue
        except Exception as e:
            print(addr, 'unsupported: crash', repr(e)[:60])
            continue
        print(addr, 'variants', made)


main()
