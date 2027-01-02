#!/usr/bin/env python3
"""Print decompilation progress: matched vs total functions and bytes, by address range, plus the next easy targets.

  tools/progress.py [--write docs/progress-report.md]

A function counts as matched when src/main/func_XXXXXXXX.c exists. `make link` is what proves the set is correct
(it only passes if every one of them is byte-identical), so run it before trusting these numbers.
Reads the splat output in asm/ntsc-u, so run `make split` (and `make overlays`) first.
"""
import hashlib
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DECL = re.compile(r"^nonmatching (func_[0-9A-Fa-f]+), (0x[0-9A-Fa-f]+)")
# PS2 versions in the README list. MATCHED follows `versions` in main().
MATCHED = [("USA, disc version 2.01", "`SLUS_202.28`"), ("Europe, Director's Cut, disc version 1.02", "`SLES_511.56`")]
BUCKET = 0x10000  # report granularity in bytes of address space


def functions(path):
    out = []
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        m = DECL.match(line)
        if m:
            out.append((m.group(1), int(m.group(1)[5:], 16), int(m.group(2), 16)))
    return out


def pct(a, b):
    # rounded down, so that only a finished total reads 100.0%
    return f"{1000 * a // b / 10:5.1f}%" if b else "  n/a"


def gauge_svg(label, done, total):
    """A self-contained horizontal gauge: label, bar filled to done/total, percentage, then the counts.

    Each piece has its own column (percentage right-aligned in a fixed slot, counts after it), so long counts never
    run into the percentage."""
    frac = done / total if total else 0
    pc = f"{100 * frac:.2f}%"
    bar_x, bar_w = 190, 180
    pc_end = bar_x + bar_w + 70            # "100.00%" in bold 12px fits in ~60px
    counts = f"{done:,} / {total:,}"
    # one width for every gauge so they line up; grows only if the counts ever need more (~6.5px a character at 10px)
    w = max(610, pc_end + 14 + int(len(counts) * 6.5) + 10)
    fill = max(bar_w * frac, 2 if done else 0)
    font = 'font-family="Verdana,DejaVu Sans,sans-serif"'
    return f"""<svg xmlns="http://www.w3.org/2000/svg" width="{w}" height="28" role="img" aria-label="{label}: {pc}">
  <title>{label}: {pc} ({counts})</title>
  <rect width="{w}" height="28" rx="4" fill="#24292f"/>
  <text x="10" y="18" fill="#ffffff" {font} font-size="12">{label}</text>
  <rect x="{bar_x}" y="8" width="{bar_w}" height="12" rx="3" fill="#57606a"/>
  <rect x="{bar_x}" y="8" width="{fill:.1f}" height="12" rx="3" fill="#2da44e"/>
  <text x="{pc_end}" y="18" fill="#ffffff" {font} font-size="12" font-weight="bold" text-anchor="end">{pc}</text>
  <text x="{pc_end + 14}" y="18" fill="#c9d1d9" {font} font-size="10">{counts}</text>
</svg>
"""


def bar(done, total, width=40):
    n = int(width * done / total) if total else 0
    return "[" + "#" * n + "-" * (width - n) + "]"


def short(m_n, tot_n, m_b, tot_b, ov_done, ov_funcs, pal):
    """Compact view for a terminal: `python tools/progress.py --short` (add --watch N to refresh every N seconds)."""
    all_done, all_total = m_n + ov_done, tot_n + ov_funcs
    print("Silent Hill 2 (NTSC-U) decompilation")
    print(f"  main functions  {bar(m_n, tot_n)} {pct(m_n, tot_n)}  {m_n}/{tot_n}")
    print(f"  main code bytes {bar(m_b, tot_b)} {pct(m_b, tot_b)}  {m_b:#x}/{tot_b:#x}")
    print(f"  overlays        {bar(ov_done, ov_funcs)} {pct(ov_done, ov_funcs)}  {ov_done}/{ov_funcs}")
    print(f"  everything      {bar(all_done, all_total)} {pct(all_done, all_total)}  {all_done}/{all_total}")
    if pal:
        print("PAL Director's Cut (result of the last `make pal`)")
        for label, p in zip(("main functions ", "overlays       "), pal):
            print(f"  {label} {bar(p['matched'], p['total'])} {pct(p['matched'], p['total'])}  {p['matched']}/{p['total']}")


def main():
    asm = ROOT / "asm/ntsc-u"
    if not (asm / "text.s").exists():
        sys.exit("asm/ntsc-u/text.s missing: run `make split` first")
    funcs = functions(asm / "text.s") + functions(asm / "text2.s")
    matched = {p.stem for p in (ROOT / "src/main").rglob("func_*.c")}
    # files that also define static helpers (a caller plus the functions it calls): count those functions too
    sys.path.insert(0, str(ROOT / "tools"))
    import apply_names
    # functions only: a static helper may share its name with a global variable (dt)
    real = {new: old for old, new in apply_names.code_names().values() if old.startswith("func_")}
    for p in (ROOT / "src/main").rglob("func_*.c"):
        t = p.read_text(errors="replace")
        # one definition per line; old-style (K&R) parameter declarations between `)` and `{` are allowed, and the
        # `{` may open the next line
        defs = re.findall(r"^[^\s#/][^\n(]*?\b(\w+)\([^;{}\n]*\)[^{}\n]*\n?\{", t, re.M)
        if len(defs) > 1:
            matched.update(real.get(d, d) for d in defs if d.startswith("func_") or d in real)
    asm_blocks = set()
    for p in (ROOT / "src/main").rglob("func_*.c"):
        t = p.read_text(errors="replace")
        for d in re.findall(r"^asm \w+ \**(\w+)\(", t, re.M):  # a C file may hold an `asm` helper with an address of its own
            asm_blocks.add(d if d.startswith("func_") else real.get(d, p.stem))
    # `asm` functions with a reason to stay assembly; the others are still open
    reasons = dict(re.findall(r"^0x([0-9A-F]{8}) +(\S+)", (ROOT / "config/original_asm.txt").read_text(), re.M))
    still_open = sorted(a for a in asm_blocks if a[5:] not in reasons)
    stale = sorted(r for r in reasons if f"func_{r}" not in asm_blocks)
    if stale:
        sys.exit(f"config/original_asm.txt lists functions that are not `asm` blocks any more: {', '.join(stale)}")
    unknown = matched - {f[0] for f in funcs}

    tot_n, tot_b = len(funcs), sum(f[2] for f in funcs)
    m_n = sum(1 for f in funcs if f[0] in matched)
    m_b = sum(f[2] for f in funcs if f[0] in matched)

    ov_funcs = ov_files = ov_done = ov_b = ov_mb = 0
    for p in sorted((asm / "overlays").glob("*/text.s")):
        ofuncs = functions(p)
        ov_funcs += len(ofuncs)
        ov_b += sum(f[2] for f in ofuncs)
        # a file can define a caller plus its static helpers: count every function defined, not files
        defined = set()
        for c in (ROOT / "src/overlays" / p.parent.name).glob("func_[0-9A-F]*.c"):
            defined.add(c.stem)
            defined.update(re.findall(r"^[^\s#/].*\b(func_[0-9A-F]{8})\([^;]*\)\s*\{", c.read_text(), re.M))
        ov_done += len(defined)
        ov_mb += sum(f[2] for f in ofuncs if f[0] in defined)
        ov_files += 1

    # Director's Cut: written by tools/link_pal.py and tools/link_overlay_pal.py (functions whose bytes are equal)
    pal = [ROOT / "build/pal-dc" / d / "summary.json" for d in ("link", "overlays")]
    pal = [json.loads(p.read_text()) for p in pal if p.exists()]
    if len(pal) != 2 or any("data_bytes" not in p for p in pal):
        pal = []

    if "--short" in sys.argv:
        short(m_n, tot_n, m_b, tot_b, ov_done, ov_funcs, pal)
        return

    # gauges: percentages as SVG (for README / the report) and shields.io endpoint JSON
    gdir = ROOT / "docs/progress"
    gdir.mkdir(parents=True, exist_ok=True)
    # per version: (functions matched, total, bytes matched, total) of the main executable and of the overlays
    versions = [("", "US", "NTSC-U (SLUS_202.28)", (m_n, tot_n, m_b, tot_b), (ov_done, ov_funcs, ov_mb, ov_b))]
    if pal:
        versions.append(("pal-", "PAL", "PAL Director's Cut (SLES_511.56)", *(
            (p["matched"], p["total"], p["matched_bytes"], p["total_bytes"]) for p in pal)))
    # Every version has its own gauges. There is no total over versions, as it would count the shared code several times
    # and drop whenever a version is added.
    ov_asm = ov_asm_b = 0
    for p in sorted((asm / "overlays").glob("*/text.s")):
        size = {f[0]: f[2] for f in functions(p)}
        for c in (ROOT / "src/overlays" / p.parent.name).glob("func_[0-9A-F]*.c"):
            if re.search(r"^asm \w+ ", c.read_text(errors="replace"), re.M):
                ov_asm += 1
                ov_asm_b += size.get(c.stem, 0)
    a_n = len(asm_blocks & {f[0] for f in funcs})
    a_b = sum(f[2] for f in funcs if f[0] in asm_blocks)
    names = apply_names.code_names()
    ours = {int(l.split()[0], 16) for f in ("library_names.txt", "own_names.txt")
            for l in (ROOT / "config/ntsc-u" / f).read_text(encoding="utf-8").splitlines() if l[:2] == "0x" and l.split()[3] == "ours"}
    named = sum(1 for f in funcs if f[1] in names and f[1] not in ours)
    own_named = sum(1 for f in funcs if f[1] in names and f[1] in ours)
    gauges = []

    # One line per version for the README, which opens to show the exact numbers. The rough percentage is the share of the
    # version's bytes, code and data together, that comes from real C.
    import link_pal
    data = [link_pal.US_FILE_END - link_pal.VRAM - sum(e - s for s, e in link_pal.functions()), 0]
    for cfg in (ROOT / "config/ntsc-u/overlays").glob("g[xyz]_*.yaml"):
        d = (ROOT / re.search(r"target_path: (\S+)", cfg.read_text()).group(1)).read_bytes()
        data[1] += len(d) - 0x40 - int.from_bytes(d[12:16], "little")  # file, header, code
    asm_part = [(a_n, a_b), (ov_asm, ov_asm_b)]
    detail = [list(zip((main_, over), asm_part, data)) for _, _, _, main_, over in versions[:1]]
    if pal:
        detail.append(list(zip(versions[1][3:], [(p["asm"], p["asm_bytes"]) for p in pal], [p["data_bytes"] for p in pal])))

    # bytes of data made from source that are equal to the original, per version: tools/check_data.py
    def from_source(version):
        p = ROOT / f"build/{version}/data.json"
        if not p.exists():
            sys.exit(f"{p} is missing: run tools/check_data.py first")
        d = json.loads(p.read_text())
        return d["proven"], d["extracted"], d["overlays"][0]

    def variables(version, key="variables"):
        """share of the memory of variables without a start value that src/data/bss describes"""
        done, total, number = json.loads((ROOT / f"build/{version}/data.json").read_text())[key]
        return f"{share_of(done, total)}, {number:,} variables"

    def share_of(n, m):
        return f"{pct(n, m).strip()} ({n:,} / {m:,})"

    blocks, shares = [], []
    OPEN = (len(still_open), 0, len(still_open))  # main executable, overlays (their `asm` functions are padding), total

    def block(title, share, body):
        filled, label = round(share / 5), f"about {share}%" if share else "not started"
        shares.append((title, label))
        blocks.append(f"<details>\n<summary><b>{title}</b>: <code>{'█' * filled}{'░' * (20 - filled)}</code> {label}"
                      f"</summary>\n\n" + "\n".join(body) + "\n\n</details>\n")

    for (prefix, *_), parts, (title, serial) in zip(versions, detail, MATCHED):
        in_main, extracted, in_overlays = from_source("pal-dc" if prefix else "ntsc-u")
        src = in_main + in_overlays
        both = [tuple(map(sum, zip(*x))) if isinstance(x[0], tuple) else sum(x) for x in zip(*parts)]
        rows = [("Code matched, functions", [share_of(n[0], n[1]) for n, _, _ in (*parts, both)]),
                ("Code matched, bytes", [share_of(n[2], n[3]) for n, _, _ in (*parts, both)]),
                ("Code in C, functions", [share_of(n[0] - a[0], n[1]) for n, a, _ in (*parts, both)]),
                ("Code in C, bytes", [share_of(n[2] - a[1], n[3]) for n, a, _ in (*parts, both)]),
                ("Original assembly, functions", [share_of(a[0] - o, n[1]) for (n, a, _), o in zip((*parts, both), OPEN)]),
                ("Still open, functions", [share_of(o, n[1]) for (n, _, _), o in zip((*parts, both), OPEN)]),
                ("Data in source, bytes", [share_of(s, d) for (_, _, d), s in zip((*parts, both), (in_main, in_overlays, src))]),
                ("Data extracted from your files, bytes", [share_of(s, d) for (_, _, d), s in zip((*parts, both), (extracted, 0, extracted))]),
                ("Variables without a start value, bytes", [variables("pal-dc" if prefix else "ntsc-u"), variables("pal-dc" if prefix else "ntsc-u", "overlay_variables"), "-"]),
                ("Functions with their original name", [share_of(named, tot_n), "not counted", "-"]),
                ("Functions with a name of ours", [share_of(own_named, tot_n), "not counted", "-"])]
        n, a, d = both
        own = [(f"{prefix or 'us-'}{key}", what, done, total) for key, what, done, total in (
            ("matched-functions", "Code matched: functions", n[0], n[1]), ("matched-code", "Code matched: bytes", n[2], n[3]),
            ("c-functions", "Code in C: functions", n[0] - a[0], n[1]), ("c-code", "Code in C: bytes", n[2] - a[1], n[3]),
            ("data", "Data in source: bytes", src, d), ("names", "Original names: main", named, tot_n))]
        gauges += own
        block(title, round(100 * (n[2] - a[1] + src) / (n[3] + d)),
              [f"Serial: {serial}", ""] + [f"![{what}](docs/progress/{key}.svg)" for key, what, _, _ in own] + ["", f"| | Main executable | {ov_files} overlays | Total |", "|---|---:|---:|---:|"]
              + [f"| {what} | {' | '.join(cells)} |" for what, cells in rows])
    # All versions match since 2026-12-29: tools/link_pal.py and tools/link_overlay_pal.py count what matches
    for version, prefix, title, serial in (
            ("ntsc-k", "kr", "Korea, disc version 1.01", "SLKA_250.01"),
            ("ntsc-j-saigo", "jp-saigo", "Japan, Saigo no Uta, disc version 1.50", "SLPM_650.98"),
            ("pal-2001", "eu-2001", "Europe, original 2001 release, disc version 1.10", "SLES_503.82"),
            ("ntsc-u-2001", "us-2001", "USA, original 2001 release, disc version 1.20", "SLUS_202.28"),
            ("ntsc-j-2001", "jp-2001", "Japan, original 2001 release, disc version 1.50", "SLPM_650.51")):
        parts = []
        for what in ("link", "overlays"):
            summary = ROOT / f"build/{version}/{what}/summary.json"
            if not summary.exists():
                sys.exit(f"{summary} is missing: run `make {version}` first (it needs rom/{version})")
            parts.append(json.loads(summary.read_text()))
        (parts[0]["data_source"], parts[0]["extracted"], parts[1]["data_source"]), parts[1]["extracted"] = from_source(version), 0
        parts[0]["data_bytes"] = json.loads((ROOT / f"build/{version}/data.json").read_text())["total"]
        parts.append({k: parts[0][k] + parts[1][k] for k in parts[0]})
        measures = (("matched-functions", "Code matched: functions", lambda e: (e["matched"], e["total"])),
                    ("matched-code", "Code matched: bytes", lambda e: (e["matched_bytes"], e["total_bytes"])),
                    ("c-functions", "Code in C: functions", lambda e: (e["matched"] - e["asm"], e["total"])),
                    ("c-code", "Code in C: bytes", lambda e: (e["matched_bytes"] - e["asm_bytes"], e["total_bytes"])),
                    ("data", "Data in source: bytes", lambda e: (e["data_source"], e["data_bytes"])))
        own = [(f"{prefix}-{key}", what, *count(parts[2])) for key, what, count in measures]
        gauges += own
        files = sum(1 for _ in (ROOT / f"rom/{version}/disc").rglob("*.BIN"))
        block(title, round(100 * (own[3][2] + own[4][2]) / (parts[2]["total_bytes"] + parts[2]["data_bytes"])),
              [f"Serial: `{serial}`", "", "All of its code matches." if parts[2]["matched"] == parts[2]["total"] else "In progress.", ""] + [f"![{what}](docs/progress/{key}.svg)" for key, what, _, _ in own]
              + ["", f"| | Main executable | {files} overlays | Total |", "|---|---:|---:|---:|"]
              + [f"| {what.replace(':', ',')} | {' | '.join(share_of(*count(e)) for e in parts)} |" for _, what, count in measures[:-1]]
              + [f"| Original assembly, functions | {' | '.join(share_of(e['asm'] - o, e['total']) for e, o in zip(parts, OPEN))} |",
                 f"| Still open, functions | {' | '.join(share_of(o, e['total']) for e, o in zip(parts, OPEN))} |",
                 f"| Data in source, bytes | {' | '.join(share_of(*measures[-1][2](e)) for e in parts)} |",
                 f"| Data extracted from your files, bytes | {' | '.join(share_of(e['extracted'], e['data_bytes']) for e in parts)} |",
                 f"| Variables without a start value, bytes | {variables(version)} | not counted | - |"])

    versioned = {}
    for key, label, done, total in gauges:
        svg = gauge_svg(label, done, total)
        (gdir / f"{key}.svg").write_text(svg, encoding="utf-8")
        # the README shows a copy named after its content: CDNs can keep serving an old image under a fixed name for
        # a while, a new name is always fetched fresh
        v = hashlib.sha1(svg.encode()).hexdigest()[:8]
        for old in gdir.glob(f"{key}-*.svg"):
            if old.name != f"{key}-{v}.svg":
                old.unlink()
        (gdir / f"{key}-{v}.svg").write_text(svg, encoding="utf-8")
        versioned[key] = f"{key}-{v}.svg"
        frac = 100 * done / total if total else 0
        (gdir / f"{key}.json").write_text(json.dumps({
            "schemaVersion": 1, "label": label, "message": f"{frac:.2f}%",
            "color": "brightgreen" if frac >= 75 else "yellow" if frac >= 25 else "orange" if frac >= 5 else "red",
        }) + "\n", encoding="utf-8")

    # README links point at the content-named copies (relative links: GitHub drops queries but keeps new paths fresh)
    readme = ROOT / "README.md"
    if readme.exists():
        text = readme.read_text(encoding="utf-8")
        if len(versions) == len(MATCHED):  # without the Director's Cut files its row stays as it was
            text = re.sub(r"(<!-- versions -->\n).*?(<!-- /versions -->)",
                          lambda m: m.group(1) + "\n" + "\n".join(blocks) + "\n" + m.group(2), text, flags=re.S)
        for key, name in versioned.items():
            text = re.sub(rf"\((?:https://raw\.githubusercontent\.com/[^)]*?/main/)?docs/progress/{key}(?:-[0-9a-f]{{8}})?\.svg(?:\?v=[0-9a-f]+)?\)",
                          f"(docs/progress/{name})", text)
        readme.write_text(text, encoding="utf-8")

    lines = ["# Decompilation progress (generated by tools/progress.py)", ""]
    lines.append("")
    lines += ["Share of each version's bytes (code and data) that comes from real C:", ""]
    lines += [f"- {title}: {label}" for title, label in shares]
    for (prefix, *_), (title, _) in zip(versions, MATCHED):
        lines += ["", f"## {title}", ""] + [f"![{label}](progress/{versioned[key]})" for key, label, _, _ in gauges
                                            if key.startswith(prefix or "us-")]
    lines += ["", "## Matched code in detail", ""]
    lines += ["| version | part | functions matched | code bytes matched |", "|---|---|---:|---:|"]
    for _, _, name, main_, over in versions:
        for part, n in (("main executable", main_), (f"{ov_files} overlays", over)):
            lines.append(f"| {name} | {part} | {n[0]} / {n[1]} ({pct(n[0], n[1]).strip()}) | "
                         f"{n[2]:,} / {n[3]:,} ({pct(n[2], n[3]).strip()}) |")
    lines += ["", "All versions are built from the same source. All code is proven. Of the data (tables, text, variables) only the part in source is proven (`tools/check_data.py`); the rest still comes from the original files.",
              f"{named} of the {tot_n} main functions have an original name (beta debug symbols, or the public name of a library function); those mapped by position are likely, not certain. "
              f"{own_named} have a name of ours, which only says what the code seems to do.",
              "The rest of this page is about the USA version (NTSC-U).", ""]
    lines.append(f"Main executable (SLUS_202.28): **{m_n} / {tot_n} functions ({pct(m_n, tot_n).strip()})**, "
                 f"{m_b:#x} / {tot_b:#x} bytes of code ({pct(m_b, tot_b).strip()}).")
    if unknown:
        lines.append(f"WARNING: no matching asm function for: {', '.join(sorted(unknown))}")

    lines.append(f"Of these, {m_n - a_n} are written in C and {a_n} are `asm` blocks (assembly transcribed from the original; most use VU0, MMI, 128-bit or kernel instructions).")
    kinds = {}
    for r in reasons.values():
        kinds[r] = kinds.get(r, 0) + 1
    lines.append(f"{len(reasons)} of the `asm` blocks are taken to be assembly in the original too ("
                 + ", ".join(f"{k} {n}" for k, n in sorted(kinds.items(), key=lambda q: -q[1]))
                 + "; `config/original_asm.txt` explains the words). "
                 + f"{len(still_open)} are still open, C that does not match yet: {', '.join(still_open)}.")
    lines.append(f"Overlays: {ov_files} files, {ov_funcs} functions, {ov_done} matched ({pct(ov_done, ov_funcs).strip()}), {ov_asm} of them `asm` blocks; `tools/link_overlay.py --all` proves them.")
    if pal:
        lines.append(f"PAL Director's Cut (SLES_511.56), same source: {pal[0]['matched']} / {pal[0]['total']} main functions and "
                     f"{pal[1]['matched']} / {pal[1]['total']} overlay functions; `make pal` proves them.")
    lines.append("")

    # size classes: shows how much is still within reach of small-function matching
    classes = [(0x10, "<= 16 bytes"), (0x40, "17-64 bytes"), (0x100, "65-256 bytes"),
               (0x400, "257 bytes - 1 KB"), (1 << 30, "> 1 KB")]
    lines += ["## By function size", "", "| size | total | matched | left |", "|---|---:|---:|---:|"]
    lo = 0
    for hi, label in classes:
        sel = [f for f in funcs if lo < f[2] <= hi] if lo else [f for f in funcs if f[2] <= hi]
        mm = sum(1 for f in sel if f[0] in matched)
        lines.append(f"| {label} | {len(sel)} | {mm} | {len(sel) - mm} |")
        lo = hi
    lines.append("")

    # by address range: where the matched work is
    buckets = {}
    for name, addr, size in funcs:
        b = addr // BUCKET * BUCKET
        t = buckets.setdefault(b, [0, 0, 0, 0])
        t[0] += 1
        t[1] += size
        if name in matched:
            t[2] += 1
            t[3] += size
    lines += ["## By address range (64 KB)", "", "| range | functions | matched | bytes matched |", "|---|---:|---:|---:|"]
    for b in sorted(buckets):
        t = buckets[b]
        if t[2]:
            lines.append(f"| {b:#x}-{b + BUCKET:#x} | {t[0]} | {t[2]} ({pct(t[2], t[0]).strip()}) | "
                         f"{pct(t[3], t[1]).strip()} |")
    lines.append(f"\n{sum(1 for t in buckets.values() if t[2])} of {len(buckets)} ranges have at least one match.")
    lines.append("")

    # next targets: smallest unmatched; many are probably easy leaf functions
    todo = sorted((f for f in funcs if f[0] not in matched), key=lambda f: (f[2], f[1]))
    lines += ["## Smallest unmatched functions", "", ", ".join(f"`{n}` ({s:#x})" for n, _, s in todo[:20]), ""]

    text = "\n".join(lines)
    if "--write" in sys.argv:
        Path(ROOT / sys.argv[sys.argv.index("--write") + 1]).write_text(text + "\n", encoding="utf-8")
    print(text)


if "--watch" in sys.argv:
    import time
    delay = int(sys.argv[sys.argv.index("--watch") + 1]) if sys.argv.index("--watch") + 1 < len(sys.argv) and sys.argv[sys.argv.index("--watch") + 1].isdigit() else 5
    sys.argv.append("--short")
    try:
        while True:
            print("\033[2J\033[H", end="")
            main()
            print(f"\n  (every {delay}s, Ctrl+C to stop; counts files in src/, run `make link` to prove them)")
            time.sleep(delay)
    except KeyboardInterrupt:
        pass
else:
    main()
