#!/usr/bin/env python3
"""Give `asm` block functions the few instructions that differ in the 2001 releases (run `make pal-2001 ntsc-u-2001` first).

  tools/version_asm.py [--apply] [--same 0.55] [--only ADDRESS,...]
  tools/version_asm.py --saigo [...]    the same for Saigo no Uta alone (#ifdef VERSION_SAIGO blocks)

The compiled block is aligned with the original of each release. Constants become V2001(now, then), other differing
instructions go into #ifndef VERSION_2001 blocks. A function is only written if both releases have it, at least the share
--same of its instructions is unchanged, and it then equals both originals, every address included. These functions are
matched assembly, not C, and the progress numbers count them as such.
"""
import bisect
import os
import re
import struct
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

args = sys.argv[1:]
sys.argv = sys.argv[:1] + (["ntsc-j-saigo"] if "--saigo" in args else [])
sys.path.insert(0, str(Path(__file__).resolve().parent))
import version_consts as vc

L, V = vc.L, vc.V
DEFS = {"pal-2001": ["VERSION_PAL", "VERSION_2001"], "ntsc-u-2001": ["VERSION_2001"]}
EVERY = {"now": [], "dc": ["VERSION_PAL"], **DEFS}
SAIGO = ["VERSION_SAIGO"]


class Release:
    def __init__(self, version):
        self.rom = vc.C.load(*vc.C.vers[version])
        rows = [l.split() for l in open(f"config/{version}/functions.txt") if l[0] == "0" and l.split()[2] != "-"]
        self.at = {int(r[2], 0): int(r[0], 0) for r in rows}
        self.size = {int(r[2], 0): int(r[1], 0) for r in rows}
        self.back = {b: a for a, b in self.at.items()}
        self.starts = sorted(self.back)
        self.move = L.Shifts(Path(f"config/{version}/shifts.txt"))
        self.move.exact = self.at
        self.left = {int(l[:8], 16) for l in open(f"build/{version}/link/report.txt") if re.match("[0-9A-F]{8} ", l)}

    def origin(self, b):
        """v2.01 address of an address of this release, or None"""
        if b in self.back:
            return self.back[b]
        for i, (lo, hi, d, *_) in enumerate(self.move.r):
            end = self.move.first[i + 1] if i + 1 < len(self.move.first) else hi + 1
            if lo <= b - d < end and self.move(b - d) == b:
                return b - d
        return None

    def words(self, s):
        return trim(list(struct.unpack_from(f"<{self.size[s] // 4}I", self.rom, self.at[s] - V)))


def trim(w):
    while len(w) > 2 and w[-1] == 0 and w[-2] != 0x03E00008:
        w.pop()
    return w


def instructions(lines, defs):
    """(line, words it assembles to) of the asm block"""
    first = next(i for i, l in enumerate(lines) if re.match(r"asm void ", l))
    out = []
    for i in L.kept_lines(lines, defs):
        if i <= first:
            continue
        if lines[i].startswith("}"):
            break
        l = re.sub(r"/\*.*?\*/", "", lines[i])
        l = re.sub(r"\bV2001[AN]?\(([^,()]*),([^,()]*)\)", r"\2" if "VERSION_2001" in defs else r"\1", l).strip()
        if l and not l.endswith(":") and not l.startswith(("ASM_", ".set", "//")):
            out.append((i, 2 if re.match(r"(la|li\.s|dla)\b", l) else 1))
    return out


def differences(lines, defs, release, s, mnemonics=True):
    """[(first line, end line, [new lines])] that turn the block into the release's code, and the share that stays"""
    text = "\n".join(lines)
    built = vc.build2(text, defs)
    if not built:
        return None
    ins = instructions(lines, defs)
    w, mask = built
    at = [i for i, n in ins for _ in range(n)]
    if len(at) != len(trim(list(w))) and len(at) != len(w):
        return None
    w, g = list(w[:len(at)]), release.words(s)
    keep = [False] * len(w)
    fixed = list(w)
    for k, i in enumerate(at):  # addresses written as raw words are moved when linking
        try:
            for old, new in L.raw_words(lines[i], {}, release.move):
                if old == w[k]:
                    fixed[k] = new
        except SystemExit:
            pass
    names = vc.dis(g)
    out = []

    def raw(q):
        """a line for the word q of the original; addresses get the name of the v2.01 symbol"""
        x, op = g[q], g[q] >> 26
        note, word = names[q].replace("*/", ""), x
        if op in (2, 3):
            a = release.origin((x & 0x3FFFFFF) << 2)
            if a is None:
                return None
            note = f"{'jal' if op == 3 else 'j'} func_{a:08X}"
        else:
            pair = None
            if op == 15:
                r = x >> 16 & 31
                pair = next((z for z in range(q + 1, min(q + 9, len(g))) if g[z] >> 21 & 31 == r and g[z] >> 26 in LOW or target(g[z]) == r), None)
                if pair is not None and not (g[pair] >> 21 & 31 == r and g[pair] >> 26 in LOW):
                    pair = None
                hi, lo = x, pair is not None and g[pair]
            elif op in LOW:
                pair = next((z for z in range(q - 1, max(q - 9, -1), -1) if target(g[z]) == x >> 21 & 31), None)
                if pair is not None and g[pair] >> 26 != 15:
                    pair = None
                hi, lo = pair is not None and g[pair], x
            if pair is not None:
                a = ((hi & 0xFFFF) << 16) + ((lo & 0xFFFF ^ 0x8000) - 0x8000)
                if V <= a < L.LIMIT:
                    b = release.origin(a)
                    if b is None:
                        return None
                    note = f"{names[q].split(' ')[0]} %{'hi' if op == 15 else 'lo'}(D_{b:08X})"
        if x and mnemonics and "%" not in note and op not in (1, 2, 3, 4, 5, 6, 7, 20, 21, 22, 23) and (t := spelled(x)):
            return "    " + t
        return f"    .word 0x{word:08X} /* {note} */" if x else "    nop"

    ops = vc.difflib.SequenceMatcher(None, [vc.top(x) for x in w], [vc.top(x) for x in g], False).get_opcodes()
    same = 0
    for tag, i, j, k, l in ops:
        if tag == "equal":
            for p, q in zip(range(i, j), range(k, l)):
                if not (fixed[p] ^ g[q]) & mask[p]:
                    same += 1
                    continue
                n, line = at[p], lines[at[p]]
                if at.count(n) == 2:  # `la`: both words
                    first = q - (p - at.index(n))
                    if out and out[-1][0] == n:
                        continue
                    pair = [raw(first), raw(first + 1)]
                    if None in pair:
                        return None
                    out.append((n, n + 1, pair, False))
                    continue
                old, new = w[p] & 0xFFFF, g[q] & 0xFFFF
                hits = [m for m in re.finditer(r"(?<![\w$])-?(?:0x[0-9A-Fa-f]+|\d+)\b", re.sub(r"/\*.*?\*/", lambda c: " " * len(c[0]), line))
                        if int(m[0], 0) & 0xFFFF == old]
                if len(hits) == 1 and ".word" not in line and ">>" not in line and "V2001" not in line and w[p] >> 16 == g[q] >> 16:
                    m = hits[0]
                    v = new if int(m[0], 0) >= 0 and new < 0x8000 or old >= 0x8000 and int(m[0], 0) > 0 else new - (new >> 15 << 16)
                    n2 = f"{'-' if v < 0 else ''}0x{abs(v):X}" if "0x" in m[0] else str(v)
                    out.append((n, n + 1, [line[:m.start()] + f"V2001({m[0]}, {n2})" + line[m.end():]], True))
                elif (m := re.match(r"(\s*\.word )(0x[0-9A-Fa-f]{8})( /\*(?!.*%(?:hi|lo)|\s*jal? ).*)$", line)) and g[q] >> 26 not in (2, 3, 15):
                    out.append((n, n + 1, [f"{m[1]}V2001({m[2]}, 0x{g[q]:08X}){m[3]}"], True))
                else:
                    if at.count(n) != 1 or (r := raw(q)) is None:
                        return None
                    out.append((n, n + 1, [r], False))
            continue
        new = [raw(q) for q in range(k, l)]
        if None in new:
            return None
        a = at[i] if i < len(at) else at[-1] + 1
        b = at[j - 1] + 1 if j > i else a
        if j > i and (at.count(at[i]) != 1 or at.count(at[j - 1]) != 1):
            return None
        out.append((a, b, new, False))
    return out, same / max(len(w), len(g))


def target(x):
    """the register an instruction writes (0 if none)"""
    op = x >> 26
    return x >> 11 & 31 if op in (0, 28) else x >> 16 & 31 if op in (8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 30, *range(32, 40), 55) else 0


def spelled(x):
    """the instruction as the sources write it: `lq $t7, 0x20($a0)`; only the common kinds"""
    reg = lambda n: "$" + REGISTERS[x >> n & 31]
    op, imm = x >> 26, (x & 0xFFFF ^ 0x8000) - 0x8000
    number = lambda v: str(v) if v < 0 else f"0x{v:X}"
    if op in MEMORY:
        return f"{MEMORY[op]} {f'$f{x >> 16 & 31}' if op in (49, 57) else f'$vf{x >> 16 & 31}' if op in (54, 62) else reg(16)}, {number(imm)}({reg(21)})"
    if op in (9, 10, 11):
        return f"{ {9: 'addiu', 10: 'slti', 11: 'sltiu'}[op]} {reg(16)}, {reg(21)}, {number(imm)}"
    if op in (12, 13):
        return f"{'andi' if op == 12 else 'ori'} {reg(16)}, {reg(21)}, 0x{x & 0xFFFF:X}"
    if op == 15:
        return f"lui {reg(16)}, 0x{x & 0xFFFF:X}"
    if op == 0 and not x >> 21 & 31 and x & 63 in (0, 2, 3):
        return f"{ {0: 'sll', 2: 'srl', 3: 'sra'}[x & 63]} {reg(11)}, {reg(16)}, {x >> 6 & 31}"
    if op == 0 and x >> 6 & 31 == 0 and x & 63 in (33, 35, 37):
        return f"{ {33: 'addu', 35: 'subu', 37: 'or'}[x & 63]} {reg(11)}, {reg(21)}, {reg(16)}"
    if x & 0xFC1F07FF == 0x70000628 and x >> 26 == 28:
        return f"paddub {reg(11)}, {reg(21)}, {reg(16)}"
    if x >> 21 in (0x220, 0x224) and not x & 0x7FF:
        return f"{'mfc1' if x >> 21 == 0x220 else 'mtc1'} {reg(16)}, $f{x >> 11 & 31}"
    return None


REGISTERS = "zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra".split()
MEMORY = {30: "lq", 31: "sq", 32: "lb", 33: "lh", 35: "lw", 36: "lbu", 37: "lhu", 39: "lwu", 40: "sb", 41: "sh", 43: "sw",
          49: "lwc1", 57: "swc1", 54: "lqc2", 62: "sqc2", 55: "ld", 63: "sd"}
LOW = {9, *range(32, 47), 49, 55, 57, 63, 30, 31, 54, 62}


def build2(text, defs):
    out = f"/dev/shm/va{os.getpid()}_{id(text)}_{vc.time.monotonic_ns()}.o"
    try:
        head, body = text.split("\n", 1)
        return None if vc.comp(head.replace(" --orig-mfc1", "") + "\n" + body, out, defs=defs) else vc.text_of(out)
    except Exception:
        return None
    finally:
        if os.path.exists(out):
            os.unlink(out)


vc.build2 = build2


def merge(lines, a, b):
    """both releases' differences in one source"""
    changes = {}
    for who, d in ((0, a), (1, b)):
        for x in d:
            changes.setdefault((x[0], x[1]), [None, None])[who] = x
    spans = []
    for (i, j) in sorted(changes):  # overlapping or touching places become one
        block = not all(x is None or x[3] for x in changes[i, j])
        if spans and (i < spans[-1][1] or i == spans[-1][0] or i == spans[-1][1] and block and spans[-1][2]):
            spans[-1][1:3] = [max(spans[-1][1], j), block or spans[-1][2]]
            spans[-1][3].add((i, j))
        else:
            spans.append([i, j, block, {(i, j)}])

    def version(d, i, j, mine):
        out, k = [], i
        for x in sorted(d, key=lambda x: x[:2]):
            if x[:2] in mine:
                out += lines[k:x[0]] + x[2]
                k = x[1]
        return out + lines[k:j]

    out, k = [], 0
    for i, j, _, mine in spans:
        out += lines[k:i]
        k = j
        one, two, old = version(a, i, j, mine), version(b, i, j, mine), lines[i:j]
        if one == two and all("V2001(" in l for l in one) and len(one) == len(old):
            out += one
            continue
        then = lambda new: [re.sub(r"V2001\([^,()]+, ([^,()]+)\)", r"\1", l) for l in new]
        one, two = then(one), then(two)
        if one == two:
            out += (["#ifndef VERSION_2001", *old, *(["#else", *one] if one else [])] if old else ["#ifdef VERSION_2001", *one]) + ["#endif"]
        elif old == two:
            out += (["#if defined(VERSION_2001) && defined(VERSION_PAL)", *one, *(["#else", *old] if old else [])]) + ["#endif"]
        elif old == one:
            out += (["#if defined(VERSION_2001) && !defined(VERSION_PAL)", *two, *(["#else", *old] if old else [])]) + ["#endif"]
        else:
            out += ["#ifndef VERSION_2001", *old, "#elif defined(VERSION_PAL)", *one, "#else", *two, "#endif"]
    return "\n".join(out + lines[k:])


def saigo(s, r, limit):
    """the same for one release, Saigo no Uta: whole lines in #ifdef VERSION_SAIGO"""
    source = L.read(vc.src[s])
    why = "no alignment"
    for mnemonics in (True, False):
        text, share = source, 0
        for _ in range(4):  # what moves an instruction can bring back a nop of the assembler
            lines = text.split("\n")
            h = re.search(r'#include "saigo_as_(2001|e01)\.h"', text)
            defs = SAIGO + ([] if not h else ["VERSION_2001"] + (["VERSION_PAL"] if h[1] == "e01" else []))
            d = differences(lines, defs, r, s, mnemonics) if s in r.at else None
            if d is None:
                break
            share = share or d[1]
            if d[1] < limit:
                why = "too different"
                break
            if not d[0]:
                if all(build2(text, e) == build2(source, e) for e in EVERY.values()):
                    return s, text, share, "identical"
                why = "changes another version"
                break
            why = "still differs"
            for i, j, new, _ in sorted(d[0], reverse=True):
                new = [re.sub(r"V2001\([^,()]+, ([^,()]+)\)", r"\1", l) for l in new]
                old = lines[i:j]
                block = (["#ifdef VERSION_SAIGO", *new] if new else []) + ((["#else"] if new else ["#ifndef VERSION_SAIGO"]) + old if old else []) + ["#endif"]
                lines[i:j] = block
            text = vc.ensure("\n".join(lines))
    return s, None, share, why


def one(s, eu, us, limit):
    r = attempt(s, eu, us, limit, True)
    return r if r[1] else attempt(s, eu, us, limit, False)


def attempt(s, eu, us, limit, mnemonics):
    source = L.read(vc.src[s])
    lines = source.split("\n")
    found = []
    for version, r in (("pal-2001", eu), ("ntsc-u-2001", us)):
        d = differences(lines, DEFS[version], r, s, mnemonics) if s in r.at else None
        if d is None:
            return s, None, 0, "no alignment"
        found.append(d)
    share = min(f[1] for f in found)
    if share < limit:
        return s, None, share, "too different"
    text = vc.ensure(merge(lines, found[0][0], found[1][0]))
    after = text.split("\n")
    for version, r in (("pal-2001", eu), ("ntsc-u-2001", us)):
        d = differences(after, DEFS[version], r, s)
        if d is None or d[0]:
            return s, None, share, f"still differs in {version}"
    for defs in ([], ["VERSION_PAL"]):
        if build2(text, defs) != build2(source, defs):
            return s, None, share, "changes v2.01"
    return s, text, share, "identical"


def main():
    opt = lambda name, default: args[args.index(name) + 1] if name in args else default
    limit, only = float(opt("--same", "0.55")), {int(a, 16) for a in opt("--only", "").split(",") if a}
    if "--saigo" in args:
        jp = Release("ntsc-j-saigo")
        left, work = jp.left, lambda s: saigo(s, jp, limit)
    else:
        eu, us = Release("pal-2001"), Release("ntsc-u-2001")
        left, work = eu.left | us.left, lambda s: one(s, eu, us, limit)
    todo = [s for s in sorted(left) if s in vc.src and L.is_asm(vc.src[s]) and (not only or s in only)]
    with ThreadPoolExecutor(min(14, os.cpu_count() or 4)) as pool:
        result = list(pool.map(work, todo))
    for s, text, share, why in sorted(result, key=lambda r: r[3]):
        print(f"{s:08X} {share:.0%} {why}")
        if text and "--apply" in args and text != L.read(vc.src[s]):
            vc.src[s].write_text(text, encoding="utf-8")
    print(f"{len(todo)} functions, {sum(bool(r[1]) for r in result)} identical now")


if __name__ == "__main__":
    main()
