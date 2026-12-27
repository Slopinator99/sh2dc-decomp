#!/usr/bin/env python3
"""Tiny decomp-permuter for near-miss functions (run inside WSL from the repo root).

  tools/permute.py src/nonmatching/func_0021D380.c [iterations] [seed]

Hill-climbs over random source-level mutations (swap adjacent statements, swap operands of commutative operators,
flip comparisons, reorder or split local declarations, ++i/i++, ... plus every optimisation level) and scores each
candidate by how many instructions differ from the original bytes. On a byte-identical match the file is written to
src/main/ and removed from src/nonmatching. Never changes behaviour on purpose; a match is verified against the
original bytes, so a mutation that changes semantics can only be accepted if it produces identical code.
"""
import difflib
import os
import random
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
LOAD_VRAM, LOAD_OFF = 0x100000, 0x800
ROM = (ROOT / "rom/ntsc-u/SLUS_202.28").read_bytes()
OVL = os.environ.get("PERM_OVL")
if OVL:
    _cfg = (ROOT / ("config/ntsc-u/overlays/%s.yaml" % OVL)).read_text()
    ROM = (ROOT / re.search(r"target_path: (\S+)", _cfg).group(1)).read_bytes()
    LOAD_VRAM, LOAD_OFF = int(re.search(r"vram: (0x[0-9a-f]+)", _cfg).group(1), 16), 0x40
FLAGS = ["-O2,p", "-O3,p", "-O4,p", "-O1,p", "-O4,s", "-O3,s", "-O2,s"]

_src = (ROOT / "tools/check_match.py").read_text()
_ns = {}
exec(_src.split("obj, vram = sys.argv")[0], _ns)
elf_text, apply_masks, check_targets = _ns["elf_text"], _ns["apply_masks"], _ns["check_targets"]


def orig_size(addr):
    txt = (ROOT / ("asm/ntsc-u/overlays/%s/text.s" % OVL if OVL else "asm/ntsc-u/text.s")).read_text()
    m = re.search(r"nonmatching func_%08X, (0x[0-9A-Fa-f]+)" % addr, txt)
    return int(m.group(1), 16) if m else None


GCC = str(ROOT / "tools/ee-gcc/ee-gcc2.9-991111/bin/ee-gcc")
GCC_FLAGS = ["gcc:-O2 -G8", "gcc:-O1 -G8", "gcc:-O3 -G8", "gcc:-O2 -G0", "gcc:-O1 -G0", "gcc:-O2 -G128"]


def compile_src(text, flag, tmp):
    c = tmp / "func_x.c"
    c.write_text(text)
    o = tmp / "x.o"
    if o.exists():
        o.unlink()
    if flag.startswith("gcc:"):
        subprocess.run([sys.executable, str(ROOT / "tools/eegcc.py"), *flag[4:].split(), "-c", str(c), "-o", str(o)],
                       capture_output=True)
        return o if o.exists() else None
    words = flag.split()
    post = "--orig-mfc1" in words  # tools/mwcc_post.py: drop the hazard nop the original toolchain did not emit
    mark = "--asm-mark" in words  # tools/mwcc_post.py: drop `.word 0x00000040` markers written in asm blocks
    words = [w for w in words if w not in ("--orig-mfc1", "--asm-mark", "--tu-context", "--tu-callee")]
    # MWCC=path overrides the compiler (to compare builds); the Makefile always uses tools/mwcps2/mwccps2.exe
    subprocess.run(["env", "MWCIncludes=include", "tools/wibo-x86_64", os.environ.get("MWCC", "tools/mwcps2/mwccps2.exe"), *words, "-sym=on,elf",
                    "-sdatathreshold", "0", "-str", "readonly", "-enum", "min", "-d", "DEBUG", "-cwd", "source",
                    "-c", str(c), "-o", str(o)], capture_output=True)
    if (post or mark) and o.exists():
        import mwcc_post
        o.write_bytes(mwcc_post.process(o.read_bytes(), post, mark)[0])
    if "--tu-context" in flag.split() and o.exists():  # tools/mwcc_post.py: drop the function tu_context
        import mwcc_post
        o.write_bytes(mwcc_post.drop_context(o.read_bytes()))
    return o if o.exists() else None


def score(obj, addr):
    mine, masks, relocs = elf_text(str(obj))
    off = addr - LOAD_VRAM + LOAD_OFF
    orig = ROM[off:off + len(mine)]
    mm, om = apply_masks(mine, masks), apply_masks(orig, masks)
    bad = check_targets(mine, orig, relocs)
    osz = orig_size(addr)
    if mm == om and not bad:
        return 0 if osz is None or osz == len(mine) else 1
    if osz and osz > len(mine):
        # a compile that comes out short is compared against the whole original, not just its first len(mine) bytes
        om += ROM[off + len(mine):off + osz]
    a = [mm[i:i + 4] for i in range(0, len(mm), 4)]
    b = [om[i:i + 4] for i in range(0, len(om), 4)]
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    same = sum(t.size for t in sm.get_matching_blocks())
    return max(1, len(a) + len(b) - 2 * same) + len(bad)


ATOM = r"[A-Za-z_][\w]*(?:\[[^\]]*\]|->\w+|\.\w+)*|-?\d+(?:\.\d+f?)?|0x[0-9A-Fa-f]+"
COMM = ["+", "*", "&", "|", "^", "==", "!=", "&&", "||"]
FLIP = {"<": ">", ">": "<", "<=": ">=", ">=": "<="}


def body_span(lines):
    start = next(i for i, l in enumerate(lines) if re.search(r"\bfunc_[0-9A-Fa-f]{8}\s*\(.*\)\s*\{", l))
    end = len(lines) - 1
    while end > start and lines[end].strip() != "}":
        end -= 1
    return start + 1, end


def m_swap_stmts(lines):
    s, e = body_span(lines)
    idx = [i for i in range(s, e - 1) if lines[i].rstrip().endswith(";") and lines[i + 1].rstrip().endswith(";")
           and "{" not in lines[i] + lines[i + 1] and not lines[i].strip().startswith(("return", "break", "goto"))]
    if not idx:
        return None
    i = random.choice(idx)
    lines[i], lines[i + 1] = lines[i + 1], lines[i]
    return lines


def m_swap_operands(lines):
    s, e = body_span(lines)
    cands = []
    for i in range(s, e):
        for m in re.finditer(r"(%s) (%s) (%s)" % (ATOM, "|".join(re.escape(o) for o in COMM), ATOM), lines[i]):
            cands.append((i, m))
    if not cands:
        return None
    i, m = random.choice(cands)
    new = "%s %s %s" % (m.group(3), m.group(2), m.group(1))
    lines[i] = lines[i][:m.start()] + new + lines[i][m.end():]
    return lines


def m_flip_cmp(lines):
    s, e = body_span(lines)
    cands = []
    for i in range(s, e):
        for m in re.finditer(r"(%s) (<=|>=|<|>) (%s)" % (ATOM, ATOM), lines[i]):
            cands.append((i, m))
    if not cands:
        return None
    i, m = random.choice(cands)
    new = "%s %s %s" % (m.group(3), FLIP[m.group(2)], m.group(1))
    lines[i] = lines[i][:m.start()] + new + lines[i][m.end():]
    return lines


def m_cmp_adjust(lines):
    """x < N  <->  x <= N-1 ; x >= N <-> x > N-1 (the slti 'at' forms)."""
    s, e = body_span(lines)
    cands = []
    for i in range(s, e):
        for m in re.finditer(r"(%s) (<=|>=|<|>) (-?\d+)\b" % ATOM, lines[i]):
            cands.append((i, m))
    if not cands:
        return None
    i, m = random.choice(cands)
    op, n = m.group(2), int(m.group(3))
    table = {"<": ("<=", n - 1), "<=": ("<", n + 1), ">": (">=", n + 1), ">=": (">", n - 1)}
    nop, nn = table[op]
    lines[i] = lines[i][:m.start()] + "%s %s %d" % (m.group(1), nop, nn) + lines[i][m.end():]
    return lines


def m_zero_forms(lines):
    s, e = body_span(lines)
    cands = []
    for i in range(s, e):
        for m in re.finditer(r"(%s) (==|!=) 0\b" % ATOM, lines[i]):
            cands.append((i, m, "cmp"))
        for m in re.finditer(r"!(%s)" % ATOM, lines[i]):
            cands.append((i, m, "not"))
    if not cands:
        return None
    i, m, kind = random.choice(cands)
    if kind == "cmp":
        new = ("!%s" % m.group(1)) if m.group(2) == "==" else m.group(1)
    else:
        new = "%s == 0" % m.group(1)
    lines[i] = lines[i][:m.start()] + new + lines[i][m.end():]
    return lines


def m_incr(lines):
    s, e = body_span(lines)
    cands = []
    for i in range(s, e):
        for m in re.finditer(r"(\w+)(\+\+|--)(?=[);,])", lines[i]):
            cands.append((i, m, m.group(2) + m.group(1)))
        for m in re.finditer(r"(\+\+|--)(\w+)", lines[i]):
            cands.append((i, m, m.group(2) + m.group(1)))
        for m in re.finditer(r"(\w+) (\+|-)= 1", lines[i]):
            cands.append((i, m, "%s = %s %s 1" % (m.group(1), m.group(1), m.group(2))))
    if not cands:
        return None
    i, m, new = random.choice(cands)
    lines[i] = lines[i][:m.start()] + new + lines[i][m.end():]
    return lines


def m_decl_order(lines):
    s, e = body_span(lines)
    idx = [i for i in range(s, e) if re.match(r"\s+(unsigned |signed |const )?(char|short|int|float|long|\w+) \*?\w+( = [^;]+)?;$", lines[i])
           and not lines[i].strip().startswith(("return", "goto"))]
    # only the leading declaration block
    block = []
    for i in range(s, e):
        if i in idx:
            block.append(i)
        else:
            break
    if len(block) < 2:
        return None
    a, b = random.sample(block, 2)
    lines[a], lines[b] = lines[b], lines[a]
    return lines


def m_split_decl(lines):
    s, e = body_span(lines)
    cands = [i for i in range(s, e) if re.match(r"(\s+)((?:unsigned |const )?(?:char|short|int|float|\w+) \*?)(\w+) = ([^;]+);$", lines[i])
             and "(" not in lines[i].split("=")[0]]
    if not cands:
        return None
    i = random.choice(cands)
    m = re.match(r"(\s+)((?:unsigned |const )?(?:char|short|int|float|\w+) \*?)(\w+) = ([^;]+);$", lines[i])
    ind, ty, name, val = m.groups()
    # declaration goes to the top of the body, assignment stays
    lines[i] = "%s%s = %s;" % (ind, name, val)
    lines.insert(s, "%s%s%s;" % (ind, ty, name))
    return lines


def m_merge_decl(lines):
    s, e = body_span(lines)
    for i in range(s, e):
        m = re.match(r"(\s+)((?:unsigned |const )?(?:char|short|int|float|\w+) \*?)(\w+);$", lines[i])
        if m:
            name = m.group(3)
            for j in range(i + 1, e):
                m2 = re.match(r"(\s+)%s = ([^;]+);$" % re.escape(name), lines[j])
                if m2:
                    lines[j] = "%s%s%s = %s;" % (m2.group(1), m.group(2), name, m2.group(2))
                    del lines[i]
                    return lines
    return None


def m_loop_form(lines):
    s, e = body_span(lines)
    for i in range(s, e):
        m = re.match(r"(\s+)for \(([^;]*); ([^;]*); ([^)]*)\) \{$", lines[i])
        if m:
            ind, init, cond, inc = m.groups()
            # find closing brace of this loop
            depth = 0
            for j in range(i, e):
                depth += lines[j].count("{") - lines[j].count("}")
                if depth == 0:
                    break
            lines[j] = "%s    %s;\n%s}" % (ind, inc, ind)
            lines[i] = "%s%s;\n%swhile (%s) {" % (ind, init, ind, cond)
            return "\n".join(lines).split("\n")
        m = re.match(r"(\s+)while \((.*)\) \{$", lines[i])
        if m and random.random() < 0.5:
            ind, cond = m.groups()
            lines[i] = "%sfor (; %s; ) {" % (ind, cond)
            return lines
    return None


def m_cast_params(lines):
    for i, l in enumerate(lines):
        m = re.search(r"\bfunc_[0-9A-Fa-f]{8}\s*\((.*)\)\s*\{", l)
        if m:
            params = m.group(1)
            ps = [p.strip() for p in params.split(",")]
            k = random.randrange(len(ps))
            p = ps[k]
            if p.startswith("unsigned "):
                ps[k] = p[len("unsigned "):]
            elif re.match(r"(int|short|char) ", p):
                ps[k] = "unsigned " + p
            else:
                return None
            lines[i] = l[:m.start(1)] + ", ".join(ps) + l[m.end(1):]
            return lines
    return None


def m_local_type(lines):
    s, e = body_span(lines)
    cands = [i for i in range(s, e) if re.match(r"\s+(unsigned )?(int|char|short) \w+", lines[i])]
    if not cands:
        return None
    i = random.choice(cands)
    if "unsigned " in lines[i]:
        lines[i] = lines[i].replace("unsigned ", "", 1)
    else:
        lines[i] = re.sub(r"(\s+)(int|char|short) ", r"\1unsigned \2 ", lines[i], count=1)
    return lines


def m_volatile(lines):
    """Toggle volatile on one pointer cast or extern declaration (gcc keeps volatile accesses in order)."""
    cands = [i for i, l in enumerate(lines) if re.search(r"\*\((volatile )?(unsigned )?(long long|int|short|char|float) \*\)|^extern ", l)]
    if not cands:
        return None
    i = random.choice(cands)
    if "volatile " in lines[i]:
        lines[i] = lines[i].replace("volatile ", "", 1)
    elif lines[i].startswith("extern "):
        lines[i] = lines[i].replace("extern ", "extern volatile ", 1)
    else:
        lines[i] = re.sub(r"\*\(((unsigned )?(long long|int|short|char|float)) \*\)", r"*(volatile \1 *)", lines[i], count=1)
    return lines


def m_param_ll(lines):
    """Switch one int parameter to long long (a 64-bit register passed through sd)."""
    i = next((k for k, l in enumerate(lines) if re.search(r"\bfunc_[0-9A-Fa-f]{8}\s*\(.*\)\s*\{", l)), None)
    if i is None:
        return None
    ps = re.findall(r"\b(int|long long) (a\d)\b", lines[i])
    if not ps:
        return None
    ty, nm = random.choice(ps)
    new = "long long" if ty == "int" else "int"
    lines[i] = re.sub(r"\b%s %s\b" % (ty, nm), "%s %s" % (new, nm), lines[i], count=1)
    return lines


def m_signflip(lines):
    """Flip the signedness of every use of one integer typedef (u32 <-> s32 ...) or of one 'unsigned' keyword."""
    pairs = [("u8", "s8"), ("u16", "s16"), ("u32", "s32"), ("u64", "s64")]
    cands = []
    for i, l in enumerate(lines):
        if l.startswith("typedef") or l.startswith("#define"):
            continue
        for a, b in pairs:
            for x, y in ((a, b), (b, a)):
                if re.search(r"\b%s\b" % x, l):
                    cands.append((i, x, y))
        if "unsigned " in l:
            cands.append((i, "unsigned ", ""))
    if not cands:
        return None
    i, x, y = random.choice(cands)
    if x == "unsigned ":
        lines[i] = lines[i].replace("unsigned ", "", 1)
    else:
        lines[i] = re.sub(r"\b%s\b" % x, y, lines[i], count=1)
    return lines


MUTS = [m_signflip, m_swap_stmts, m_swap_operands, m_flip_cmp, m_cmp_adjust, m_zero_forms, m_incr, m_decl_order, m_split_decl,
        m_merge_decl, m_loop_form, m_cast_params, m_local_type, m_volatile, m_param_ll]


def mutate(text):
    lines = text.split("\n")
    for _ in range(random.choice([1, 1, 2, 3])):
        for _try in range(10):
            f = random.choice(MUTS)
            r = f(list(lines))
            if r is not None:
                lines = "\n".join(r).split("\n")
                break
    return "\n".join(lines)


def split_flag(text):
    m = re.match(r"/\* CC: ee-gcc (.*?) \*/\n", text)
    if m:
        return "gcc:" + m.group(1), text[m.end():]
    m = re.match(r"/\* CFLAGS: (.*?) \*/\n", text)
    if m:
        return m.group(1), text[m.end():]
    return "-O2,p", text


def main():
    path = Path(sys.argv[1])
    iters = int(sys.argv[2]) if len(sys.argv) > 2 else 200
    seed = int(sys.argv[3]) if len(sys.argv) > 3 else None
    random.seed(seed)
    addr = int(re.search(r"func_([0-9A-Fa-f]{8})", path.name).group(1), 16)
    flag, text = split_flag(path.read_text())
    global FLAGS
    if flag.startswith("gcc:"):
        FLAGS = GCC_FLAGS
    tmp = Path(tempfile.mkdtemp())
    best, best_text, best_flag = None, text, flag
    # try every flag on the unmodified source first
    for fl in [flag] + [f for f in FLAGS if f != flag]:
        o = compile_src(text, fl, tmp)
        if o is None:
            continue
        s = score(o, addr)
        if best is None or s < best:
            best, best_text, best_flag = s, text, fl
        if s == 0:
            break
    seen = {best_text}
    n = 0
    while best != 0 and n < iters:
        n += 1
        cand = mutate(best_text)
        if cand in seen:
            continue
        seen.add(cand)
        fls = [best_flag] if random.random() < 0.8 else [random.choice(FLAGS)]
        for fl in fls:
            o = compile_src(cand, fl, tmp)
            if o is None:
                continue
            s = score(o, addr)
            if s <= best:
                if s < best:
                    print("  score %d -> %d (iter %d, %s)" % (best, s, n, fl), flush=True)
                best, best_text, best_flag = s, cand, fl
            if s == 0:
                break
    if best_flag.startswith("gcc:"):
        out = "/* CC: ee-gcc %s */\n" % best_flag[4:] + best_text
    else:
        out = (("/* CFLAGS: %s */\n" % best_flag) if best_flag != "-O2,p" else "") + best_text
    if best == 0:
        if OVL:
            dst = ROOT / "src/overlays" / OVL / path.name
        else:
            sys.path.insert(0, str(ROOT / "tools"))
            import srcpaths
            dst = srcpaths.place(path.stem)
            dst.parent.mkdir(parents=True, exist_ok=True)
        dst.write_text(out)
        if path.resolve() != dst.resolve():
            path.unlink()
        print("%08X MATCHED (%s) after %d iterations" % (addr, best_flag, n))
    else:
        (ROOT / "build/_perm").mkdir(exist_ok=True)
        (ROOT / "build/_perm" / path.name).write_text(out)
        print("%08X best score %d after %d iterations" % (addr, best, n))


if __name__ == "__main__":
    main()
