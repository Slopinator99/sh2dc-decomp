"""Make m2c drafts compile under mwcc (tools/m2c_batch.py runs these before mw_fix). They don't change meaning.

- sp_struct: m2c declares only the first local of a stack struct whose address it saw taken (`f32 sp20; f(&sp20);`)
             and reads the other fields as undeclared spXX. The group becomes one struct with fields at the
             original offsets, so `&sp20` still points at the start and sp28 is the field at +8.
- unset_args: `M2C_ERROR(/* Read from unset register $aN */)` is a parameter m2c's context prototype left out;
             it becomes argN, added to the parameter list (s32 *, or s32 when it is never dereferenced).
- ptr_shift: shifts of an address (`&D << 4`) on an int.
- raw_addr:  `*(0x70000000 + (...))` gets a pointer type.
"""
import re

SIZE = {"s8": 1, "u8": 1, "M2C_UNK8": 1, "s16": 2, "u16": 2, "M2C_UNK16": 2, "s64": 8, "u64": 8, "M2C_UNK64": 8,
        "f64": 8, "long long": 8}


def size_of(ty):
    return 4 if ty.endswith("*") else SIZE.get(ty, 4)


def body_start(t):
    ms = list(re.finditer(r"^[^\s#/].*\) \{$", t, re.M))
    return ms[-1].start() if ms else 0


def sp_struct(t):
    b = body_start(t)
    head, body = t[:b], t[b:]
    decl = {m.group(2): (m.group(1), m.group(0)) for m in re.finditer(r"^    ([\w ]+?\**) ?(sp[0-9A-F]+);\n", body, re.M)}
    used = set(re.findall(r"\b(sp[0-9A-F]+)\b", body))
    undef = sorted((u for u in used if u not in decl), key=lambda n: int(n[2:], 16))
    if not undef:
        return t
    off = lambda n: int(n[2:], 16)
    taken = sorted((d for d in decl if re.search(r"&%s\b" % d, body)), key=off)
    groups = {}
    for u in undef:
        lo = [d for d in taken if off(d) < off(u)]
        if not lo:
            return t
        groups.setdefault(lo[-1], []).append(u)
    for base, us in groups.items():
        end = off(us[-1])
        members = sorted([n for n in decl if off(base) <= off(n) <= end] + us, key=off)
        bty = decl[base][0]
        fields, pos = [], off(base)
        for n in members:
            ty = decl[n][0] if n in decl else (bty if size_of(bty) <= 8 and not bty.endswith("*") else "s32")
            if off(n) < pos:
                return t
            if off(n) > pos:
                fields.append("u8 p%X[%d];" % (pos, off(n) - pos))
            fields.append("%s f%X;" % (ty, off(n)))
            pos = off(n) + size_of(ty)
        sname = "%s_s" % base
        sdecl = "    struct { %s } %s;\n" % (" ".join(fields), sname)
        body = body.replace(decl[base][1], sdecl, 1)
        for n in members:
            if n in decl and n != base:
                body = body.replace(decl[n][1], "", 1)
        for n in members:
            body = re.sub(r"\b%s\b(?!_s)" % n, "%s.f%X" % (sname, off(n)), body)
    return head + body


UNSET = re.compile(r"M2C_ERROR\(/\* Read from unset register \$a([0-3]) \*/\)")


def unset_args(t):
    regs = sorted({int(r) for r in UNSET.findall(t)})
    if not regs:
        return t
    b = body_start(t)
    m = re.match(r"^(.*?\w+)\(([^)]*)\) \{$", t[b:].split("\n", 1)[0])
    if not m:
        return t
    ps = [p.strip() for p in m.group(2).split(",") if p.strip() and p.strip() != "void"]
    names = [re.search(r"(\w+)$", p).group(1) if re.search(r"(\w+)$", p) else "" for p in ps]
    for r in range(max(regs) + 1):
        n = "arg%d" % r
        if r < len(ps):
            if not names[r]:
                return t
            continue
        deref = re.search(r"\*M2C_ERROR\(/\* Read from unset register \$a%d \*/\)" % r, t)
        ps.append(("s32 *" if deref else "s32 ") + n)
    line = "%s(%s) {" % (m.group(1), ", ".join(ps))
    t = t[:b] + line + t[b + len(m.group(0)):]
    names += ["arg%d" % r for r in range(len(names), max(regs) + 1)]
    return UNSET.sub(lambda x: names[int(x.group(1))], t)


def ptr_shift(t):
    return re.sub(r"\(&(\w+) (<<|>>) ", r"((s32)&\1 \2 ", t)


def raw_addr(t):
    return re.sub(r"\*\((0x[0-9A-Fa-f]{6,8} \+ \()", r"*(volatile s32 *)(\1", t)


A4 = "M2C_ERROR(/* Read from unset register $a4 */)"
T0 = re.compile(r"(?:addiu|ori)\s+\$t0, \$zero, (-?0x[0-9A-Fa-f]+|-?\d+)\s*$|paddub\s+\$t0, \$zero, \$zero\s*$")


def arg5(t, asm):
    """m2c reads a 5th argument (in $t0) as unset; it is the constant the asm loads into $t0 before that call.
    Only when every $a4 read lines up with one `$t0 = constant` in front of a jal, in order."""
    n = t.count(A4)
    if not n or not asm:
        return t
    vals, cur = [], None
    for l in asm.split("\n"):
        ins = re.sub(r"^.*\*/\s*", "", l).strip()
        m = T0.search(ins)
        if m:
            cur = m.group(1) or "0"
        elif re.match(r"jalr?\s", ins):
            if cur is not None:
                vals.append(cur)
            cur = None
        elif re.search(r"\$t0\b", ins.split(",")[0]):
            cur = None
    if len(vals) != n:
        return t
    for v in vals:
        t = t.replace(A4, v, 1)
    return t


def fix(t, asm=None):
    for f in (own_proto, sp_struct, unset_args, ptr_shift, raw_addr, lambda x: arg5(x, asm)):
        try:
            t = f(t)
        except Exception:
            pass
    return t


OPERAND = r"(?<![\w)\]])(&?[A-Za-z_][\w]*(?:(?:->|\.)\w+|\[[^\[\]]*\])*)"


def int_operands(line):
    """mwcc's `illegal operand`: the operands of shifts, `-`, `&` and comparisons on this line as s32 (NULL as 0)"""
    l = line.replace("!= NULL", "!= 0").replace("== NULL", "== 0")
    if l != line:
        return l
    l = re.sub(OPERAND + r" (<<|>>|-|&|==|!=) ", r"(s32)\1 \2 ", line)
    return re.sub(r" (-|==|!=) " + OPERAND + r"(?![\w(\[.]|->)", r" \1 (s32)\2", l)


def own_proto(t):
    """the context's prototype of the function itself conflicts with the parameters m2c found"""
    b = body_start(t)
    m = re.search(r"\b(func_[0-9A-F]{8})\(", t[b:].split("\n", 1)[0])
    if not m:
        return t
    head = re.sub(r"^[^\n]*\b%s\([^;\n]*\);\n" % m.group(1), "", t[:b], flags=re.M)
    return head + t[b:]
