#!/usr/bin/env python3
"""tools/version_search.py for the overlays (run tools/link_overlay_pal.py <version> --all for both 2001 releases first).

  tools/overlay_search.py [ntsc-u-2001] [--seconds 60] [--max-size 0x800] [--only gx_aee:01F258C0,...] [--restart]

Every function runs in a process of its own, with the overlay file in place of the main executable. Overlay sources also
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
compile_plain, numbers_plain, now = S.compile_with, S.numbers, {}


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


S.compile_with, S.numbers, S.move = compile_with, numbers, lambda a: now[vc.VERSION].move(a)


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
