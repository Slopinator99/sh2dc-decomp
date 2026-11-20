"""Source rewrites for m2c drafts that mwcc compiles differently from the original (tools/m2c_batch.py --rewrite).

Each rewrite turns one m2c habit into the form the original code was written in; variants() returns every
combination worth compiling. A variant is only ever accepted when the compiled object is byte-identical.

- loops:   m2c's `loop_N: if (c) { ...; goto loop_N; }` becomes `while (c) { ... }`; mwcc compiles the while form
           with the test at the bottom, like the original.
- arrays:  `*(&D + (i * 4))` on an untyped (M2C_UNK, s32) extern scales the index twice; it becomes `(&D[i])`.
- casts:   `M2C_BITWISE(s32, f)` of a float is a conversion in the original, not a bit copy.
- unsigned: raw globals as u32 when the original shifts them with srl.
- nots:    `x = y == 0;` / `return y == 0;` as `!y` (mwcc emits sltu/xori for `!`, xor/sltiu for `== 0`).
- bytes:   `(&D + (n * K))` with K not a multiple of 4 (or a cast byte pointer) on an untyped extern: `s8 D[]`.
- sp_locals: m2c names stack locals by their original offset (spXX). Locals used only as `&spXX` become byte
           arrays sized to the gap to the next local, so the frame keeps the original layout.
- copies:  runs of `M2C_FIELD(&a, T *, o) = M2C_FIELD(&b, T *, o);` are one struct copy in the original.
- cse:     `#pragma opt_common_subs on`.
- voidp:   unprototyped callees get a prototype from the call: `void *` for address arguments, s32 otherwise
           (mwcc then sets up the addresses first, as the original often does).
- gap_args: a call with fewer arguments than the context prototype has parameters, where the asm never writes
           some $aN below that count: m2c dropped that argument (the original passed an uninitialized local).
- byteidx: `T = i * K; ... &D + T` on an untyped extern: T is already a byte offset.
- switches: a chain of 3+ `==` (or `!=` guarding a return) on one variable is a switch with shared case bodies,
           labels in reverse m2c order (mwcc tests the cases last to first).
- pragmas: `#pragma usefloatacc on` when the original uses the FPU accumulator (mula.s/madd.s/msub.s/adda.s) and
           `#pragma fast_fptosi on` when it truncates inline (cvt.w.s, raw word 0x46000024 and friends).
"""
import itertools
import re


def loops(t):
    lines = t.split("\n")
    out, i = [], 0
    while i < len(lines):
        m = re.match(r"^(loop_\d+):$", lines[i])
        if m and i + 1 < len(lines):
            h = re.match(r"^(\s*)if \((.*)\) \{$", lines[i + 1])
            if h:
                ind, j = h.group(1), i + 2
                while j < len(lines) and lines[j] != ind + "}":
                    j += 1
                if j < len(lines) and lines[j - 1].strip() == "goto %s;" % m.group(1):
                    body = lines[i + 2:j - 1]
                    if not any(m.group(1) in b for b in body):
                        out.append(ind + "while (%s) {" % h.group(2))
                        out += body
                        out.append(ind + "}")
                        i = j + 1
                        continue
        out.append(lines[i])
        i += 1
    return "\n".join(out)


def arrays(t):
    syms = set(re.findall(r"^extern (?:M2C_UNK|s32) (D_\w+);$", t, re.M))

    def rep(m):
        s, e, k = m.group(1), m.group(2), int(m.group(3), 0)
        if s not in syms or k % 4:
            return m.group(0)
        return "(&%s[%s])" % (s, e if k == 4 else "(%s) * %d" % (e, k // 4))

    t = re.sub(r"\(&(D_\w+) \+ \(([^()]+) \* (0x[0-9A-Fa-f]+|\d+)\)\)", rep, t)
    t = re.sub(r"\*\(&(D_\w+)\[", r"*(&\1[", t)
    for s in syms:
        if "&%s[" % s in t:
            t = re.sub(r"^extern (?:M2C_UNK|s32) %s;$" % s, "extern s32 %s[];" % s, t, flags=re.M)
    return t


def casts(t):
    return re.sub(r"M2C_BITWISE\((s32|s16|u16|u8|s8|u32), ", r"(\1)(", t)


def unsigned(t):
    """m2c types raw globals as s32; the original's srl (not sra) on them says they were unsigned"""
    t = t.replace("(volatile s32 *)", "(volatile u32 *)")
    return re.sub(r"^extern s32 (D_\w+);$", r"extern u32 \1;", t, flags=re.M)


def nots(t):
    t = re.sub(r"(\w+ = )(\w[\w\[\]\->.() ]*?) == 0;", r"\1!\2;", t)
    return re.sub(r"(return )(\w[\w\[\]\->.() ]*?) == 0;", r"\1!\2;", t)


FUSED = re.compile(r"\b(mula|madd|msub|adda|madda|msuba)\.s\b")
TRUNC = re.compile(r"cvt\.w\.s|\.word\s+0x4600..24\b|0x4600..24\b")


def pragmas(t, asm):
    p = []
    if FUSED.search(asm):
        p.append("#pragma usefloatacc on")
    if TRUNC.search(asm):
        p.append("#pragma fast_fptosi on")
    return ("\n".join(p) + "\n" + t) if p else t


UNTYPED = r"(?:M2C_UNK|s32|int|u32)"


def bytes_(t):
    syms = set(re.findall(r"^extern %s (D_\w+);$" % UNTYPED, t, re.M))
    hit = set()

    def rep(m):
        if m.group(1) not in syms:
            return m.group(0)
        hit.add(m.group(1))
        return "(%s + " % m.group(1)
    t = re.sub(r"\((?:signed char|s8|u8) \*\)\(&(D_\w+) \+ ", rep, t)
    t = re.sub(r"\(&(D_\w+) \+ (?=\([^()]+ \* (?:0x[0-9A-Fa-f]*[1235679ABDEFabdef]|\d*[13579])\))", rep, t)
    for d in hit:
        t = re.sub(r"^extern %s %s;$" % (UNTYPED, d), "extern s8 %s[];" % d, t, flags=re.M)
    return t


SPDECL = re.compile(r"^    \w+ (sp[0-9A-F]+);\n", re.M)


def sp_locals(t, last=0x10):
    decl = {m.group(1): m.group(0) for m in SPDECL.finditer(t)}
    only = [n for n in decl if re.search(r"&%s\b" % n, t)
            and len(re.findall(r"\b%s\b" % n, t)) == len(re.findall(r"&%s\b" % n, t)) + 1]
    if not only:
        return t
    offs = sorted(int(n[2:], 16) for n in decl)
    # ascending offsets: mwcc gives the first declared local the lowest stack slot
    first = min(t.find(decl[n]) for n in only)
    for n in only:
        t = t.replace(decl[n], "", 1)
    t = t[:first] + "".join(decl[n] for n in sorted(only, key=lambda x: int(x[2:], 16))) + t[first:]
    for n in only:
        off = int(n[2:], 16)
        nxt = [x for x in offs if x > off]
        size = (nxt[0] - off) if nxt else last
        t = t.replace(decl[n], "    u8 %s[0x%X] __attribute__((aligned(%d)));\n" % (n, size, 16 if off % 16 == 0 else 4))
        t = re.sub(r"&%s\b" % n, n, t)
    return t


COPY = re.compile(r"^(\s*)M2C_FIELD\((&?\w+), ([\w ]+) \*, (0x[0-9A-Fa-f]+|\d+)\) = "
                  r"M2C_FIELD\((&?\w+), \3 \*, \4\);$")
WIDTH = {"long long": 16, "s64": 8, "u64": 8, "s16": 2, "u16": 2, "s8": 1, "u8": 1}


def copies(t):
    """runs of field-by-field copies between the same two objects become one copy of a struct of that size"""
    lines, out, sizes, i = t.split("\n"), [], set(), 0
    while i < len(lines):
        m = COPY.match(lines[i])
        j, end = i, 0
        while m and j < len(lines):
            k = COPY.match(lines[j])
            if not k or k.group(2) != m.group(2) or k.group(5) != m.group(5):
                break
            end = max(end, int(k.group(4), 0) + WIDTH.get(k.group(3), 4))
            j += 1
        if not m or j - i < 2:
            out.append(lines[i])
            i += 1
            continue
        out.append("%s*(CPY%d *)%s = *(CPY%d *)%s;" % (m.group(1), end, m.group(2), end, m.group(5)))
        sizes.add(end)
        i = j
    if not sizes:
        return t
    return "".join("typedef struct { unsigned char b[%d]; } CPY%d;\n" % (n, n) for n in sorted(sizes)) + "\n".join(out)


def cse(t):
    return "#pragma opt_common_subs on\n" + t


ARGSPLIT = re.compile(r", (?![^()]*\))")


def voidp(t):
    """unprototyped callees get a prototype from their first call: `void *` for address arguments, s32 otherwise"""
    for m in list(re.finditer(r"^([\w ]+?\**) ?(func_[0-9A-F]{8})\(\);$", t, re.M)):
        name = m.group(2)
        calls = re.findall(r"\b%s\(([^;]*)\);" % name, t[m.end():])
        if not calls or not calls[0].strip() or len({len(ARGSPLIT.split(c)) for c in calls}) != 1:
            continue
        args = [a.strip() for a in ARGSPLIT.split(calls[0])]
        addr = [a.startswith(("&", "sp", "(s8 *)")) for a in args]
        if not any(addr) or any(re.search(r"\d\.\d|f32|float", a) for a in args):
            continue
        ps = ", ".join("void *" if x else "s32" for x in addr)
        t = t.replace(m.group(0), "%s %s(%s);" % (m.group(1), name, ps), 1)
    return t


_NPARAMS = None


def nparams():
    """parameter counts of the prototypes in build/m2c_ctx.h (the stripped CTX_C copy has none)"""
    global _NPARAMS
    if _NPARAMS is None:
        _NPARAMS = {}
        try:
            for m in re.finditer(r"\b(func_[0-9A-F]{8})\(([^)\n]*)\);", open("build/m2c_ctx.h").read()):
                ps = [p for p in m.group(2).split(",") if p.strip() and p.strip() != "void"]
                _NPARAMS[m.group(1)] = len(ps)
        except OSError:
            pass
    return _NPARAMS


def gap_args(t, asm):
    written = set(re.findall(r"^\s*(?:/\*.*?\*/\s*)?(?!s[bhwdq]\b|swc1|sdc1|sqc2)[a-z0-9.]+\s+\$a([0-3]),", asm, re.M))
    unset = [r for r in range(4) if str(r) not in written]
    if not unset:
        return t
    np_, hit, fixed = nparams(), False, set()

    def rep(m):
        nonlocal hit
        n = np_.get(m.group(1))
        args = [a.strip() for a in ARGSPLIT.split(m.group(2))] if m.group(2).strip() else []
        miss = [r for r in unset if r < (n or 0)]
        if not n or len(args) + len(miss) != n:
            return m.group(0)
        for r in miss:
            args.insert(r, "u_a%d" % r)
        hit = True
        fixed.add((m.group(1), n))
        return "%s(%s)" % (m.group(1), ", ".join(args))
    b = [x.start() for x in re.finditer(r"^[^\s#/].*\) \{$", t, re.M)]
    if not b:
        return t
    nl = t.index("\n", b[-1]) + 1   # the definition line itself is not a call
    head, body = t[:nl], t[nl:]
    body = re.sub(r"\b(func_[0-9A-F]{8})\(((?:[^()]|\([^()]*\))*)\)", rep, body)
    if not hit:
        return t
    decl = "".join("    s32 u_a%d;\n" % r for r in unset if "u_a%d" % r in body)
    for name, n in fixed:   # a prototype in the draft with the shorter parameter list
        head = re.sub(r"^([^\n(]*\b%s)\([^)\n]+\);$" % name,
                      lambda x: x.group(0) if re.search(r"f32|float", x.group(0)) else
                      "%s(%s);" % (x.group(1), ", ".join(["s32"] * n)), head, flags=re.M)
    return head + decl + body


def byteidx(t):
    """`T = i * K; ... &D + T` on an untyped extern: T is a byte offset, which `&D + T` scales again by 4"""
    syms = set(re.findall(r"^extern %s (D_\w+);$" % UNTYPED, t, re.M))
    temps = set(re.findall(r"^\s*(\w+) = [^;]*(?:\* (?:0x[0-9A-Fa-f]+|\d+)|<< \w+);$", t, re.M))
    if not syms or not temps:
        return t

    def rep(m):
        if m.group(1) not in syms or m.group(2) not in temps:
            return m.group(0)
        return "(M2C_UNK *)((s8 *)&%s + %s)" % (m.group(1), m.group(2))
    return re.sub(r"&(D_\w+) \+ (\w+)\b(?![\[(.]|->)", rep, t)


CHAIN_EQ = re.compile(r"^( *)if \(\((\w+) == (\w+)\)((?: \|\| \(\2 == \w+\))+)\) \{$")
CHAIN_NE = re.compile(r"^( *)if \(\((\w+) != (\w+)\)((?: && \(\2 != \w+\))+)\) \{$")


def switches(t):
    """`if ((v == A) || (v == B) || (v == C)) { body }` (or `if ((v != A) && ...) { return; } rest`) is a switch whose
    cases share one body; mwcc compares the cases in reverse source order, so the labels go in reverse m2c order"""
    ls = t.split("\n")
    i = 0
    while i < len(ls):
        m = CHAIN_EQ.match(ls[i]) or CHAIN_NE.match(ls[i])
        if not m:
            i += 1
            continue
        ind, v = m.group(1), m.group(2)
        vals = [m.group(3)] + re.findall(r"\(%s [!=]= (\w+)\)" % v, m.group(4))
        if len(vals) < 3:
            i += 1
            continue
        end = next((j for j in range(i + 1, len(ls)) if ls[j] == ind + "}" or ls[j].startswith(ind + "} ")), None)
        if end is None or ls[end] != ind + "}":
            i += 1
            continue
        if m.re is CHAIN_EQ:
            body, stop = ls[i + 1:end], end + 1
        else:
            if [l.strip() for l in ls[i + 1:end]] != ["return;"]:
                i += 1
                continue
            stop = next((j for j in range(end + 1, len(ls)) if ls[j].strip() and not ls[j].startswith(ind)), None)
            if stop is None:
                i += 1
                continue
            body = ls[end + 1:stop]
        if any(re.search(r"\b(break|continue|case|default)\b", l) for l in body):
            i += 1
            continue
        new = [ind + "switch (%s) {" % v] + [ind + "case %s:" % x for x in reversed(vals)] + body + \
              [ind + "    break;", ind + "}"]
        ls[i:stop] = new
        i += len(new)
    return "\n".join(ls)


def variants(text, asm):
    """the rewrites that change this draft, alone and combined (most combined first), without duplicates"""
    steps = [loops, arrays, bytes_, byteidx, casts, nots, copies, sp_locals, voidp, switches, lambda t: gap_args(t, asm), cse,
             lambda t: pragmas(t, asm)]
    if re.search(r"\bsrl\b", asm):
        steps.append(unsigned)
    steps = [f for f in steps if f is cse or f(text) != text]
    seen, out = {text}, []
    for n in range(len(steps), 0, -1):
        for combo in itertools.combinations(steps, n):
            v = text
            for f in combo:
                v = f(v)
            if v not in seen:
                seen.add(v)
                out.append(v)
    return out
