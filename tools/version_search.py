#!/usr/bin/env python3
"""Find what v2.01 added to a function since a 2001 release (run `make pal-2001 ntsc-u-2001` first).

  tools/version_search.py [ntsc-u-2001] [--asm] [--seconds 60] [--max-size 0x800] [--only ADDRESS,...]

--asm takes the functions that are `asm` blocks and the ee-gcc (library) functions instead of the others.
The 2001 releases are older, so most of their functions are the v2.01 source with something missing or another number.
Starting from the current source, this removes one statement, block, condition, `case` label or stray nop at a time, or
changes one constant, renumbers event flags, takes the `case` lists of a switch from the original jump table, or adds missing nops, keeps the step that brings the compiled code closest to the original, and repeats. A source is only
written when its code becomes identical (addresses aside) and the other 2001 release does not lose its match. Unfinished
functions continue where they stopped in the next run (build/<version>/search.json). `make tracker` proves the result.
"""
import json
import os
import re
import struct
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import version_consts as vc

L = vc.L
OTHER = "pal-2001" if vc.VERSION != "pal-2001" else "ntsc-u-2001"
OTHER_VD = ["VERSION_2001"] if OTHER.startswith("ntsc") else ["VERSION_PAL", "VERSION_2001"]
EU = vc.VERSION == "pal-2001"
STATE = Path(f"build/{vc.VERSION}/search.json")
BOTH = "#ifndef VERSION_2001"
ONLY = "#if !defined(VERSION_2001) || " + ("!defined(VERSION_PAL)" if EU else "defined(VERSION_PAL)")


def move(a):
    """address of v2.01 -> address of this version"""
    if not SHIFTS:
        SHIFTS.append(L.Shifts(Path(f"config/{vc.VERSION}/shifts.txt")))
        SHIFTS[0].exact = vc.fm
    return SHIFTS[0](a)


SHIFTS = []


def compile_with(text, defs, tables=False):
    """(words, mask) of the text compiled for the version that `defs` select, or None; with `tables` also the object"""
    out = f"/dev/shm/vs{os.getpid()}_{time.monotonic_ns()}_{id(text)}.o"
    try:
        if vc.comp(vc.nomf(text), out, defs=defs):
            return None
        return (*vc.text_of(out), Path(out).read_bytes()) if tables else vc.text_of(out)
    except Exception:
        return None
    finally:
        if os.path.exists(out):
            os.unlink(out)


def score(text, s):
    return vc.cmp(compile_with(text, vc.VD), s)


def jump_tables(obj, rom, start):
    """whether the jump tables of the object lead to the same places as those of the original function at `start`.
    The code of a `switch` only shows how many entries its table has."""
    sh = L.sections(obj)
    text = next(i for i, x in enumerate(sh) if x[10] == ".text" and x[5])
    symtab = next(x for x in sh if x[1] == 2)
    symbol = lambda n: struct.unpack_from("<IIIBBH", obj, symtab[4] + 16 * n)
    word = lambda a: struct.unpack_from("<I", rom, a - vc.V)[0]
    entries, sites = {}, []
    for r in sh:
        if r[1] not in (4, 9):
            continue
        for k in range(r[4], r[4] + r[5], 12 if r[1] == 4 else 8):
            at, info = struct.unpack_from("<II", obj, k)
            sym = symbol(info >> 8)
            if r[7] == text and info & 255 in (5, 6):
                sites.append((at, info & 255, sym, struct.unpack_from("<i", obj, k + 8)[0] if r[1] == 4 else None))
            elif sh[r[7]][10].startswith(".rodata") and info & 255 == 2 and sym[5] == text:
                add = struct.unpack_from("<i", obj, k + 8)[0] if r[1] == 4 else struct.unpack_from("<i", obj, sh[r[7]][4] + at)[0]
                entries.setdefault(r[7], {})[at] = sym[1] + add
    base = {}
    for (a, ta, sa, _), (b, tb, sb, add) in zip(sites, sites[1:]):
        if ta == 5 and tb == 6 and sa == sb and sb[5] in entries and sb[5] not in base:
            low = word(start + b) & 0xFFFF
            address = ((word(start + a) & 0xFFFF) << 16) + (low - 0x10000 if low & 0x8000 else low)
            if add is None:
                low = struct.unpack_from("<I", obj, sh[text][4] + b)[0] & 0xFFFF
                add = low - 0x10000 if low & 0x8000 else low
            base[sb[5]] = address - sb[1] - add
    return all(n in base and all(word(base[n] + at) == start + to for at, to in table.items()) for n, table in entries.items())


def exact(result, rom, start, size):
    if not result:
        return False
    w, mask, obj = result
    original = struct.unpack_from(f"<{size // 4}I", rom, start - vc.V)
    w = list(w)
    while len(w) > 2 and w[-1] == 0 and w[-2] != 0x03E00008:
        w.pop()
    return (len(w) == len(original) and all(not (a ^ b) & m for a, b, m in zip(w, original, mask))
            and jump_tables(obj, rom, start))


def tidy(t):
    """guards at the start of the line, the code keeps its indent, neighbouring guards are joined"""
    t = re.sub(r"^([ \t]+)(#(?:ifndef|if)\b[^\n]*)\n(?=[^\s#])", r"\2\n\1", t, flags=re.M)
    t = re.sub(r"^(#if[^\n]*\n)([ \t]*)((?:(?!#endif)[^\n]*\n)*#endif\n)(?=[^\s#])", r"\1\2\3\2", t, flags=re.M)
    for g in (BOTH, ONLY):
        while (x := re.sub(rf"(^{re.escape(g)}\n(?:(?!#)[^\n]*\n)*)#endif\n{re.escape(g)}\n", r"\1", t, flags=re.M)) != t:
            t = x
    return t


def macro(now, then, shared):
    if shared:
        return f"V2001({now}, {then})"
    return f"V2001S({now}, {then}, {now})" if EU else f"V2001S({now}, {now}, {then})"


def closing(t, i):
    """index after the bracket that closes the one at i"""
    pair, depth, n = {"(": ")", "{": "}"}, 0, len(t)
    o, c = t[i], pair[t[i]]
    while i < n:
        if t[i] in "\"'":
            q = t[i]
            i += 1
            while i < n and t[i] != q:
                i += 2 if t[i] == "\\" else 1
        elif t[i] == o:
            depth += 1
        elif t[i] == c:
            depth -= 1
            if not depth:
                return i + 1
        i += 1
    return -1


def statement_end(t, i):
    """index after the statement that starts at i"""
    while i < len(t) and t[i] in " \t\n":
        i += 1
    if i >= len(t):
        return -1
    if t[i] == "{":
        return closing(t, i)
    m = re.compile(r"(?:if|while|for|switch)\s*\(|asm\s*\{|else\b|do\b").match(t, i)
    if m and m[0].startswith("asm"):
        return closing(t, m.end() - 1)
    if m and m[0][-1] == "(":
        e = statement_end(t, closing(t, m.end() - 1))
        n = re.compile(r"\s*else\b").match(t, e) if e > 0 and m[0].startswith("if") else None
        return statement_end(t, n.end()) if n else e
    if m:
        return -1
    depth = 0
    while i < len(t):
        if t[i] in "([":
            depth += 1
        elif t[i] in ")]":
            depth -= 1
        elif t[i] == "{" or t[i] == "}" or t[i] == "#":
            return -1
        elif t[i] == ";" and not depth:
            return i + 1
        i += 1
    return -1


def removals(t, shared):
    """texts that have one piece of the function less in the 2001 release"""
    guard = BOTH if shared else ONLY
    m = None
    for m in re.finditer(r"^[A-Za-z_][^;{}\n#]*\([^;{}]*\)\s*\{", t, re.M):
        pass  # the last function in the file is the one that is matched
    if not m:
        return
    first, last = m.end(), closing(t, m.end() - 1)
    if last < 0:
        return
    hidden = [(x.start(), x.end()) for x in re.finditer(r"^#if.*?^#endif", t, re.M | re.S)]
    free = lambda a, b: not any(a < y and b > x for x, y in hidden)
    cut = lambda a, b: t[:a] + ("\n" if t[:a].rstrip(" \t")[-1:] != "\n" else "") + guard + "\n" + t[a:b].strip("\n") + "\n#endif\n" + t[b:].lstrip(" ").removeprefix("\n")
    starts = sorted({x.end() for x in re.compile(r"[;{}:]|\belse\b|\*/|#endif").finditer(t, first - 1, last)})
    for a in starts:
        while a < last and t[a] in " \t\n":
            a += 1
        b = statement_end(t, a)
        if b < 0 or b > last or not free(a, b):
            continue
        if "\\\n" in t[a:b]:
            continue
        # a statement right after `if (...)` or `else` is not a start here, so the result stays valid C or fails to compile
        yield cut(a, b)
        h = re.compile(r"if\s*\(").match(t, a)
        if h:
            e = closing(t, h.end() - 1)
            yield cut(a, e)  # the condition went, its block stayed
            body = statement_end(t, e)
            n = re.compile(r"\s*else\b").match(t, body)
            if n:
                yield cut(a, n.end())  # only the else branch stayed
                yield cut(body, b)  # no else branch
    for x in re.compile(r"\bcase\s+[^:?;{}]+:").finditer(t, first, last):
        if free(*x.span()):
            yield cut(*x.span())
    for x in re.compile(r"(?:\bcase\s+[^:?;{}]+:\s*)+").finditer(t, first, last):
        a = x.end()  # a whole case: its labels and everything up to the next label
        while a < last and not re.compile(r"\s*(?:case\b|default\b|\}|#)").match(t, a):
            a = statement_end(t, a)
            if a < 0:
                break
        if a > x.end() and a <= last and free(x.start(), a):
            yield cut(x.start(), a)
    for x in re.compile(r"\belse\s+if\s*\(").finditer(t, first, last):
        e = statement_end(t, closing(t, x.end() - 1))
        h = closing(t, x.end() - 1)
        body = closing(t, h + len(t[h:]) - len(t[h:].lstrip())) if t[h:].lstrip()[:1] == "{" else -1
        if body > 0 and free(x.start(), body):
            yield cut(x.start(), body)
    for x in re.compile(r"&&|\|\|").finditer(t, first, last):
        a = x.start()
        depth = 0
        while a > first:
            c = t[a - 1]
            if c == ")":
                depth += 1
            elif c == "(":
                if not depth:
                    break
                depth -= 1
            elif not depth and (t[a - 2:a] in ("&&", "||") or c in ";{}=?:" and t[a - 2:a] not in ("==", "!=", "<=", ">=")):
                break
            a -= 1
        b = x.end()
        depth = 0
        while b < last:
            c = t[b]
            if c == "(":
                depth += 1
            elif c == ")":
                if not depth:
                    break
                depth -= 1
            elif not depth and (t[b:b + 2] in ("&&", "||") or c in ";{}?:"):
                break
            b += 1
        for u, v in ((a, x.end()), (x.start(), b)):
            piece = t[u:v]
            if "V2001" not in piece and "\n#" not in piece and free(u, v):
                yield t[:u] + macro(piece.strip(), "", shared) + " " + t[v:]


def asm_lines(t, shared, nops):
    """texts with a line of an asm block removed, or with `nops` more nops after a line or statement"""
    guard = BOTH if shared else ONLY
    add = "#ifdef VERSION_2001" if shared else "#if defined(VERSION_2001) && " + ("" if EU else "!") + "defined(VERSION_PAL)"
    blocks = []
    for x in re.finditer(r"\basm\s*\{", t):
        e = closing(t, x.end() - 1)
        blocks.append((x.start(), e))
        at = x.end()
        for line in t[x.end():e - 1].splitlines(keepends=True):
            u, v = at, at + len(line)
            at = v
            if not line.strip() or line.lstrip().startswith(("#", "V2001", "ASM_")) or not line.endswith("\n") or t[u - 1] != "\n":
                continue
            yield t[:u] + guard + "\n" + line + "#endif\n" + t[v:]
            if 0 < nops < 5:
                yield t[:v] + add + "\n" + "        nop\n" * nops + "#endif\n" + t[v:]
    if 0 < nops < 5:
        for x in re.finditer(r"(?<=[;}])[ \t]*\n", t):
            if not any(a <= x.start() < b for a, b in blocks) and t[:x.start()].count("{") > t[:x.start()].count("}"):
                yield t[:x.end()] + add + "\n        asm {" + " nop\n" * (nops - 1) + " nop }\n#endif\n" + t[x.end():]


def tables_of(t, defs):
    """entries of every jump table that the text compiles to: [[target, ...], ...]"""
    r = compile_with(t, defs, True)
    if not r:
        return []
    obj, sh = r[2], L.sections(r[2])
    symtab = next(x for x in sh if x[1] == 2)
    out = []
    for x in sh:
        if x[1] in (4, 9) and sh[x[7]][10].startswith(".rodata"):
            e = []
            for k in range(x[4], x[4] + x[5], 12 if x[1] == 4 else 8):
                at, info = struct.unpack_from("<II", obj, k)
                add = struct.unpack_from("<i", obj, k + 8 if x[1] == 4 else sh[x[7]][4] + at)[0]
                e.append(struct.unpack_from("<I", obj, symtab[4] + 16 * (info >> 8) + 4)[0] + add)
            out.append(e)
    return out


def original_tables(s):
    """entries of the jump tables of the original function, read where its code loads them"""
    a, n, out = vc.fm[s], vc.fsz[s] // 4, []
    w = struct.unpack_from(f"<{n}I", vc.ROM, a - vc.V)
    for i, x in enumerate(w):
        if x >> 26 != 11 or x >> 16 & 31 != 1:
            continue
        near = w[i:i + 10]
        hi = next((y & 0xFFFF for y in near if y >> 26 == 15), None)
        lo = next((y & 0xFFFF for y in near if y >> 26 in (9, 35) and y & 0xFFFF), None)
        if hi is None or lo is None:
            continue
        at = (hi << 16) + (lo - 0x10000 if lo & 0x8000 else lo)
        if not 0 <= at - vc.V <= len(vc.ROM) - 4 * (x & 0xFFFF):
            continue
        e = [y - a for y in struct.unpack_from(f"<{x & 0xFFFF}I", vc.ROM, at - vc.V)]
        if all(0 <= y < 4 * n for y in e):
            out.append(e)
    return out


def relabel(t, s, shared):
    """the text with the `case` lists of one switch taken from the original jump table"""
    if "switch" not in t:
        return
    now, then = tables_of(t, vc.VD), original_tables(s)
    if len(now) != len(then):
        return
    groups = lambda e: [[i for i, y in enumerate(e) if y == x] for x in sorted(set(e))]
    for x in re.finditer(r"\bswitch\s*\(", t):
        b = t.find("{", closing(t, x.end() - 1))
        e = closing(t, b)
        if b < 0 or e < 0:
            continue
        body = t[b:e]
        if "#ifdef VERSION_2001\n" in body or re.search(r"V2001S?\(\s*case", body):
            continue  # relabelled already
        lists = list(re.finditer(r"(?:\bcase\s+(?:0x[0-9A-Fa-f]+|\d+)\s*:\s*)+(?:default\s*:)?", body))
        labels = [{int(v, 0) for v in re.findall(r"case\s+(\w+)", m[0])} for m in lists]
        for old, new in zip(now, then):
            go, gn = groups(old), groups(new)
            if len(go) != len(gn) or old == new:
                continue
            for bias in {min(q) - min(g) for q in labels for g in go}:
                pairs = {frozenset(i + bias for i in g): h for g, h in zip(go, gn)}
                if not all(frozenset(q) in pairs for q in labels):
                    continue
                for shift in {bias, *(bias - k for k in range(1, 9))}:
                    out = body
                    for m, q in zip(reversed(lists), reversed(labels)):
                        sep = re.search(r":(\s*)", m[0])[1] or " "
                        spell = "{:#x}" if "0x" in m[0] else "{}"
                        text = sep.join("case " + spell.format(i + shift).replace("0X", "0x") + ":" for i in pairs[frozenset(q)])
                        tail = m[0][m[0].rfind(":", 0, len(m[0].rstrip())) + 1:] if "default" in m[0] else m[0][len(m[0].rstrip()):]
                        out = out[:m.start()] + text + (sep + "default:" if "default" in m[0] else "") + tail.replace("default", "").replace(":", "") + out[m.end():]
                    add = "#ifdef VERSION_2001" if shared else "#if defined(VERSION_2001) && " + ("" if EU else "!") + "defined(VERSION_PAL)"
                    head = t[:x.start()]
                    yield head + "\n" + add + "\n" + t[x.start():b] + out + "\n#else\n" + t[x.start():e] + "\n#endif\n" + t[e:]


def without_pal(t):
    """texts in which Europe 2001 has the NTSC-U form of one place, or of all, that differs in the Director's Cut"""
    if not EU:
        return
    edits = []
    for x in re.finditer(r"^#(ifdef|ifndef|if) VERSION_PAL[ \t]*$", t, re.M):
        new = "#if defined(VERSION_PAL) && !defined(VERSION_2001)" if x[1] != "ifndef" else "#if !defined(VERSION_PAL) || defined(VERSION_2001)"
        if "tu_context" not in t[x.end():x.end() + 200]:
            edits.append((x.start(), x.end(), new))
    for x in re.finditer(r"\bPAL(_Y)?\(", t):
        e = closing(t, x.end() - 1)
        if t.rfind("\n", 0, x.start()) + 1 == t.rfind("\n#define", 0, x.start()) + 1:
            continue
        inner, depth, cut = t[x.end():e - 1], 0, None
        for i, c in enumerate(inner):
            depth += (c in "([{") - (c in ")]}")
            if c == "," and not depth:
                cut = i
                break
        if x[1]:
            edits.append((x.start(), e, f"V2001({t[x.start():e]}, {inner})"))
        elif cut is not None and "V2001" not in inner:
            edits.append((x.start(), e, f"PAL({inner[:cut]}, V2001({inner[cut + 1:].strip()}, {inner[:cut]}))"))
    edits.sort()
    apply = lambda chosen: "".join(
        [t[(chosen[i - 1][1] if i else 0):c[0]] + c[2] for i, c in enumerate(chosen)] + [t[chosen[-1][1]:]])
    if edits:
        yield apply(edits)
    if len(edits) > 1:
        for c in edits:
            yield apply([c])


# Event flags. v2.01 has new ones, so a flag from the word 0x01137868 on had a number 21 lower in 2001 (often in the word
# before). Some flags in the words before that had a number 3 lower.
FLAG = r"(\*\(volatile [us](?:32|nsigned int) \*\)\(?0x0?|D_0?)(1137[78][0-9A-F]{2})(\)?(?:\[0\])?)"
FLAG_SET = re.compile(FLAG + r"( ?(?:\|=|&= ?~|= ?\1\2\3 ?\||= ?\1\2\3 ?& ?~) ?)(0x[0-9A-Fa-f]+|\d+)(?=[uU]?;)")
FLAG_VIA = re.compile(FLAG + r"( ?= ?(?!V2001)[a-z]\w* ?(?:\| ?|& ?~))(0x[0-9A-Fa-f]+|\d+)(?=[uU]?;)")
FLAG_SHIFT = re.compile(FLAG + r"( ?>> ?)(0x[0-9A-Fa-f]+|\d+)")
FLAG_MASK = re.compile(FLAG + r"( ?& ?)(0x[0-9A-Fa-f]+|\d+)")
FLAG_WORD = 0x01137868


def flags(t, shared):
    for down in ((21, None), (21, 3)):
        yield from renumber(t, shared, *down)


def renumber(t, shared, high, low):
    base = move(0x01137880) - 0x01137880

    def place(address, bit, down):
        """the 2001 word (by its v2.01 name) and bit of a flag"""
        real = address + base if address >= FLAG_WORD else move(address)
        real, bit = (real, bit - down) if bit >= down else (real - 4, bit - down + 32)
        return next((n for k in range(-24, 28, 4) if move(n := address + k) == real), None), bit

    edits, declare = [], {}
    for kind, pattern in ((0, FLAG_SET), (0, FLAG_VIA), (1, FLAG_SHIFT), (2, FLAG_MASK)):
        for x in pattern.finditer(t):
            line = t[t.rfind("\n", 0, x.start()) + 1:x.start()]
            if "V2001" in line[-60:] or line.lstrip().startswith(("extern", "#")):
                continue
            address, n = int(x[2], 16), int(x[5], 0)
            if low is None and address < FLAG_WORD or kind != 1 and (not n or n & n - 1):
                continue
            to, bit = place(address, n if kind == 1 else n.bit_length() - 1, high if address >= FLAG_WORD else low)
            if to is None:
                continue
            value = bit if kind == 1 else 1 << bit
            word = x[1] + f"{to:X}" + x[3]
            new = word + x[4].replace(x[1] + x[2] + x[3], word) + (f"0x{value:X}" if "0x" in x[5] else str(value))
            edits.append((x.start(), x.end(), macro(x[0], new, shared)))
            if x[1].startswith("D_") and to != address:
                declare[edits[-1]] = (x[1] + x[2], x[1] + f"{to:X}")
    edits.sort()
    edits = [e for i, e in enumerate(edits) if not i or e[0] >= edits[i - 1][1]]

    def apply(chosen):
        out, at = "", 0
        for e in chosen:
            out += t[at:e[0]] + e[2]
            at = e[1]
        out += t[at:]
        for old, name in {declare[e] for e in chosen if e in declare}:
            if not re.search(rf"^extern[^;]*\b{name}\b", out, re.M):
                out = re.sub(rf"^(extern [^;\n]*)\b{old}\b([^;\n]*;)", lambda q: q[0] + "\n" + q[1] + name + q[2], out, count=1, flags=re.M)
        return out

    if edits:
        yield apply(edits)
    if len(edits) > 1:
        for e in edits:
            yield apply([e])


def simple(t):
    """V2001(a, ... V2001(b, c) ...) is V2001(a, ... c ...), V2001(a, a) is a"""
    at = 0
    while (at := t.find("V2001(", at)) >= 0:
        end, depth, cut = closing(t, at + 5), 0, None
        for i in range(at + 6, end - 1):
            depth += (t[i] in "([{") - (t[i] in ")]}")
            if t[i] == "," and not depth:
                cut = i
                break
        if cut and "#define" not in t[t.rfind("\n", 0, at) + 1:at]:
            now_, then = t[at + 6:cut], t[cut + 1:end - 1].strip()
            inner = re.sub(r"V2001\([^(),]+, ([^(),]+)\)", r"\1", then)
            if inner != then or now_ == then:
                t = t[:at] + (now_ if now_ == inner else f"V2001({now_}, {inner})") + t[end:]
                continue
        at += 6
    return t


def numbers(t, changes, shared):
    tokens = vc.tokens(t)
    for a, b in changes:
        hits = [(m, f) for m, v, f in tokens if v is not None and v & 0xFFFFFFFF == a & 0xFFFFFFFF]
        for group in [[h] for h in hits] + ([hits] if 1 < len(hits) <= 12 else []):
            x = t
            for m, f in reversed(group):
                x = x[:m.start()] + macro(m[0], vc.fmt(m[0], b, f), shared) + x[m.end():]
            yield x
        for m in re.finditer(r"V2001\(([^(),]+), (-?[\w.]+)\)", t):
            try:
                isf = bool(re.fullmatch(r"-?\d*\.\d*f?", m[2]))
                v = vc.fbits(float(m[2].rstrip("f"))) if isf else int(m[2], 0)
            except ValueError:
                continue
            if v & 0xFFFFFFFF == a & 0xFFFFFFFF:
                n = vc.fmt(m[2], b, isf)
                new = f"V2001({m[1]}, {n})" if shared else f"V2001S({m[1]}, " + (f"{n}, {m[2]})" if EU else f"{m[2]}, {n})")
                yield t[:m.start()] + new + t[m.end():]


def search(s, state, stop, other):
    source = L.read(vc.src[s])
    shared = s not in other["matched"]
    st = state.get(str(s))
    if st and st["source"] == source and st["shared"] == shared:
        if st["done"]:
            return s, None
        cost, changes, text = st["cost"], [tuple(c) for c in st["changes"]], st["text"]
    else:
        text, (cost, changes) = source, score(source, s)
        for f in (vc.T_reord, vc.T_peep, lambda t: vc.T_peep(vc.T_reord(t))):
            t = f(source)
            if t != source and shared:
                t = vc.ensure(t)
                r = score(t, s)
                if r[0] < cost:
                    (cost, changes), text = r, t
    done = False
    while cost and time.time() < stop:
        best, seen, complete = None, set(), True
        built = compile_with(text, vc.VD)
        original = struct.unpack_from(f"<{vc.fsz[s] // 4}I", vc.ROM, vc.fm[s] - vc.V)
        nops = original.count(0) - built[0].count(0) if built and cost < 24 else 0
        for gen in (flags(text, shared), without_pal(text), numbers(text, changes, shared), relabel(text, s, shared), asm_lines(text, shared, nops), removals(text, shared)):
            for x in gen:
                if time.time() > stop:
                    complete = False
                    break
                x = vc.ensure(x)
                if x in seen:
                    continue
                seen.add(x)
                r = score(x, s)
                if r[0] < cost and (best is None or r[0] < best[0]):
                    best = (*r, x)
                    if not r[0]:
                        break
        if best and (complete or not best[0]):
            cost, changes, text = best
        else:
            done = complete
            break
    ok = False
    if not cost:
        for x in (simple(tidy(text)), text):
            ok = exact(compile_with(x, vc.VD, True), vc.ROM, vc.fm[s], vc.fsz[s])
            if ok and not shared:
                ok = exact(compile_with(x, OTHER_VD, True), other["rom"], *other["at"][s])
            if ok:
                text = x
                break
        done = True
    return s, {"source": source, "shared": shared, "cost": cost, "changes": changes, "text": text, "done": done, "ok": ok}


def check(files):
    """--check FILE...: formatting and jump tables of sources that match"""
    for f in files:
        t = L.read(Path(f))
        s = int(Path(f).stem[5:], 16)
        x = tidy(t)
        a = exact(compile_with(t, vc.VD, True), vc.ROM, vc.fm[s], vc.fsz[s])
        b = exact(compile_with(x, vc.VD, True), vc.ROM, vc.fm[s], vc.fsz[s])
        if b and x != t:
            Path(f).write_text(x, encoding="utf-8")
        if not (a and b):
            r = compile_with(t, vc.VD, True)
            print(f"{f}: {'tables differ' if r and not jump_tables(r[2], vc.ROM, vc.fm[s]) else 'code differs'}")


def main():
    if "--check" in sys.argv:
        return check(sys.argv[sys.argv.index("--check") + 1:])
    arg = lambda name, default: sys.argv[sys.argv.index(name) + 1] if name in sys.argv else default
    stop = time.time() + float(arg("--seconds", "60"))
    limit, only = int(arg("--max-size", "0x800"), 0), {int(a, 16) for a in arg("--only", "").split(",") if a}
    L.select(vc.VERSION)
    rows = [l.split() for l in open(f"config/{OTHER}/functions.txt") if l[0] == "0" and l.split()[2] != "-"]
    left = {int(l[:8], 16) for l in open(f"build/{OTHER}/link/report.txt") if re.match("[0-9A-F]{8} ", l)}
    at = {int(r[2], 0): (int(r[0], 0), int(r[1], 0)) for r in rows}
    other = {"rom": vc.C.load(*vc.C.vers[OTHER]), "at": at, "matched": set(at) - left}
    state = json.loads(STATE.read_text()) if STATE.exists() else {}
    todo = [s for s in vc.open_functions() if s in vc.src and s in vc.fsz and vc.fsz[s] <= limit and (not only or s in only)
            and (L.is_asm(vc.src[s]) or "CC: ee-gcc" in L.read(vc.src[s])[:20]) == ("--asm" in sys.argv)]
    size = lambda s: (state.get(str(s), {}).get("cost", 0), vc.fsz[s])
    todo.sort(key=size)
    found = 0
    with ThreadPoolExecutor(min(14, os.cpu_count() or 4)) as pool:
        for s, r in pool.map(lambda s: search(s, state, stop, other), todo):
            if not r:
                continue
            state[str(s)] = r
            if r["ok"]:
                vc.src[s].write_text(r["text"], encoding="utf-8")
                found += 1
    STATE.write_text(json.dumps(state))
    states = [state[str(s)] for s in todo if str(s) in state]
    print(f"{vc.VERSION}: {len(todo)} functions, {found} identical now, {sum(not r['done'] for r in states)} not searched to the end")


if __name__ == "__main__":
    main()
