#!/usr/bin/env python3
"""Translate small branchy functions into goto-style C that mirrors the original block layout.

  _cfg2c.py ADDR...  ->  build/_cf/func_ADDR.v<N>.c  (variants: return type, pass-through args)

Values that live across blocks become C locals named after the register; values inside a block are inlined
as expressions so mwcc does its own register allocation. Output is only a candidate (compile + check_match decides).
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
INS = re.compile(r'^\s*/\*[^*]*\*/\s+(\w[\w.]*)\s*(.*?)\s*$')
LAB = re.compile(r'^\.L(\w+):')
MEMT = {'lw': 'int', 'sw': 'int', 'lh': 'short', 'sh': 'short', 'lhu': 'unsigned short', 'lb': 'char', 'sb': 'char',
        'lbu': 'unsigned char', 'lwc1': 'float', 'swc1': 'float', 'ld': 'long long', 'sd': 'long long'}
BR2 = {'beq': '==', 'bne': '!='}
BR1 = {'beqz': '==', 'bnez': '!=', 'blez': '<=', 'bgtz': '>', 'bltz': '<', 'bgez': '>='}
ARGS = ('a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3')
FARGS = ('f12', 'f13', 'f14', 'f15')


LAST_LIVE_OUT = [None]


class Bail(Exception):
    pass


def split_ops(s):
    out, d, cur = [], 0, ''
    for ch in s:
        if ch == '(':
            d += 1
        if ch == ')':
            d -= 1
        if ch == ',' and d == 0:
            out.append(cur.strip()); cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def num(s):
    s = s.strip()
    m = re.match(r'^\((0x[0-9A-Fa-f]+)\s*&\s*0xFFFF\)$', s)
    if m:
        v = int(m.group(1), 16) & 0xFFFF
        return v - 0x10000 if v >= 0x8000 else v
    return int(s, 16) if s.lower().lstrip('-').startswith('0x') else int(s)


def parse_sym(s):
    m = re.match(r'%(hi|lo)\((\w+)(?:\s*\+\s*(0x[0-9A-Fa-f]+))?\)', s)
    return (m.group(1), m.group(2), int(m.group(3), 16) if m.group(3) else 0) if m else None


def load(addr):
    m = re.search(r'glabel func_%s\n(.*?)endlabel' % addr, TEXT, re.S)
    if not m:
        raise Bail('nofunc')
    items = []
    for line in m.group(1).splitlines():
        line = line.strip()
        if not line:
            continue
        lm = LAB.match(line)
        if lm:
            items.append(('label', lm.group(1))); continue
        im = INS.match(line)
        if im:
            items.append((im.group(1), split_ops(im.group(2))))
    return items


def fmt_float(x):
    b = struct.pack('<f', x)
    for d in range(1, 10):
        t = '%.*g' % (d, x)
        if struct.pack('<f', float(t)) == b:
            if 'e' not in t and '.' not in t:
                t += '.0'
            return t + 'f'
    return repr(x) + 'f'


def rn(r):
    return r.strip().lstrip('$')


def build(addr, retmode, passthru, style=0, hint=None):
    items = load(addr)
    hint = hint or {}
    # drop frame save/restore and nops; reorder delay slots
    seq = []
    k = 0
    n = len(items)
    BRN = set(BR2) | set(BR1) | {'b', 'bc1t', 'bc1f', 'j'}
    while k < n:
        op, o = items[k]
        if op == 'label':
            seq.append((op, o)); k += 1; continue
        if op in ('beql', 'bnel', 'bc1tl', 'bc1fl', 'jalr', 'jr') and not (op == 'jr' and rn(o[0]) == 'ra'):
            raise Bail('likely/indirect')
        if op in BRN or op == 'jal' or (op == 'jr'):
            delay = None
            if k + 1 < n and items[k + 1][0] != 'label':
                delay = items[k + 1]
                k += 1
            seq.append((op, o, delay))
        else:
            seq.append((op, o))
        k += 1
    # basic blocks
    blocks = []   # each: dict(label, body list)
    cur = {'label': None, 'body': []}
    for it in seq:
        if it[0] == 'label':
            if cur['body'] or cur['label'] is not None:
                blocks.append(cur)
            cur = {'label': it[1], 'body': []}
            continue
        cur['body'].append(it)
        if it[0] in BRN or (it[0] == 'jr'):
            blocks.append(cur)
            cur = {'label': None, 'body': []}
    if cur['body'] or cur['label'] is not None:
        blocks.append(cur)
    if len(blocks) > (40 if os.environ.get('GCC') else 14):
        raise Bail('too many blocks')
    names = {}
    for bi, b in enumerate(blocks):
        if b['label']:
            names[b['label']] = bi
    # symbolic execution per block
    declared = {'int': set(), 'float': set()}
    tmpn = [0]
    ndecl = []
    syms = {}
    sym_decl = {}
    fprotos = {}
    ambn = [0]
    out_blocks = []
    calln = [0]

    def newtmp(ty):
        tmpn[0] += 1
        nm = 't%d' % tmpn[0]
        ndecl.append('%s %s;' % (ty, nm))
        return nm

    def sym(name, ty):
        sym_decl.setdefault(name, ty)

    for bi, b in enumerate(blocks):
        regs = {}
        stmts = []
        defined = set()
        live_use = set()
        lastdef = {}
        for ins_ in b['body']:
            if ins_[0] in MEMT and ins_[0][0] == 'l' or ins_[0] in ('lui', 'addiu', 'ori', 'sll', 'sra', 'srl', 'andi', 'xori', 'and', 'or', 'xor', 'subu', 'addu', 'slt', 'sltu', 'slti', 'sltiu', 'paddub', 'daddu', 'daddiu', 'nor', 'mult'):
                lastdef[rn(ins_[1][0])] = ins_

        def get(r):
            r = rn(r)
            if r == 'zero':
                return ('c', 0)
            if r in regs:
                return regs[r]
            live_use.add(r)
            return ('v', r)

        def put(r, v):
            r = rn(r)
            if r == 'zero':
                return
            regs[r] = v
            defined.add(r)

        def ex(v):
            t = v[0]
            if t == 'c':
                return str(v[1]) if abs(v[1]) < 256 else hex(v[1])
            if t == 'fc':
                return fmt_float(v[1])
            if t == 'v':
                return v[1]
            if t == 'hi':
                return None
            if t == 'addr':
                sym(v[1], 'addr')
                return v[1] if v[2] == 0 else '(%s + %d)' % (v[1], v[2])
            if t == 'e':
                return v[1]
            raise Bail('ex ' + t)

        def memref(base, off, ty, write=None):
            b_ = get(base)
            if b_[0] == 'hi':
                s = b_[1]
                sym(s, ('d', ty))
                return s if b_[2] + off == 0 else None
            if b_[0] == 'addr':
                sym(b_[1], ('d', ty))
                return b_[1]
            return '*(%s *)(%s + %d)' % (ty, ex(b_), off) if off else '*(%s *)(%s)' % (ty, ex(b_))

        def cond_of(op, o):
            if op in BR2:
                return '%s %s %s' % (ex(get(o[0])), BR2[op], ex(get(o[1])))
            if op in BR1:
                v = get(o[0])
                if v[0] == 'cmp' and op in ('beqz', 'bnez'):
                    return v[1] if op == 'bnez' else '!(%s)' % v[1]
                return '%s %s 0' % (ex(v), BR1[op])
            if op in ('bc1t', 'bc1f'):
                v = regs.get('fcc')
                if not v:
                    raise Bail('fcc')
                return v[1] if op == 'bc1t' else '!(%s)' % v[1]
            raise Bail('cond')

        def do(ins):
            op, o = ins[0], ins[1]
            if op in ('nop',) or (op == 'sll' and [x.replace('$', '') for x in o] == ['zero', 'zero', '0x0']):
                return
            if op in ('sq', 'lq') and rn(o[0]) in ('ra', 's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 'fp') and 'sp' in o[1]:
                return
            if op == 'addiu' and rn(o[0]) == 'sp':
                return
            if op in ('paddub', 'addu', 'or', 'daddu') and rn(o[2]) == 'zero':
                put(o[0], get(o[1])); return
            if op in ('addiu', 'daddiu', 'ori'):
                s_ = parse_sym(o[2])
                if s_ and s_[0] == 'lo':
                    h = get(o[1])
                    if h[0] != 'hi':
                        raise Bail('lo')
                    put(o[0], ('addr', h[1], h[2])); return
                v = num(o[2]); bv = get(o[1])
                if bv[0] == 'c':
                    put(o[0], ('c', bv[1] + v if op != 'ori' else bv[1] | v))
                elif op == 'ori':
                    put(o[0], ('e', '(%s | %d)' % (ex(bv), v)))
                else:
                    if rn(o[1]) == 'sp':
                        raise Bail('stack')
                    put(o[0], ('e', '(%s + %d)' % (ex(bv), v)))
                return
            if op == 'lui':
                s_ = parse_sym(o[1])
                if s_ and s_[0] == 'hi':
                    put(o[0], ('hi', s_[1], s_[2])); return
                m = re.match(r'\((0x[0-9A-Fa-f]+)\s*>>\s*16\)', o[1])
                put(o[0], ('c', ((num(m.group(1)) >> 16) if m else num(o[1])) << 16)); return
            if op in MEMT and op[0] == 'l':
                m = re.match(r'(.*)\((\$\w+)\)$', o[1])
                offs, base = m.group(1), m.group(2)
                ty = MEMT[op]
                s_ = parse_sym(offs)
                if s_:
                    h = get(base)
                    if h[0] != 'hi':
                        raise Bail('lo')
                    sym(h[1], ('d', ty))
                    src = h[1]
                else:
                    src = memref(base, num(offs), ty)
                dst_r = rn(o[0])
                if dst_r in hint.get(bi, ()) and dst_r not in ('zero',) and lastdef.get(dst_r) is ins:
                    stmts.append('%s = %s;' % (dst_r, src))
                    regs[dst_r] = ('v', dst_r); defined.add(dst_r); live_use.discard(dst_r) if dst_r not in live_use else None
                    return
                tn = newtmp(ty if ty in ('float', 'long long') else 'int')
                stmts.append('%s = %s;' % (tn, src))
                put(o[0], ('e', tn)); return
            if op in MEMT and op[0] == 's':
                m = re.match(r'(.*)\((\$\w+)\)$', o[1])
                offs, base = m.group(1), m.group(2)
                ty = MEMT[op]
                s_ = parse_sym(offs)
                if s_:
                    h = get(base)
                    sym(h[1], ('d', ty))
                    dst = h[1]
                else:
                    dst = memref(base, num(offs), ty)
                stmts.append('%s = %s;' % (dst, ex(get(o[0])))); return
            if op in ('sll', 'sra', 'srl') and re.match(r'^-?(0x)?[0-9A-Fa-f]+$', o[2]):
                a = ex(get(o[1])); sh = num(o[2])
                put(o[0], ('e', '((unsigned)%s >> %d)' % (a, sh) if op == 'srl' else '(%s %s %d)' % (a, '<<' if op == 'sll' else '>>', sh))); return
            if op in ('andi', 'xori'):
                put(o[0], ('e', '(%s %s %d)' % (ex(get(o[1])), '&' if op == 'andi' else '^', num(o[2])))); return
            if op in ('and', 'or', 'xor', 'subu', 'addu', 'nor'):
                if op == 'nor':
                    put(o[0], ('e', '(~(%s | %s))' % (ex(get(o[1])), ex(get(o[2]))))); return
                sy = {'and': '&', 'or': '|', 'xor': '^', 'subu': '-', 'addu': '+'}[op]
                put(o[0], ('e', '(%s %s %s)' % (ex(get(o[1])), sy, ex(get(o[2]))))); return
            if op in ('slt', 'sltu', 'slti', 'sltiu'):
                a = ex(get(o[1]))
                bb = ex(get(o[2])) if op in ('slt', 'sltu') else str(num(o[2]))
                u = op in ('sltu', 'sltiu')
                if style == 1:
                    s_ = '((unsigned)%s > (unsigned)%s)' % (bb, a) if u else '(%s > %s)' % (bb, a)
                else:
                    s_ = '((unsigned)%s < (unsigned)%s)' % (a, bb) if u else '(%s < %s)' % (a, bb)
                put(o[0], ('cmp', s_)); return
            if op == 'mult' and len(o) == 3:
                put(o[0], ('e', '(%s * %s)' % (ex(get(o[1])), ex(get(o[2]))))); return
            if op == 'movz' or op == 'movn':
                put(o[0], ('e', '(%s %s 0 ? %s : %s)' % (ex(get(o[2])), '==' if op == 'movz' else '!=', ex(get(o[1])), ex(get(o[0]))))); return
            if op in ('dsll32', 'dsra32', 'dsrl32') and re.match(r'^-?(0x)?[0-9A-Fa-f]+$', o[2]):
                a = ex(get(o[1])); sh = num(o[2]) + 32
                if op == 'dsll32':
                    put(o[0], ('e', '((long long)%s << %d)' % (a, sh)))
                elif op == 'dsra32':
                    put(o[0], ('e', '((int)((long long)%s >> %d))' % (a, sh)))
                else:
                    put(o[0], ('e', '((int)((unsigned long long)%s >> %d))' % (a, sh)))
                return
            if op == 'mtc1':
                v = get(o[0])
                if v[0] == 'c':
                    put(rn(o[1]), ('fc', struct.unpack('<f', struct.pack('<I', v[1] & 0xFFFFFFFF))[0])); return
                raise Bail('mtc1')
            if op in ('mov.s',):
                put(rn(o[0]), get(o[1])); return
            if op == 'neg.s':
                put(rn(o[0]), ('e', '(-%s)' % ex(get(o[1])))); return
            if op in ('add.s', 'sub.s', 'mul.s', 'div.s'):
                put(rn(o[0]), ('e', '(%s %s %s)' % (ex(get(o[1])), {'add.s': '+', 'sub.s': '-', 'mul.s': '*', 'div.s': '/'}[op], ex(get(o[2]))))); return
            if op in ('c.lt.s', 'c.le.s', 'c.eq.s'):
                regs['fcc'] = ('cmp', '(%s %s %s)' % (ex(get(o[0])), {'c.lt.s': '<', 'c.le.s': '<=', 'c.eq.s': '=='}[op], ex(get(o[1])))); return
            raise Bail('op ' + op)

        def callstmt(fn):
            nonlocal_args = []
            last = -1
            for i, r in enumerate(ARGS):
                if r in defined:
                    last = i
            amb = last < 0
            pt = False
            if amb:
                idx = ambn[0]; ambn[0] += 1
                pt = bool(passthru[idx]) if idx < len(passthru) else False
            for i, r in enumerate(ARGS):
                if r in defined:
                    nonlocal_args.append(ex(get(r)))
                elif i < last:
                    nonlocal_args.append(ex(get(r)))
                elif amb and pt and i == 0:
                    nonlocal_args.append(ex(get(r)))
                else:
                    break
            fargs = [ex(regs[f]) for f in FARGS if f in defined and f in regs]
            if fargs:
                fprotos[fn] = ['int'] * len(nonlocal_args) + ['float'] * len(fargs)
            calln[0] += 1
            cn = 'c%d' % calln[0]
            ndecl.append('int %s;' % cn)
            stmts.append('%s = %s(%s);' % (cn, fn, ', '.join(nonlocal_args + fargs)))
            for r in ('a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 'v1', 'fcc'):
                regs.pop(r, None); defined.discard(r)
            for fr in FARGS:
                regs.pop(fr, None); defined.discard(fr)
            regs['v0'] = ('e', cn); defined.add('v0')
            regs['f0'] = ('e', cn); defined.add('f0')

        term = None
        for ins in b['body']:
            op = ins[0]
            if op in BRN:
                o = ins[1]
                delay = ins[2]
                if op in ('b', 'j'):
                    tgt = o[0].lstrip('.').replace('L', '', 1) if o[0].startswith('.L') else o[0]
                    if delay and not (delay[0] == 'nop' or delay[0] == 'sll'):
                        do(delay)
                    term = ('goto', tgt)
                else:
                    c = cond_of(op, o)
                    if delay and not (delay[0] == 'nop' or delay[0] == 'sll'):
                        do(delay)
                    tgt = o[-1].lstrip('.').replace('L', '', 1)
                    term = ('cond', c, tgt)
                continue
            if op == 'jal':
                if ins[2] and not (ins[2][0] == 'nop' or ins[2][0] == 'sll'):
                    do(ins[2])
                callstmt(ins[1][0]); continue
            if op == 'jr':
                if ins[2] and not (ins[2][0] in ('nop', 'sll')):
                    do(ins[2])
                term = ('ret', ex(regs['v0']) if 'v0' in regs and retmode == 'int' else (ex(regs['f0']) if 'f0' in regs and retmode == 'float' else (('v0' if retmode == 'int' else 'f0') if retmode != 'void' else None)))
                if retmode == 'int' and 'v0' not in regs:
                    live_use.add('v0')
                if retmode == 'float' and 'f0' not in regs:
                    live_use.add('f0')
                continue
            do(ins)
        out_blocks.append({'stmts': stmts, 'regs': regs, 'defined': defined, 'use': live_use, 'term': term, 'label': b['label']})
    # liveness over registers (names)
    nb = len(out_blocks)
    succ = []
    for bi, ob in enumerate(out_blocks):
        t = ob['term']
        s = []
        if t is None:
            if bi + 1 < nb:
                s.append(bi + 1)
        elif t[0] == 'goto':
            s.append(names[t[1]])
        elif t[0] == 'cond':
            s.append(names[t[2]])
            if bi + 1 < nb:
                s.append(bi + 1)
        succ.append(s)
    live_in = [set(ob['use']) for ob in out_blocks]
    live_out = [set() for _ in out_blocks]
    changed = True
    while changed:
        changed = False
        for bi in range(nb - 1, -1, -1):
            lo = set()
            for s in succ[bi]:
                lo |= live_in[s]
            li = set(out_blocks[bi]['use']) | (lo - set(out_blocks[bi]['defined']))
            if lo != live_out[bi] or li != live_in[bi]:
                live_out[bi] = lo; live_in[bi] = li; changed = True
    LAST_LIVE_OUT[0] = {i: set(x) for i, x in enumerate(live_out)}
    params = [r for r in ARGS if r in live_in[0]]
    fparams = [r for r in FARGS if r in live_in[0]]
    # parameters must be contiguous
    nparams = max([ARGS.index(r) for r in params], default=-1) + 1
    # emit
    allregs = set()
    for bi, ob in enumerate(out_blocks):
        allregs |= live_in[bi] | live_out[bi]
    lines = []
    for bi, ob in enumerate(out_blocks):
        if ob['label'] or bi in [names[t[1]] for t in [o['term'] for o in out_blocks] if t and t[0] == 'goto'] or True:
            if ob['label']:
                lines.append('L%s:' % ob['label'])
        for s in ob['stmts']:
            lines.append('    ' + s)
        # flush live-out registers
        flush = []
        for r, v in ob['regs'].items():
            if r in live_out[bi] and r != 'fcc':
                e = v
                if e == ('v', r):
                    continue
                text = {'c': lambda: str(e[1]) if abs(e[1]) < 256 else hex(e[1]), 'fc': lambda: fmt_float(e[1]), 'v': lambda: e[1],
                        'e': lambda: e[1], 'cmp': lambda: e[1], 'addr': lambda: e[1] if e[2] == 0 else '(%s + %d)' % (e[1], e[2])}.get(e[0], lambda: None)()
                if text is None:
                    raise Bail('flush ' + e[0])
                if e[0] == 'addr':
                    sym(e[1], 'addr')
                flush.append((r, text))
        # order flushes so that a register is not overwritten before another flush reads it
        pending = flush[:]
        done = []
        guard = 0
        while pending and guard < 20:
            guard += 1
            for item in pending[:]:
                r, text = item
                others = [t for rr, t in pending if rr != r]
                if not any(re.search(r'\b%s\b' % re.escape(r), t) for t in others):
                    done.append(item); pending.remove(item)
        if pending:
            raise Bail('flush cycle')
        for r, text in done:
            lines.append('    %s = %s;' % (r, text))
        t = ob['term']
        if t:
            if t[0] == 'goto':
                lines.append('    goto L%s;' % t[1])
            elif t[0] == 'cond':
                lines.append('    if (%s) goto L%s;' % (t[1], t[2]))
            elif t[0] == 'ret':
                lines.append('    return%s;' % (' ' + t[1] if t[1] else ''))
    # declarations
    decls = []
    for name, ty in sym_decl.items():
        if ty == 'addr':
            decls.append('extern char %s[];' % name)
        else:
            decls.append('extern %s %s;' % (ty[1], name))
    fns = sorted(set(re.findall(r'\b(func_[0-9A-F]{8})\(', '\n'.join(lines))))
    protos = []
    for f in fns:
        if f in fprotos:
            protos.append('int %s(%s);' % (f, ', '.join(fprotos[f])))
        else:
            protos.append('int %s();' % f)
    locs = []
    for r in sorted(allregs):
        if r in ARGS[:nparams] or r in fparams:
            continue
        if r in ('fcc', 'ra', 'sp'):
            continue
        locs.append(('float %s;' if r.startswith('f') and r[1:].isdigit() else 'int %s;') % r)
    plist = ['int %s' % ('a%d' % i if i < 4 else 'a%d' % i) for i in range(nparams)] + ['float %s' % f for f in fparams]
    # a4..a7 live in t0..t3 : rename
    body = '\n'.join(lines)
    rt = {'void': 'void', 'int': 'int', 'float': 'float'}[retmode]
    head = '%s func_%s(%s) {' % (rt, addr, ', '.join(plist) or 'void')
    ndecl_s = ndecl[:]
    txt = '\n'.join(decls + protos) + '\n\n' + head + '\n' + '\n'.join('    ' + d for d in locs + ndecl_s) + '\n' + body + '\n}\n'
    return txt, ambn[0]


def main():
    outdir = ROOT / 'build/_cf'
    outdir.mkdir(exist_ok=True)
    for addr in sys.argv[1:]:
        made = 0
        try:
            _, nb = build(addr, 'void', ())
            if nb > 3:
                raise Bail('amb')
            import os
            for style in (0, 1):
                _, _ = build(addr, 'void', (), style)
                hint = LAST_LIVE_OUT[0]
                for rm in (os.environ.get('RET', 'void,int,float').split(',')):
                    for bits in itertools.product((False, True), repeat=nb):
                        for hh in (None, hint):
                            t, _ = build(addr, rm, bits, style, hh)
                            (outdir / ('func_%s.v%d.c' % (addr, made))).write_text(t)
                            made += 1
            print(addr, 'variants', made)
        except Bail as e:
            print(addr, 'bail:', e)
        except Exception as e:
            print(addr, 'bail: crash', repr(e)[:70])


main()
