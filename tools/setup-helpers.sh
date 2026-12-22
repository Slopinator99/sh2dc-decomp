#!/bin/sh
# Optional: installs the local matching helpers into build/ (git-ignored). Not needed to build or link.
#   m2c             -> build/m2c/src, venv in build/m2c/venv              (tools/m2c_batch.py)
#   decomp-permuter -> build/decomp-permuter, venv in build/decomp-permuter/venv
#                                                   (tools/perm_setup.py, tools/perm_batch.py, tools/auto_round.py)
# Needs git and python3 with venv support (or uv). No root.
# Run from the project root:  sh tools/setup-helpers.sh   (or: make setup-helpers)
#
# Revisions are pinned to the ones this script was tested with; bump them deliberately.
set -eu

M2C_REPO=https://github.com/matt-kempster/m2c.git
M2C_REV=c632946b8cfbe8fce442b522dba92dfa72f1f317
PERM_REPO=https://github.com/simonlindholm/decomp-permuter.git
PERM_REV=860b6d95b5350c2677c89b0c195c7bf3bb6bad0b

# clone (once) and check out a pinned revision
fetch() {
	repo=$1 rev=$2 dir=$3
	[ -d "$dir/.git" ] || git clone -q "$repo" "$dir"
	git -C "$dir" cat-file -e "$rev^{commit}" 2>/dev/null || git -C "$dir" fetch -q origin
	git -C "$dir" -c advice.detachedHead=false checkout -q "$rev"
}

# create a venv (python3 -m venv, or uv where python3-venv is missing) and install packages into it
venv() {
	dir=$1; shift
	if [ ! -x "$dir/bin/python" ]; then
		if ! python3 -m venv "$dir" >/dev/null 2>&1; then
			rm -rf "$dir"
			command -v uv >/dev/null || {
				echo "python3 -m venv failed: install python3-venv (sudo apt install python3-venv) or uv"; exit 1; }
			echo "python3 -m venv is unavailable, using uv for $dir"
			uv venv -q "$dir"
		fi
	fi
	if [ -x "$dir/bin/pip" ]; then "$dir/bin/pip" install -q "$@"; else uv pip install -q --python "$dir/bin/python" "$@"; fi
}

mkdir -p build/m2c
fetch "$M2C_REPO" "$M2C_REV" build/m2c/src
venv build/m2c/venv graphviz

fetch "$PERM_REPO" "$PERM_REV" build/decomp-permuter
venv build/decomp-permuter/venv pynacl toml Levenshtein

echo "done. test: build/m2c/venv/bin/python build/m2c/src/m2c.py --help"
echo "            build/decomp-permuter/venv/bin/python build/decomp-permuter/permuter.py --help"
