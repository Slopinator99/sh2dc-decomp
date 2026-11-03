#!/usr/bin/env python3
"""Trim C files that embed the whole m2c context header down to the declarations their code uses.

  trim_ctx.py [--write] [FILE...]     default: every src/ C file that embeds the header

The declarations between the prelude (`#define NULL ((void *)0)`) and the function definition are split into
top-level items (struct/union/enum blocks, typedefs, prototypes, externs). An item is kept when the code uses a name
it defines, or a kept item does (types used inside other types), in the original order. Without --write it only
reports. With --write a file is rewritten only if it still compiles to the same .text and relocations.
"""
import os, re, sys, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / "tools"))
import permute as P
from dedupe import flags_of

MARK = "#define NULL ((void *)0)\n"
DEF = re.compile(r"^\S.*\)[ \t]*(?:\{[ \t]*$|\n\{[ \t]*$)", re.M)   # a function definition (brace on its line or the next)
IDENT = re.compile(r"[A-Za-z_]\w*")
KEY = set("""auto break case char const continue default do double else enum extern float for goto if int long register
return short signed sizeof static struct switch typedef union unsigned void volatile while asm inline""".split())


def items(text):
    """split declarations into top-level items: (text, names defined)"""
    out, lines, i = [], text.split("\n"), 0
    while i < len(lines):
        l = lines[i]
        if not l.strip():
            i += 1
            continue
        if re.match(r"(typedef )?(struct|union|enum)\b[^;]*$", l) and i + 1 < len(lines) and lines[i + 1].strip() == "{":
            j = i + 1
            while j < len(lines) and not re.match(r"^\}.*;\s*$", lines[j]):
                j += 1
            block = "\n".join(lines[i:j + 1])
            names = set(re.findall(r"^(?:typedef )?(?:struct|union|enum) (\w+)", l))
            names |= set(re.findall(r"^\}\s*(\w+)\s*;", lines[j]))
            if "enum" in l:
                names |= set(re.findall(r"^\s*(\w+)\s*(?:=|,|$)", "\n".join(lines[i + 2:j]), flags=re.M))
            out.append((block, names))
            i = j + 1
            continue
        stmt = [l]
        while not stmt[-1].rstrip().endswith(";") and i + 1 < len(lines):
            i += 1
            stmt.append(lines[i])
        s = "\n".join(stmt)
        if s.startswith("typedef"):
            m = re.search(r"(\w+)\s*(?:\[[^\]]*\])*\s*;\s*$", s) or re.search(r"\(\s*\*\s*(\w+)\s*\)", s)
            names = {m.group(1)} if m else set()
        elif "(" in s.split("=")[0] and not s.startswith("extern"):
            m = re.search(r"(\w+)\s*\(", s)
            names = {m.group(1)} if m else set()
        else:
            m = re.search(r"(\w+)\s*(?:\[[^\]]*\])*\s*;\s*$", s)
            names = {m.group(1)} if m else set()
        out.append((s, names))
        i += 1
    return out


def trim(t):
    k = t.find(MARK)
    if k >= 0:
        head, rest = t[:k + len(MARK)], t[k + len(MARK):]
    else:
        # decomp-permuter output: macros already expanded, no prelude marker; the leading comment lines (compiler
        # line, name) stay, everything else before the function is declarations
        m = re.match(r"(?:\s*(?:/\*.*?\*/|#.*)[ \t]*\n)*", t)
        head, rest = t[:m.end()], t[m.end():]
    d = DEF.search(rest)
    if not d:
        return None
    decls, code = rest[:d.start()], rest[d.start():]
    its = items(decls)
    used = set(IDENT.findall(code)) - KEY
    keep = set()
    changed = True
    while changed:
        changed = False
        for n, (s, names) in enumerate(its):
            if n not in keep and names & used:
                keep.add(n)
                used |= set(IDENT.findall(s)) - KEY
                changed = True
    kept = [its[n][0] for n in sorted(keep)]
    return head + "\n".join(kept) + ("\n\n" if kept else "") + code


def objsig(text, tmp):
    o = P.compile_src(text, flags_of(text), tmp)
    if not o:
        return None
    mine, _, relocs = P.elf_text(str(o))
    # mwcc numbers its internal labels (@36, jump tables) by how many declarations come first: same target
    return mine, sorted((off, typ, "@" if re.fullmatch(r"@\d+", s) else s) for off, typ, s in relocs)


def main():
    files = [Path(a) for a in sys.argv[1:] if a.endswith(".c")] or [
        c for d in ("src/main", "src/nonmatching", "src/overlays", "src/overlays_nonmatching")
        for c in sorted(Path(d).rglob("*.c")) if c.stat().st_size > 200000]
    tmp = Path(tempfile.mkdtemp())
    ok = bad = 0
    for c in files:
        t = c.read_text()
        u = trim(t)
        if u is None or u == t:
            continue
        before, after = objsig(t, tmp), objsig(u, tmp)
        if before is not None and before == after:
            ok += 1
            print(c, "%d -> %d lines" % (t.count("\n"), u.count("\n")), flush=True)
            if "--write" in sys.argv:
                c.write_text(u)
        else:
            bad += 1
            print(c, "DIFFERENT OUTPUT, left as is", flush=True)
    print("trimmed", ok, "unchanged", bad)


if __name__ == "__main__":
    main()
