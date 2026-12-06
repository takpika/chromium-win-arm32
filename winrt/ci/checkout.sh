#!/bin/bash
# checkout.sh <commit>: gclient checkout of this repository at <commit> with every DEPS dependency (no history)
# into /home/winrt/gc/src, then the changes to nested repositories (winrt/patches/series: "<repo> <patch>" per
# line, the patch relative to winrt/patches). The DEPS hooks run afterwards (hooks.sh), once the Windows toolchain
# package they install exists.
set -euxo pipefail
COMMIT=$1
W=/home/winrt
G=$W/gc
S=$G/src
DT=$W/depot_tools
export PATH="$PATH:$DT" DEPOT_TOOLS_UPDATE=0 DEPOT_TOOLS_METRICS=0

# gclient itself: depot_tools at the revision this tree's DEPS pins as src/third_party/depot_tools.
DT_REV=f4fadaf6a5ba1bced9d3d9021060667b563bf583
if [ "$(git -C "$DT" rev-parse HEAD 2>/dev/null)" != "$DT_REV" ]; then
  rm -rf "$DT"; git init -q "$DT"
  git -C "$DT" fetch -q --depth 1 https://chromium.googlesource.com/chromium/tools/depot_tools.git "$DT_REV"
  git -C "$DT" checkout -q FETCH_HEAD
fi

mkdir -p "$G"
cat > "$G/.gclient" <<EOG
solutions = [{
  "name": "src",
  "url": "https://github.com/${GITHUB_REPOSITORY}.git@${COMMIT}",
  "deps_file": "DEPS",
  "managed": False,
  "custom_deps": {},
  "custom_vars": {},
}]
target_os = ["win"]
EOG
cd "$G"
gclient sync --no-history -j 8 --nohooks
# gclient leaves an existing unmanaged src where it is: the build must be of <commit>.
grep -qx "$COMMIT" <(git -C "$S" rev-parse HEAD)
grep -qx "$DT_REV" <(git -C "$S/third_party/depot_tools" rev-parse HEAD)

# Every line of series, the last one also without a trailing newline; the count must match.
n=0
while read -r repo patch || [ -n "$repo" ]; do
  [ -n "$repo" ] || continue
  git -C "$S/$repo" apply "$S/winrt/patches/$patch"
  n=$((n + 1))
done < "$S/winrt/patches/series"
[ "$n" -eq "$(grep -c . "$S/winrt/patches/series")" ]
