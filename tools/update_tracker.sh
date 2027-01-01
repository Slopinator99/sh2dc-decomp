#!/bin/sh
# Updates the progress tracker only if the matched code is proven:
#   1. make link                          main executable is byte-identical
#   2. tools/link_overlay.py --all        every overlay is byte-identical
#   3. tools/link_pal.py and tools/link_overlay_pal.py   every other version whose files are there matches, main
#                                         executable and overlays (three versions at a time)
#   4. tools/check_tables.py              case labels against the original jump tables
#   5. tools/check_data.py               data made from source is equal to the original, in every version
#   6. tools/progress.py --write ...      gauges, report and README links
# If a check fails, nothing is written. Nothing is committed or pushed.
# Needs `make split` and `make overlays` to have been run.
# Run from the project root inside WSL / Linux:  make tracker
set -eu

MAKE=${MAKE:-make}
PYTHON=${PYTHON_HOST:-python3}

fail() { echo "tracker NOT updated: $*" >&2; exit 1; }

# fingerprint of src/ (file names and contents)
snapshot() { find src -type f -exec sha1sum {} + | LC_ALL=C sort -k 2 | sha1sum; }

[ -f asm/ntsc-u/text.s ] || fail "asm/ntsc-u/text.s is missing (run: make split)"
[ -d asm/ntsc-u/overlays ] || fail "asm/ntsc-u/overlays is missing (run: make overlays)"

before=$(snapshot)

echo "== 1/3 main executable, 2/3 overlays (at the same time)"
"$PYTHON" tools/link_overlay.py --all > build/tracker-overlays.log 2>&1 &
overlays=$!
"$MAKE" -j"$(nproc)" link || fail "make link failed"
wait $overlays || { cat build/tracker-overlays.log >&2; fail "an overlay does not match"; }
echo "OK: $(grep -c '^OK' build/tracker-overlays.log) overlays are byte-identical to the original"

# the tracker counts whatever is in src/ now, so it must be what was just linked
here() { [ -f "rom/$1/$2" ] && [ -d "rom/$1/disc" ]; }
versions=
here pal-dc SLES_511.56 && versions="$versions pal-dc" || echo "no Director's Cut files in rom/pal-dc: its gauge is left as it was"
here pal-2001 SLES_503.82 && versions="$versions pal-2001"
here ntsc-u-2001 SLUS_202.28 && versions="$versions ntsc-u-2001"
here ntsc-j-2001 SLPM_650.51 && versions="$versions ntsc-j-2001"
here ntsc-j-saigo SLPM_650.98 && versions="$versions ntsc-j-saigo"
here ntsc-k SLKA_250.01 && versions="$versions ntsc-k"

echo "== the other versions:$versions"
targets=$(for v in $versions; do [ $v = pal-dc ] && echo pal-objs || echo $v-objs; done)
"$MAKE" -j"$(nproc)" $targets || fail "a version does not compile"

# one version: the main executable and its overlays; every line of a report is a difference
version() {
	arg=$1; [ $1 = pal-dc ] && arg=
	"$PYTHON" tools/link_overlay_pal.py $arg --all && "$PYTHON" tools/link_pal.py $arg || return 1
	! grep -H . build/$1/link/report.txt build/$1/overlays/report.txt
}
# three at a time: each of them uses several processes itself
set -- $versions
while [ $# -gt 0 ]; do
	running=
	for v in $1 ${2:-} ${3:-}; do
		version $v > build/tracker-$v.log 2>&1 &
		running="$running $v:$!"
		shift
	done
	for r in $running; do
		wait ${r#*:} && ok=1 || ok=0
		cat build/tracker-${r%%:*}.log
		[ $ok = 1 ] || fail "${r%%:*} does not match"
	done
done

echo "== case labels against the original jump tables"
"$PYTHON" tools/check_tables.py || fail "a switch has wrong case labels"

echo "== data from source against the original, every version"
"$PYTHON" tools/check_data.py || fail "data from source does not match"

[ "$(snapshot)" = "$before" ] || fail "src/ changed during the checks (is a matching run still active?); run again"

echo "== 3/3 tracker"
"$PYTHON" tools/progress.py --write docs/progress-report.md >/dev/null || fail "tools/progress.py failed"
if grep '^WARNING' docs/progress-report.md; then
	echo "the tracker was written, but check the warning above before committing" >&2
	exit 1
fi
grep '^Main executable\|^Overlays:' docs/progress-report.md
echo "tracker updated (not committed): docs/progress/, docs/progress-report.md, README.md"
