#!/usr/bin/env python3
"""tools/version_search.py for the overlays (run tools/link_overlay_pal.py <version> --all for both 2001 releases first).

  tools/overlay_search.py [ntsc-u-2001] [--seconds 60] [--max-size 0x800] [--only gx_aee:01F258C0,...] [--restart]

It also knows how the numbers of the event flags moved. Every function runs in a process of its own, with the overlay file in place of the main executable. Overlay sources also
contain plain addresses (`*(volatile u32 *)0x01137870`): they are moved before compiling, as the link does.
"""
import importlib.util
import json
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import version_search as S

vc, L = S.vc, S.L
V = 0x1E00000  # below every load address
STATE = Path(f"build/{vc.VERSION}/overlays/search.json")
opt = lambda name, default: sys.argv[sys.argv.index(name) + 1] if name in sys.argv else default


def linker(version):
    """tools/link_overlay_pal.py set up for one version"""
    argv, sys.argv = sys.argv, ["link_overlay_pal.py", version]
    spec = importlib.util.spec_from_file_location("link_" + version.replace("-", "_"), ROOT / "tools/link_overlay_pal.py")
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    sys.argv = argv
    return m


LINK = {v: linker(v) for v in (S.OTHER, vc.VERSION)}
compile_plain, numbers_plain, without_pal, now = S.compile_with, S.numbers, S.without_pal, {}


def moved(text, o):
    m = LINK[o.version]
    text = m.ASM_PAIR.sub(o.pair, text)
    return m.LITERAL.sub(o.literal, m.ASM_HALF.sub(o.half, text))


def compile_with(text, defs, tables=False):
    return compile_plain(moved(text, now["pal-2001" if "VERSION_PAL" in defs else "ntsc-u-2001"]), defs, tables)


def numbers(t, changes, shared):
    o, extra = now[vc.VERSION], []
    m = LINK[vc.VERSION]
    literals = {int(x[1], 16) for x in m.LITERAL.finditer(t)}
    for a, b in changes:
        for v in literals:
            if o.move(v) == a & 0xFFFFFFFF != v:
                extra += [(v, v + b - a + k) for k in range(-64, 68, 4) if o.move(v + b - a + k) == b]
    yield from numbers_plain(t, [*extra, *changes], shared)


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
    o = now[vc.VERSION]
    base = o.move(0x01137880) - 0x01137880

    def place(address, bit, down):
        """the 2001 word (by its v2.01 name) and bit of a flag"""
        real = address + base if address >= FLAG_WORD else o.move(address)
        real, bit = (real, bit - down) if bit >= down else (real - 4, bit - down + 32)
        return next((n for k in range(-24, 28, 4) if o.move(n := address + k) == real), None), bit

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
            edits.append((x.start(), x.end(), S.macro(x[0], new, shared)))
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
        end, depth, cut = S.closing(t, at + 5), 0, None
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


tidy_plain = S.tidy
S.tidy = lambda t: simple(tidy_plain(t))


def first(t):
    yield from flags(t, now["shared"])
    yield from without_pal(t)


S.compile_with, S.numbers, S.without_pal = compile_with, numbers, first


def rom(o):
    return bytes(o.pbase - V) + o.pal + bytes(64)


def one(name, s, state, stop, matched):
    for v, m in LINK.items():
        now[v] = m.Overlay(name)
        now[v].version = v
    o, x = now[vc.VERSION], now[S.OTHER]
    vc.V, vc.ROM = V, rom(o)
    vc.fm, vc.fsz = {us: a for a, _, us in o.functions if us}, {us: n for _, n, us in o.functions if us}
    vc.src = {s: ROOT / f"src/overlays/{name}/func_{s:08X}.c"}
    other = {"rom": rom(x), "at": {us: (a, n) for a, n, us in x.functions if us}, "matched": {s} if matched else set()}
    now["shared"] = not matched
    return S.search(s, {str(s): state} if state else {}, stop, other)[1]


def unmatched(version):
    return {(l.split()[0], int(l.split()[1], 16)) for l in open(f"build/{version}/overlays/report.txt") if re.match(r"g\w+ [0-9A-F]{8} ", l)}


def main():
    stop, limit = time.time() + float(opt("--seconds", "60")), int(opt("--max-size", "0x800"), 0)
    only = set(filter(None, opt("--only", "").split(",")))
    state = json.loads(STATE.read_text()) if STATE.exists() else {}
    if "--restart" in sys.argv:
        for x in state.values():
            x["done"] = x["ok"]
    size = {(n, us): z for n, f in LINK[vc.VERSION].FUNCTIONS.items() for _, z, us in f if us}
    there = {(n, us) for n, f in LINK[S.OTHER].FUNCTIONS.items() for _, _, us in f if us}
    other_left = unmatched(S.OTHER)
    key = lambda f: f"{f[0]}:{f[1]:08X}"
    todo = [f for f in unmatched(vc.VERSION) if size[f] <= limit and (not only or key(f) in only)
            and (ROOT / f"src/overlays/{f[0]}/func_{f[1]:08X}.c").exists()]
    todo.sort(key=lambda f: (state.get(key(f), {}).get("cost", 0), size[f]))
    found = 0
    with ProcessPoolExecutor(14) as pool:
        jobs = [(f, pool.submit(one, *f, state.get(key(f)), stop, f in there and f not in other_left)) for f in todo]
        for f, j in jobs:
            if r := j.result():
                state[key(f)] = r
                if r["ok"]:
                    (ROOT / f"src/overlays/{f[0]}/func_{f[1]:08X}.c").write_text(r["text"], encoding="utf-8")
                    found += 1
    STATE.write_text(json.dumps(state))
    states = [state[key(f)] for f in todo if key(f) in state]
    print(f"{vc.VERSION} overlays: {len(todo)} functions, {found} identical now, "
          f"{sum(not r['done'] for r in states)} not searched to the end")


if __name__ == "__main__":
    main()
