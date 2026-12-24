#!/usr/bin/env python3
"""sibport.py: port a matched C function to an unmatched sibling with the same shape.

  tools/sibport.py TARGET [SOURCE] [--out FILE]      port one function (SOURCE: best match if omitted)
  tools/sibport.py --batch [--min 0.85] [--jobs 8]    try every unmatched main function; results in
                                                      build/sibport/results.tsv, ported files in build/sibport/

How a port works:
1. Align the two functions' instruction sequences (mnemonics only) and pair up the aligned instructions.
2. Map symbols: each pair votes SOURCE symbol -> TARGET symbol. A C symbol that the asm only reaches through an
   offset (an array or struct base) is mapped through its nearest mapped neighbour (same offset on both sides).
3. Rewrite the source file with the mapping, compile, and score against the original (relocations masked).
4. If it is not yet byte-identical, try substitutions taken from the aligned immediates: array sizes from struct
   offset deltas, integer constants, and float constants (from `lui` values). Keep each one that lowers the score.

Only `func_XXXXXXXX` definitions in single-function C files are used as sources (no `asm` blocks). The result is a
candidate: `make link` is what proves it. Run inside WSL from the repo root."""
import argparse, difflib, os, re, struct, subprocess, sys, tempfile, time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import srcpaths  # noqa: E402

LD = "tools/binutils-mips-ps2-decompals/mips-ps2-decompals-ld"
OUT = Path("build/sibport")
SYMRE = re.compile(r"\b(?:func|D|jtbl)_[0-9A-F]{8}\b")
DEFRE = re.compile(r"^(?:static\s+)?[\w \t\*]*?\b(func_[0-9A-F]{8})\s*\([^;{]*?\)\s*\{", re.M)


# ---------------------------------------------------------------- asm
def load_asm():
    text = Path("asm/ntsc-u/text.s").read_text(errors="replace")
    funcs = {}
    for m in re.finditer(r"^nonmatching (func_[0-9A-F]{8}), (0x[0-9A-F]+)\n(.*?)^endlabel \1$", text, re.M | re.S):
        ins = []
        for l in m.group(3).split("\n"):
            s = re.sub(r"^\s*/\*[^*]*\*/\s*", "", l).strip()
            if not s or s.startswith(("glabel", ".L", "nonmatching", ".size", "/*", "endlabel")):
                continue
            p = s.split(None, 1)
            ins.append((p[0], [o.strip().replace("$", "") for o in p[1].split(",")] if len(p) > 1 else []))
        funcs[m.group(1)] = ins
    return funcs


def mnems(ins):
    return [i[0] for i in ins]


def pairs(a, b):
    """Aligned instruction pairs (same mnemonic) between two instruction lists."""
    sm = difflib.SequenceMatcher(None, mnems(a), mnems(b), autojunk=False)
    out = []
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag in ("equal", "replace") and i2 - i1 == j2 - j1:
            out += [(a[i1 + k], b[j1 + k]) for k in range(i2 - i1) if a[i1 + k][0] == b[j1 + k][0]]
    return out, sm.ratio()


MEM = re.compile(r"^(-?0x[0-9A-Fa-f]+|-?\d+)\((\w+)\)$")
LUI = re.compile(r"^\((0x[0-9A-Fa-f]+) >> 16\)$")


def num(s):
    return int(s, 16) if s.lstrip("-").startswith("0x") else int(s)


def diffs(ps):
    """Symbol votes and immediate differences from aligned pairs."""
    votes, offs, ints, floats = {}, {}, {}, {}
    for (ma, oa), (mb, ob) in ps:
        if len(oa) != len(ob):
            continue
        for x, y in zip(oa, ob):
            sx, sy = SYMRE.findall(x), SYMRE.findall(y)
            if len(sx) == 1 and len(sy) == 1:
                votes.setdefault(sx[0], {}).setdefault(sy[0], 0)
                votes[sx[0]][sy[0]] += 1
                continue
            mx, my = MEM.match(x), MEM.match(y)
            if mx and my and mx.group(1) != my.group(1):
                d = num(my.group(1)) - num(mx.group(1))
                offs[d] = offs.get(d, 0) + 1
                continue
            lx, ly = LUI.match(x), LUI.match(y)
            if lx and ly and lx.group(1) != ly.group(1):
                floats[(int(lx.group(1), 16), int(ly.group(1), 16))] = 1
                continue
            if ma in ("addiu", "ori", "slti", "sltiu") and x != y and re.fullmatch(r"-?(0x[0-9A-Fa-f]+|\d+)", x) \
                    and re.fullmatch(r"-?(0x[0-9A-Fa-f]+|\d+)", y):
                ints[(num(x), num(y))] = ints.get((num(x), num(y)), 0) + 1
    return votes, offs, ints, floats


def symmap(votes, csyms):
    # one target per source symbol, and no two sources on one target (the stronger vote wins)
    m, taken = {}, {}
    for s, t, n in sorted(((s, t, n) for s, ts in votes.items() for t, n in ts.items()), key=lambda x: -x[2]):
        if s in m or t in taken:
            continue
        m[s], taken[t] = t, s
    # C symbols the asm reaches only through an offset: use the nearest mapped symbol at or above them.
    for c in csyms:
        if c in m or not c.startswith("D_"):
            continue
        ca = int(c[2:], 16)
        near = [(int(s[2:], 16) - ca, s) for s in m if s.startswith("D_") and 0 <= int(s[2:], 16) - ca < 0x2000]
        if near:
            d, s = min(near)
            m[c] = "D_%08X" % (int(m[s][2:], 16) - d)
    return m


# ---------------------------------------------------------------- scoring
_P = None


def scorer():
    global _P
    if _P is None:
        import permute as P
        _P = P
    return _P


OBJDUMP = "tools/binutils-mips-ps2-decompals/mips-ps2-decompals-objdump"


def compile_c(c, o):
    """Compile one mwcc source the way the Makefile does: flags from its /* CFLAGS: ... */ line (default -O2,p),
    with --orig-mfc1 / --asm-mark applied by tools/mwcc_post.py."""
    first = Path(c).read_text(errors="replace").split("\n", 1)[0]
    m = re.match(r"/\* CFLAGS: (.*?) \*/", first)
    opts = (m.group(1) if m else "-O2,p").split()
    post = [x for x, y in (("--mfc1", "--orig-mfc1"), ("--mark", "--asm-mark"), ("--tu-context", "--tu-context")) if y in opts]
    opts = [x for x in opts if x not in ("--orig-mfc1", "--asm-mark", "--tu-context")]
    subprocess.run(["tools/wibo-x86_64", "tools/mwcps2/mwccps2.exe"] + opts +
                   ["-sym=on,elf", "-sdatathreshold", "0", "-str", "readonly", "-enum", "min", "-d", "DEBUG",
                    "-cwd", "source", "-c", str(c), "-o", str(o)],
                   env=dict(os.environ, MWCIncludes="include"), capture_output=True, text=True)
    if post and Path(o).exists():
        subprocess.run(["python3", "tools/mwcc_post.py"] + post + [str(o), str(o)], capture_output=True)


def symaddr(name):
    m = re.fullmatch(r"(?:func|D|jtbl)_([0-9A-F]{8})", name)
    if m:
        return int(m.group(1), 16)
    return G.setdefault("addr", {v[0]: int(k[5:], 16) for k, v in G.setdefault("names", names()).items()}).get(name)


def target_relocs(ins):
    """Addresses the original reaches through %lo() and jal, in order."""
    out = []
    for mn, ops in ins:
        for o in ops:
            m = re.search(r"%lo\(((?:func|D|jtbl)_[0-9A-F]{8})(?:\s*\+\s*(0x[0-9A-Fa-f]+))?\)", o)
            if m:
                out.append(symaddr(m.group(1)) + (int(m.group(2), 16) if m.group(2) else 0))
            elif mn == "jal" and SYMRE.fullmatch(o):
                out.append(symaddr(o))
    return out


def objdump_func(om, func, start, size):
    """Our instructions (no aliases, same operand style as the asm) and relocation addresses for FUNC."""
    txt = subprocess.run([OBJDUMP, "-dr", "-M", "no-aliases", "--no-show-raw-insn", str(om)],
                         capture_output=True, text=True).stdout
    ins, rel, last = [], [], None
    for l in txt.split("\n"):
        m = re.match(r"^\s+([0-9a-f]+):\s+(\S+)\s*(.*)$", l)
        if m and not m.group(2).startswith("R_"):
            a = int(m.group(1), 16)
            if start <= a < start + size:
                ops = [x.strip() for x in m.group(3).split(",")] if m.group(3) else []
                ops = [re.sub(r"\s*<.*>$", "", x) for x in ops]
                ins.append((m.group(2), ops)); last = ops
            else:
                last = None
            continue
        r = re.match(r"^\s+([0-9a-f]+): (R_MIPS_LO16|R_MIPS_26)\s+(\S+)$", l)
        if r and start <= int(r.group(1), 16) < start + size:
            base = symaddr(r.group(3).split("+")[0])
            add = int(r.group(3).split("+")[1], 16) if "+" in r.group(3) else 0
            if base is not None and r.group(2) == "R_MIPS_LO16" and last:
                mm = MEM.match(last[-1]) or (re.fullmatch(r"-?\d+", last[-1]) and re.match(r"(-?\d+)()", last[-1]))
                if mm:
                    add += int(mm.group(1), 0)
            rel.append(None if base is None else base + add)
    return ins, rel


def score(src_text, func, tgt_rel):
    """(differing words + relocation mismatches, our instructions) for FUNC compiled from SRC_TEXT, or None if it
    does not compile. Words are compared with relocations masked; relocations are compared by target address."""
    P = scorer()
    d = Path(tempfile.mkdtemp(prefix="sp_", dir="/tmp"))
    c, o, om = d / "x.c", d / "x.o", d / "xm.o"
    c.write_text(src_text)
    compile_c(c, o)
    try:
        if not o.exists():
            return None
        if subprocess.run([LD, "-EL", "-r", str(o), "-o", str(om)], capture_output=True).returncode:
            return None
        mine, masks, _ = P.elf_text(str(om))
        mm = P.apply_masks(mine, masks)
        syms = subprocess.run([OBJDUMP, "-t", str(om)], capture_output=True, text=True).stdout
        for a, s, n in re.findall(r"^([0-9a-f]+) [lg]\s+F \.text\s+([0-9a-f]+) (\w+)$", syms, re.M):
            if n != func:
                continue
            a, s, fa = int(a, 16), int(s, 16), int(func[5:], 16)
            off = fa - P.LOAD_VRAM + P.LOAD_OFF
            want = P.orig_size(fa) or s
            orig = P.apply_masks(P.ROM[off:off + max(s, want)],
                                 {k - a: v for k, v in masks.items() if a <= k < a + s})
            words = sum(1 for i in range(0, max(s, want), 4) if i >= s or mm[a + i:a + i + 4] != orig[i:i + 4])
            ins, rel = objdump_func(om, func, a, s)
            bad = abs(len(rel) - len(tgt_rel)) + sum(1 for x, y in zip(rel, tgt_rel)
                                                     if x is not None and y is not None and x != y)
            return words + bad, ins
        return None
    finally:
        for f in d.iterdir():
            f.unlink()
        d.rmdir()


# ---------------------------------------------------------------- substitutions
def f32(bits):
    return struct.unpack("<f", struct.pack("<I", bits))[0]


def flit(v):
    for p in range(6, 10):
        s = "%.*g" % (p, v)
        if struct.pack("<f", float(s)) == struct.pack("<f", v):
            break
    if "e" not in s and "." not in s:
        s += ".0"
    return s + "f"


def floatlits(text):
    return [(m.group(0), struct.unpack("<I", struct.pack("<f", float(m.group(1))))[0])
            for m in re.finditer(r"(?<![\w.])(\d+\.\d*(?:[eE][-+]?\d+)?)f\b", text)]


def candidates(text, offs, ints, floats, extra):
    """Text substitutions to try, most promising first. Each is a list of (old, new, count) edits."""
    out = []
    d = DEFRE.search(text)
    body = d.start() if d else len(text)
    # structs other than the object's own (shared engine types such as ImpactQueue_Element) are left alone
    shared = [(m.start(), m.end()) for m in re.finditer(r"typedef struct (\w*)\s*\{.*?\}\s*(\w+);", text, re.S)
              if not re.search(r"Object|Work|Info$", m.group(2)) or re.search(r"Infomeation|DataBlock", m.group(2))]
    pairs_ = [ab for ab, _ in sorted(ints.items(), key=lambda kv: -kv[1])]
    pairs_ += [(-a, -b) for a, b in pairs_ if a < 0 and b < 0]  # `x - 0x1324` is addiu x, -0x1324
    for a, b in pairs_:
        if a < 0:
            continue
        for lit in {str(a), hex(a), "0x%X" % a}:
            pat = r"(?<![\w.])%s(?![\w.])" % re.escape(lit)
            occ = [(m.start(), m.end()) for m in re.finditer(pat, text)]
            if not occ:
                continue
            new = str(b) if lit == str(a) else "0x%X" % b
            in_body = [s for s in occ if s[0] >= body]
            decl = [s for s in occ if s[0] < body and text[s[0] - 1] == "[" and text[s[1]] == "]"
                    and not any(x <= s[0] < y for x, y in shared)]
            groups = [occ, in_body, decl, sorted(set(in_body) | set(decl))] + [[s] for s in occ]
            done = set()
            for g in groups:
                if g and tuple(g) not in done:
                    done.add(tuple(g))
                    out.append([("SPANS", g, new)])
    for a, b in floats:
        for lit, bits in floatlits(text):
            if bits == a:
                out.append([("RE:(?<![\\w.])%s" % re.escape(lit), flit(f32(b)), 0)])
    out += extra
    # struct arrays: grow or shrink each array by an observed offset delta
    for d, _ in sorted(offs.items(), key=lambda kv: -kv[1])[:6]:
        for m in re.finditer(r"^(\s+[\w ]+?\**\s*\w+)\[(\d+)\];", text, re.M):
            for e in (4, 1):
                if d % e == 0 and int(m.group(2)) + d // e > 0:
                    out.append([(m.group(0), "%s[%d];" % (m.group(1), int(m.group(2)) + d // e), 1)])
        # a shrink larger than one array: take it from a run of same-type arrays, last first, dropping emptied ones
        if d < 0 and d % 4 == 0:
            for run in re.finditer(r"(?:^([ \t]+)(\w+) (\w+)\[(\d+)\];\n)(?:^\1\2 \w+\[\d+\];\n)+", text, re.M):
                decl = re.findall(r"^([ \t]+\w+ \w+)\[(\d+)\];\n", run.group(0), re.M)
                need, keep = -d // 4, []
                for name, n in reversed(decl):
                    n = int(n)
                    if need >= n:
                        need -= n
                    else:
                        keep.insert(0, (name, n - need)); need = 0
                if need == 0 and keep:
                    out.append([(run.group(0), "".join("%s[%d];\n" % k for k in keep), 1)])
    return out[:150]


def callcounts(ins):
    c = {}
    for mn, ops in ins:
        if mn == "jal" and ops:
            c[ops[0]] = c.get(ops[0], 0) + 1
    return c


def deletions(text, src_ins, tgt_ins, m):
    """Delete one call statement of a callee the source calls more often than the target does."""
    cs, ct = callcounts(src_ins), callcounts(tgt_ins)
    out = []
    for f, n in cs.items():
        g = m.get(f, f)
        if n > ct.get(g, 0):
            for l in re.finditer(r"^[ \t]+%s\(.*\);\n" % re.escape(g), text, re.M):
                out.append([(l.group(0), "", 1)])
        elif n < ct.get(g, 0):
            # one more call: copy a call line, giving it the next target symbol the text does not use yet
            tsyms = []
            for mn, ops in tgt_ins:
                for o in ops:
                    for s in SYMRE.findall(o):
                        if s.startswith("D_") and s not in tsyms:
                            tsyms.append(s)
            used = set(SYMRE.findall(text))
            for l in re.finditer(r"^[ \t]+%s\((.*)\);\n" % re.escape(g), text, re.M):
                args = [s for s in SYMRE.findall(l.group(1)) if s.startswith("D_")]
                if len(args) != 1 or args[0] not in tsyms:
                    continue
                nxt = [s for s in tsyms[tsyms.index(args[0]) + 1:] if s not in used]
                if not nxt:
                    continue
                new = l.group(0).replace(args[0], nxt[0])
                dm = re.search(r"^extern [^;\n]*\b%s(\[\d*\])?[^;\n]*;" % args[0], text, re.M)
                if not dm:
                    continue
                decl = re.sub(r"\b%s(\[\d*\])?" % args[0], lambda x: x.group(0) + ", " + nxt[0] + (x.group(1) or ""),
                              dm.group(0), count=1)
                out.append([(dm.group(0), decl, 1), (l.group(0), l.group(0) + new, 1)])
    return out


def names():
    n = {}
    for l in open("config/ntsc-u/symbol_names.txt", encoding="utf-8"):
        m = re.match(r"0x([0-9A-F]{8}) (\S+) (\S+)", l)
        if m:
            n["func_" + m.group(1)] = (m.group(2), m.group(3))
    return n


def rename_family(text, source, target, nm):
    """Cosmetic: HH_Class_Water_06 -> HH_Class_Water_07 style renames (type names, header comment)."""
    if source not in nm or target not in nm:
        return text
    a, b = Path(nm[source][1]).stem, Path(nm[target][1]).stem
    if a == b:
        return text
    # rename the trailing differing token of the file stem, in both its lower and capitalised forms
    i = 0
    while i < min(len(a), len(b)) and a[i] == b[i]:
        i += 1
    j = i
    while j > 0 and a[j - 1] not in "_":
        j -= 1
    ta, tb = a[j:], b[j:]
    if not ta or not tb or not re.fullmatch(r"\w+", ta + tb):
        return text
    for x, y in ((ta, tb), (ta[:1].upper() + ta[1:], tb[:1].upper() + tb[1:])):
        text = re.sub(r"(?<=_)%s\b" % re.escape(x), y, text)
    return text


def apply(text, edit):
    for old, new, n in edit:
        if old == "SPANS":  # ("SPANS", [(start, end), ...], replacement): spans of the current text
            for s, e in sorted(new, reverse=True):
                text = text[:s] + n + text[e:]
        elif old.startswith("RE:"):
            text = re.sub(old[3:], new, text)
        elif old in text:
            text = text.replace(old, new, n or -1)
        else:
            return None
    return text


# ---------------------------------------------------------------- port
def port(target, source, funcs, paths):
    src = paths[source].read_text(errors="replace")
    defs = DEFRE.findall(src)
    if defs != [source] or re.search(r"^asm\s", src, re.M):
        return None, "source is not a single C function"
    ps, ratio = pairs(funcs[source], funcs[target])
    votes, offs, ints, floats = diffs(ps)
    m = symmap(votes, set(SYMRE.findall(src)))
    m[source] = target
    text = SYMRE.sub(lambda x: m.get(x.group(0), x.group(0)), src)
    text = rename_family(text, source, target, G.setdefault("names", names()))
    trel = target_relocs(funcs[target])
    r = score(text, target, trel)
    if r is None:
        (OUT / (target + ".fail.c")).write_text(text)
        return None, "port does not compile (%s)" % (OUT / (target + ".fail.c"))
    best, ours = r
    tried, seen, t0 = 0, {text}, time.time()
    if best > max(40, len(funcs[target]) // 3):
        return (text, best, ratio), None  # too far off for constant and call edits to close
    while best and tried < 600 and time.time() - t0 < G.get("budget", 300):
        # offset deltas from what we compile now, so earlier edits (a longer array) are accounted for
        offs = diffs(pairs(ours, funcs[target])[0])[1]
        # take the best edit of the round, not the first that helps (a wrong deletion can also lower the score)
        round_best = None
        for edit in candidates(text, offs, ints, floats, deletions(text, funcs[source], funcs[target], m)):
            t2 = apply(text, edit)
            if t2 is None or t2 in seen:
                continue
            seen.add(t2)
            tried += 1
            r2 = score(t2, target, trel)
            if r2 is not None and r2[0] < best and (round_best is None or r2[0] < round_best[1][0]):
                round_best = (t2, r2)
                if not r2[0]:
                    break
        if round_best is None:
            break
        text, (best, ours) = round_best
    return (text, best, ratio), None


# ---------------------------------------------------------------- driver
def single_c_sources():
    paths = {}
    for stem, p in srcpaths.matched().items():
        t = p.read_text(errors="replace")
        if not re.search(r"^asm\s", t, re.M) and DEFRE.findall(t) == [stem]:
            paths[stem] = p
    return paths


def best_sources(target, funcs, paths, minr, k=2):
    a = mnems(funcs[target]); n = len(a)
    res = []
    for s in paths:
        if s not in funcs:
            continue
        b = mnems(funcs[s])
        if abs(len(b) - n) > max(2, n // 5):
            continue
        sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
        if sm.real_quick_ratio() < minr or sm.quick_ratio() < minr:
            continue
        r = sm.ratio()
        if r >= minr:
            res.append((r, s))
    return [s for r, s in sorted(res, reverse=True)[:k]]


def defined():
    """Every main function defined in C or asm under src/main, including members of whole-file installs (by
    func_ name, or by real name through config/ntsc-u/symbol_names.txt)."""
    names = {}
    for l in open("config/ntsc-u/symbol_names.txt", encoding="utf-8"):
        m = re.match(r"0x([0-9A-F]{8}) (\S+) ", l)
        if m:
            names.setdefault(m.group(2), "func_" + m.group(1))
    out = set(srcpaths.matched())
    for p in Path("src/main").rglob("*.c"):
        for m in re.finditer(r"^(?:static\s+|asm\s+)?[\w \t\*]*?\b(\w+)\s*\([^;{]*?\)\s*\{",
                             p.read_text(errors="replace"), re.M):
            n = m.group(1)
            out.add(n if n.startswith("func_") else names.get(n, n))
    return out


G = {}


def work(target):
    funcs, paths, minr = G["funcs"], G["paths"], G["minr"]
    best = None
    for s in best_sources(target, funcs, paths, minr):
        r, err = port(target, s, funcs, paths)
        if r and (best is None or r[1] < best[1]):
            best = (r[0], r[1], r[2], s)
        if best and best[1] == 0:
            break
    if not best:
        return target, None
    (OUT / (target + ".c")).write_text(best[0])
    return target, (best[3], best[2], best[1])


def init(minr):
    G["funcs"] = load_asm()
    G["paths"] = single_c_sources()
    G["minr"] = minr


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("target", nargs="?")
    ap.add_argument("source", nargs="?")
    ap.add_argument("--out")
    ap.add_argument("--batch", action="store_true")
    ap.add_argument("--min", type=float, default=0.85)
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--only", help="file with one target per line (batch)")
    a = ap.parse_args()
    OUT.mkdir(parents=True, exist_ok=True)
    if not a.batch:
        init(a.min)
        funcs, paths = G["funcs"], G["paths"]
        srcs = [a.source] if a.source else best_sources(a.target, funcs, paths, a.min, 3)
        for s in srcs:
            if s not in paths:
                print(s, "is not a single-function C source"); continue
            r, err = port(a.target, s, funcs, paths)
            if err:
                print(s, err); continue
            out = a.out or str(OUT / (a.target + ".c"))
            Path(out).write_text(r[0])
            print("%s from %s (ratio %.3f): %s -> %s" % (a.target, s, r[2], "ok" if r[1] == 0 else "%d words" % r[1], out))
            if r[1] == 0:
                break
        return
    init(a.min)
    done = defined()
    if a.only:
        targets = [l.strip() for l in open(a.only) if l.strip()]
    else:
        targets = sorted(f for f in G["funcs"] if f not in done and len(G["funcs"][f]) >= 8)
    with open(OUT / "results.tsv", "a") as res, ProcessPoolExecutor(a.jobs, initializer=init, initargs=(a.min,)) as ex:
        for t, r in ex.map(work, targets, chunksize=4):
            if r:
                print("%s\t%s\t%.3f\t%d" % (t, r[0], r[1], r[2]), file=res, flush=True)
                print(t, r[0], "%.3f" % r[1], "ok" if r[2] == 0 else r[2], flush=True)


if __name__ == "__main__":
    main()
