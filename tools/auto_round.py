#!/usr/bin/env python3
"""Unattended matching round: retry near-misses, keep only byte-identical results, link-check, commit locally.

  auto_round.py [--hours H] [--secs S] [--workers W] [--decl N] [--limit K]

1. Parked hand drafts (build/_hm/park_*.c): random declaration orders (tools/declperm.py, N tries each);
   a zero-diff result is installed with tools/install_match.py, which re-verifies it.
2. Near-misses in src/nonmatching (smallest first): tools/perm_batch.py, S seconds each with W workers,
   until the time budget runs out. perm_batch installs only verified matches.
3. If anything was installed: `make link`. On "OK: linked segment is byte-identical" the new files are committed
   locally; otherwise src/ is restored to HEAD and nothing is committed.

Writes a short report to build/_auto/summary.txt. Requires a clean src/ at start (so a rollback cannot lose work).
Nothing is pushed.
"""
import argparse, re, shutil, subprocess, sys, time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "build/_auto"
LOG = OUT / "log.txt"
TRAILER = "Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>"


def run(cmd, timeout=None):
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, timeout=timeout)
    with LOG.open("a") as f:
        f.write("$ %s\n%s%s\n" % (" ".join(map(str, cmd)), r.stdout[-4000:], r.stderr[-2000:]))
    return r


def git(*a):
    return run(["git", *a]).stdout


def src_dirty():
    return git("status", "--porcelain", "--", "src").strip()


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--hours", type=float, default=6)
    ap.add_argument("--secs", type=int, default=120)
    ap.add_argument("--workers", type=int, default=4)
    ap.add_argument("--decl", type=int, default=400)
    ap.add_argument("--limit", type=int, default=0, help="max near-miss files for the permuter (0 = all)")
    a = ap.parse_args()
    OUT.mkdir(parents=True, exist_ok=True)
    LOG.write_text("")
    end = time.time() + a.hours * 3600
    if src_dirty():
        sys.exit("src/ has uncommitted changes; commit or stash them first")
    report = []

    # 1. parked drafts
    work = OUT / "decl"
    shutil.rmtree(work, ignore_errors=True)
    work.mkdir()
    pend = []
    for park in sorted((ROOT / "build/_hm").glob("park_*.c")):
        if time.time() > end:
            break
        c = work / park.name.replace("park_", "func_")
        shutil.copy(park, c)
        r = run([sys.executable, "tools/declperm.py", str(c), str(a.decl)], timeout=3600)
        if re.search(r"^best 0$", r.stdout, re.M):
            best = Path(str(c)[:-2] + ".best.c")
            c.write_text(best.read_text())
            pend.append(c)
    if pend:
        r = run([sys.executable, "tools/install_match.py", *map(str, pend)])
        for line in r.stdout.splitlines():
            if line.endswith("installed"):
                report.append("draft " + line)
                (ROOT / "build/_hm" / ("park_" + line.split()[0][5:] + ".c")).unlink(missing_ok=True)

    # 2. permuter over src/nonmatching, smallest first
    files = sorted((ROOT / "src/nonmatching").glob("func_*.c"), key=lambda p: p.stat().st_size)
    if a.limit:
        files = files[:a.limit]
    chunk = max(a.workers, 1) * 4
    for i in range(0, len(files), chunk):
        left = end - time.time()
        if left < a.secs * 2:
            break
        batch = [str(p) for p in files[i:i + chunk] if p.exists()]
        r = run([sys.executable, "tools/perm_batch.py", str(a.secs), str(a.workers), *batch], timeout=int(left) + 600)
        report += ["perm " + l for l in r.stdout.splitlines() if re.search(r"install|match", l, re.I)]

    # 3. link-check and commit
    if not src_dirty():
        report.append("no new matches")
    else:
        r = run(["make", "link"], timeout=3600)
        if "OK: linked segment is byte-identical" in r.stdout:
            new = sorted(set(re.findall(r"func_[0-9A-F]{8}", git("status", "--porcelain", "-uall", "--", "src/main", "src/overlays"))))
            # one function per commit: stage only the paths that carry this function's name
            for fn in new:
                paths = [l[3:].strip() for l in git("status", "--porcelain", "-uall", "--", "src").splitlines() if fn in l]
                git("add", "-A", "--", *paths)
                run(["git", "commit", "-q", "-m", "Match %s (permuter, auto round)\n\n%s" % (fn, TRAILER)])
            if src_dirty():  # anything not tied to a function name
                git("add", "-A", "src")
                run(["git", "commit", "-q", "-m", "Auto round: remaining src changes\n\n%s" % TRAILER])
            report.append("committed %d: %s" % (len(new), " ".join(new)))
        else:
            git("checkout", "--", "src")
            git("clean", "-fdq", "--", "src")
            report.append("LINK FAILED, src/ restored (see build/_auto/log.txt)")
    p = run([sys.executable, "tools/progress.py"]).stdout
    m = re.search(r"\*\*(\d+ / \d+ functions \([\d.]+%\))\*\*", p)
    report.append("main: " + (m.group(1) if m else "?"))
    (OUT / "summary.txt").write_text("\n".join(report) + "\n")
    print("\n".join(report))


if __name__ == "__main__":
    main()
