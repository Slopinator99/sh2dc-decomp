"""Source rewrites for m2c drafts that mwcc compiles differently from the original (tools/m2c_batch.py --rewrite).

Each rewrite turns one m2c habit into the form the original code was written in; variants() returns every
combination worth compiling. A variant is only ever accepted when the compiled object is byte-identical.

- loops:   m2c's `loop_N: if (c) { ...; goto loop_N; }` becomes `while (c) { ... }`; mwcc compiles the while form
           with the test at the bottom, like the original.
- arrays:  `*(&D + (i * 4))` on an untyped (M2C_UNK, s32) extern scales the index twice; it becomes `(&D[i])`.
- casts:   `M2C_BITWISE(s32, f)` of a float is a conversion in the original, not a bit copy.
- unsigned: raw globals as u32 when the original shifts them with srl.
- nots:    `x = y == 0;` / `return y == 0;` as `!y` (mwcc emits sltu/xori for `!`, xor/sltiu for `== 0`).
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


def variants(text, asm):
    """the rewrites that change this draft, alone and combined (most combined first), without duplicates"""
    steps = [loops, arrays, casts, nots, lambda t: pragmas(t, asm)]
    if re.search(r"\bsrl\b", asm):
        steps.append(unsigned)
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
