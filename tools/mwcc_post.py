"""Post-pass for mwccps2 objects: remove the hazard nop our mwcc puts after `mfc1 rt, $fs` when the next instruction
reads rt. The original toolchain did not emit that nop (see docs/progress.md, "The mfc1 hazard nop"); it is opt-in
per file with `--orig-mfc1` in the CFLAGS comment.

`--asm-mark` (also opt-in per file) deletes every marker word `sll $zero, $zero, 1` (0x00000040, never emitted by
the compiler). An inline asm block writes `.word 0x00000040` where the original toolchain had no hazard nop, e.g.
`asm { mtc1 i, f; .word 0x00000040; cvt.s.w f, f }` for the original's in-place int-to-float conversion: our
assembler inserts a nop after `mtc1` when the next instruction reads the register, but not when an opaque `.word`
follows (include/asm_mark.h has the macros). `.word 0x00000080` (`sll $zero, $zero, 2`) deletes itself and the
instruction after it: an asm block uses it for a dummy instruction that only exists to keep a value live in its GPR
(mwcc otherwise folds `lw rX; mtc1 rX, fN` into `lwc1 fN`, even inside asm).

Both removals then redo mwcc's 8-byte branch-target padding (`realign`): mwcc placed its pad nops for the layout with
our extra words in it, so after an odd number of removals the next pad nop is removed as well. Without this a loop
condition or call-return label ends up with one nop too many (the "scheduler nop at a loop latch" of
docs/progress.md, 2026-11-26 part 5).

`--tu-context` (opt-in per file) empties the `.text` of one function named `tu_context`. The original source files held
more functions than the one we compile, and mwcc carries one piece of state from function to function: the largest
number of argument registers any 64-bit runtime helper (dpadd, _dpflt, __muldi3, ...) needed so far in the file is kept
out of the values that live up to a later helper call (so a value sits in a2 instead of a0). `tu_context` stands for
the earlier function that raised it: it only sets that state, and is dropped the way the original linker dropped
unused functions. It must not be called by anything. See docs/handmatch-plan.md, "Round 10 lessons".

`--tu-callee` (opt-in per file) turns every static function named `callee_<name>` into the external symbol `<name>`. When
a function and its callee were in the same original source file, mwcc knows which registers the callee leaves alone and
keeps values in them across the call. A file that holds only the caller defines the callee a second time under this
name; the copy is dropped here, and the call goes to the real function.

  mwcc_post.py [--mfc1] [--mark] [--tu-context] [--tu-callee] in.o out.o      (default: --mfc1)

The object stays a valid relocatable: .text is shrunk in place (other sections keep their file offsets), PC-relative
branches inside .text are re-aimed, and relocation offsets, R_MIPS_26/R_MIPS_32 addends against .text and .text
symbol values/sizes are shifted. Each `.text` section is handled on its own (mwcc gives every function its own
section, so a file with several functions works too); a section holding several functions is refused for nops
before its last function, because the padding between them comes from their alignment.
"""
import struct
import sys

SHT_SYMTAB, SHT_REL = 2, 9
R_MIPS_32, R_MIPS_26, R_MIPS_HI16, R_MIPS_LO16 = 2, 4, 5, 6


def reads(word, reg):
    """does this instruction read GPR `reg` through its rs or rt field (conservative)"""
    if word == 0:
        return False
    return reg != 0 and (((word >> 21) & 31) == reg or ((word >> 16) & 31) == reg)


def branch_offset(word):
    """the 16-bit PC-relative offset field if this is a conditional branch, else None"""
    op = word >> 26
    if op in (4, 5, 6, 7, 20, 21, 22, 23):  # beq bne blez bgtz + likely forms
        return word & 0xFFFF
    if op == 1 and ((word >> 16) & 31) in (0, 1, 2, 3, 16, 17, 18, 19):  # REGIMM bltz bgez ... bltzal bgezal
        return word & 0xFFFF
    if op == 17 and ((word >> 21) & 31) == 8:  # bc1f/bc1t/bc1fl/bc1tl
        return word & 0xFFFF
    return None


MARK = 0x00000040
MARK_DEL = 0x00000080  # `sll $zero, $zero, 2`: delete this word and the instruction after it


def is_jump(word):
    """branch or jump with a delay slot"""
    op = word >> 26
    return op in (2, 3) or (op == 0 and (word & 0x3F) in (8, 9)) or branch_offset(word) is not None


def realign(text, dels):
    """mwcc pads some branch targets to 8 bytes with a nop: always a for loop's condition block, and in general a
    label inside a loop that is also reached by falling through (134 of 136 such labels in the matched overlays),
    sometimes a label after a call. It places the pads for the layout before our words are removed. Each removed
    word flips the parity of what follows, so after an odd number of removals the next pad goes too, or, if the
    next in-loop fall-through label has no pad, one is put before it. That gives the layout the original
    toolchain (no hazard nop to remove) produced. A pad is a nop that is not in a delay slot and does not follow
    an `mfc1`, directly before a branch target. Returns (positions to remove, positions to put a nop before)."""
    n = len(text) // 4
    w = [struct.unpack_from("<I", text, 4 * i)[0] for i in range(n)]
    targets, loops = set(), []
    for i in range(n):
        off = branch_offset(w[i])
        if off is not None:
            t = i + 1 + ((off ^ 0x8000) - 0x8000)
            targets.add(t)
            if t <= i:
                loops.append((t, i))

    def uncond(x):  # b, j, jr
        return (x >> 16) == 0x1000 or x >> 26 == 2 or (x >> 26 == 0 and (x & 0x3F) == 8)

    def pad(i):
        return (w[i] == 0 and i + 1 in targets and i >= 1 and 4 * (i - 1) not in dels and not is_jump(w[i - 1])
                and not (w[i - 1] >> 26 == 17 and (w[i - 1] >> 21) & 31 == 0))

    out, ins = set(dels), []
    odd = False
    for i in range(n):
        if 4 * i in dels:
            odd = not odd
            continue
        if not odd:
            continue
        if pad(i):
            out.add(4 * i)
            odd = False
        elif (i in targets and i >= 2 and not pad(i - 1) and not uncond(w[i - 2])
              and any(t < i <= k for t, k in loops)):
            ins.append(4 * i)
            odd = False
    return sorted(out), ins


def find_nops(text, mfc1=True, mark=False):
    out = []
    for i in range(0, len(text), 4):
        if out and out[-1] == i:
            continue
        cur, = struct.unpack_from("<I", text, i)
        if mark and cur == MARK:
            out.append(i)
        elif mark and cur == MARK_DEL and i + 4 < len(text):
            out += [i, i + 4]
        elif mfc1 and 4 <= i < len(text) - 4:
            prev, nxt = (struct.unpack_from("<I", text, i + d)[0] for d in (-4, 4))
            if cur == 0 and prev >> 26 == 17 and (prev >> 21) & 31 == 0 and reads(nxt, (prev >> 16) & 31):
                out.append(i)
    return out


REALIGN = True


def process(data, mfc1=True, mark=False):
    data = bytearray(data)
    shoff, = struct.unpack_from("<I", data, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", data, 0x2E)
    secs = []
    for k in range(shnum):
        secs.append(list(struct.unpack_from("<IIIIIIIIII", data, shoff + k * shentsize)))
    names = secs[shstrndx]
    name = lambda s: data[names[4] + s[0]:data.index(b"\0", names[4] + s[0])].decode()
    # mwcc gives every function its own .text section; each is shrunk on its own
    total = 0
    for ti in [k for k, s in enumerate(secs) if name(s) == ".text"]:
        total += process_section(data, secs, shoff, shentsize, ti, mfc1, mark)
    return bytes(data), total


def process_section(data, secs, shoff, shentsize, ti, mfc1, mark):
    t = secs[ti]
    text = data[t[4]:t[4] + t[5]]
    dels = find_nops(text, mfc1, mark)
    if not dels:
        return 0
    ins = []
    if REALIGN:
        dels, ins = realign(text, dels)

    def moved(addr):
        return addr - 4 * sum(1 for p in dels if p < addr) + 4 * sum(1 for p in ins if p <= addr)

    symtab = next(k for k, s in enumerate(secs) if s[1] == SHT_SYMTAB)
    st = secs[symtab]
    syms = []
    for j in range(st[5] // 16):
        o = st[4] + j * 16
        nm, val, size, info, other, shndx = struct.unpack_from("<IIIBBH", data, o)
        syms.append([o, val, size, info, shndx])
    funcs = sorted(s[1] for s in syms if s[4] == ti and s[3] & 0xF == 2)
    if any(f > dels[0] for f in funcs):
        sys.exit("mwcc_post: nop to remove is before another function of the same object (padding not handled)")

    # branches inside .text (positions and targets before removal)
    newtext = bytearray()
    layout = []  # original position of each new word (None for an inserted pad)
    for i in range(0, len(text), 4):
        if i in ins:
            newtext += bytes(4)
            layout.append(None)
        if i in dels:
            continue
        layout.append(i)
        w, = struct.unpack_from("<I", text, i)
        off = branch_offset(w)
        if off is not None:
            target = i + 4 + ((off ^ 0x8000) - 0x8000) * 4
            if 0 <= target <= len(text):
                noff = (moved(target) - moved(i) - 4) // 4
                w = (w & 0xFFFF0000) | (noff & 0xFFFF)
        newtext += struct.pack("<I", w)

    # self-check: every re-aimed branch lands on the instruction it aimed at before (compared by original position,
    # since a target may itself be a re-aimed branch)
    for i in range(0, len(text), 4):
        if i in dels:
            continue
        w, = struct.unpack_from("<I", text, i)
        off = branch_offset(w)
        if off is None:
            continue
        target = i + 4 + ((off ^ 0x8000) - 0x8000) * 4
        if 0 <= target < len(text) and target not in dels:
            nw, = struct.unpack_from("<I", newtext, moved(i))
            nt = moved(i) + 4 + (((nw & 0xFFFF) ^ 0x8000) - 0x8000) * 4
            if not 0 <= nt // 4 < len(layout) or layout[nt // 4] != target:
                sys.exit("mwcc_post: branch at %#x lost its target" % i)

    # relocations
    for s in secs:
        if s[1] != SHT_REL:
            continue
        target_sec = s[7]
        for j in range(s[5] // 8):
            o = s[4] + j * 8
            roff, rinfo = struct.unpack_from("<II", data, o)
            sym, rtype = rinfo >> 8, rinfo & 0xFF
            if target_sec == ti:
                if roff in dels:
                    sys.exit("mwcc_post: relocation on a removed nop")
                # patch the addend in the already-rebuilt text
                if sym < len(syms) and syms[sym][4] == ti and rtype in (R_MIPS_26, R_MIPS_HI16, R_MIPS_LO16):
                    sval = syms[sym][1]
                    pos = moved(roff)
                    w, = struct.unpack_from("<I", newtext, pos)
                    if rtype == R_MIPS_26:
                        a = (w & 0x3FFFFFF) << 2
                        na = moved(sval + a) - moved(sval)
                        w = (w & 0xFC000000) | ((na >> 2) & 0x3FFFFFF)
                        struct.pack_into("<I", newtext, pos, w)
                    elif moved(sval + 0x7FFF) != moved(sval) and rtype == R_MIPS_LO16:
                        sys.exit("mwcc_post: HI16/LO16 against .text crossing a removed nop")
                struct.pack_into("<I", data, o, moved(roff))
            elif sym < len(syms) and syms[sym][4] == ti and rtype == R_MIPS_32:
                sec = secs[target_sec]
                a, = struct.unpack_from("<I", data, sec[4] + roff)
                sval = syms[sym][1]
                struct.pack_into("<I", data, sec[4] + roff, moved(sval + a) - moved(sval))

    # symbols in .text
    for o, val, size, info, shndx in syms:
        if shndx == ti:
            nv = moved(val)
            ns = moved(val + size) - nv if size else 0
            struct.pack_into("<II", data, o + 4, nv, ns)

    data[t[4]:t[4] + len(newtext)] = newtext
    data[t[4] + len(newtext):t[4] + t[5]] = bytes(t[5] - len(newtext))
    t[5] = len(newtext)
    struct.pack_into("<IIIIIIIIII", data, shoff + ti * shentsize, *t)
    return len(dels) - len(ins)


def drop_context(data):
    """empty the section of the function `tu_context` (size 0, no relocations); refuse if anything refers to it"""
    data = bytearray(data)
    shoff, = struct.unpack_from("<I", data, 0x20)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x2E)
    sh = [list(struct.unpack_from("<IIIIIIIIII", data, shoff + i * shentsize)) for i in range(shnum)]
    st = next(s for s in sh if s[1] == SHT_SYMTAB)
    strs = sh[st[6]]
    hit = None
    for n in range(st[5] // 16):
        o = st[4] + 16 * n
        name, _, _, info, _, shndx = struct.unpack_from("<IIIBBH", data, o)
        p = strs[4] + name
        if info & 15 == 2 and data[p:data.index(0, p)] == b"tu_context":
            hit = (n, o, shndx)
    if not hit:
        sys.exit("mwcc_post: --tu-context without a function tu_context")
    n, o, ti = hit
    alone = [m for m in range(st[5] // 16) if m != n
             and data[st[4] + 16 * m + 12] & 15 == 2 and struct.unpack_from("<H", data, st[4] + 16 * m + 14)[0] == ti]
    if alone:
        sys.exit("mwcc_post: tu_context shares its section with another function")
    for i, s in enumerate(sh):
        if s[1] != SHT_REL:
            continue
        if s[7] == ti:
            s[5] = 0
            struct.pack_into("<IIIIIIIIII", data, shoff + i * shentsize, *s)
        elif sh[s[7]][2] & 4:  # executable section: nothing may call tu_context
            for r in range(s[4], s[4] + s[5], 8):
                if struct.unpack_from("<I", data, r + 4)[0] >> 8 == n:
                    sys.exit("mwcc_post: tu_context is referenced")
    sh[ti][5] = 0
    struct.pack_into("<IIIIIIIIII", data, shoff + ti * shentsize, *sh[ti])
    struct.pack_into("<I", data, o + 8, 0)
    return bytes(data)


def drop_callees(data):
    """replace every static function `callee_<name>` by the undefined symbol `<name>` and empty its section"""
    data = bytearray(data)
    shoff, = struct.unpack_from("<I", data, 0x20)
    shentsize, shnum = struct.unpack_from("<HH", data, 0x2E)
    sh = [list(struct.unpack_from("<IIIIIIIIII", data, shoff + i * shentsize)) for i in range(shnum)]
    sti = next(i for i, s in enumerate(sh) if s[1] == SHT_SYMTAB)
    st = sh[sti]
    strs = sh[st[6]]
    syms = [struct.unpack_from("<IIIBBH", data, st[4] + 16 * n) for n in range(st[5] // 16)]
    new = {}  # old symbol number -> new one
    for n, (name, _, _, info, other, shndx) in enumerate(syms):
        if info & 15 != 2 or not data[strs[4] + name:].startswith(b"callee_"):
            continue
        if any(m != n and s[3] & 15 == 2 and s[5] == shndx for m, s in enumerate(syms)):
            sys.exit("mwcc_post: a callee_ function shares its section with another function")
        for i in [shndx] + [i for i, s in enumerate(sh) if s[1] == SHT_REL and s[7] == shndx]:
            sh[i][5] = 0
        struct.pack_into("<IIB", data, st[4] + 16 * n + 4, 0, 0, 0)  # no longer a function
        new[n] = len(syms) + len(new)
    table = data[st[4]:st[4] + st[5]] + b"".join(
        struct.pack("<IIIBBH", syms[n][0] + len("callee_"), 0, 0, 1 << 4, 0, 0) for n in new)
    for s in sh:
        if s[1] == SHT_REL:
            for r in range(s[4], s[4] + s[5], 8):
                info, = struct.unpack_from("<I", data, r + 4)
                if info >> 8 in new:
                    struct.pack_into("<I", data, r + 4, new[info >> 8] << 8 | info & 0xFF)
    data += bytes(-len(data) % 16)
    st[4], st[5] = len(data), len(table)
    data += table
    for i, s in enumerate(sh):
        struct.pack_into("<IIIIIIIIII", data, shoff + i * shentsize, *s)
    return bytes(data)


if __name__ == "__main__":
    opts = [a for a in sys.argv[1:] if a.startswith("--")]
    src, dst = [a for a in sys.argv[1:] if not a.startswith("--")]
    mfc1, mark = ("--mfc1" in opts or not opts), "--mark" in opts
    out = open(src, "rb").read()
    if mfc1 or mark:
        out, n = process(out, mfc1, mark)
    if "--tu-context" in opts:
        out = drop_context(out)
    if "--tu-callee" in opts:
        out = drop_callees(out)
    open(dst, "wb").write(out)
