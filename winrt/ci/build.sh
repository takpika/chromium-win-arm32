#!/bin/bash
# build.sh <chrome|chromium> <minutes>: builds the release's files into out/<flavor> for at most <minutes>.
# Exit 0 = everything built, 3 = time is up (the next job continues), anything else = failure.
#   chrome    args.gn = import of winrt_arm_args.gni (Google Chrome's media codec set: H.264, AAC, ...)
#   chromium  args.gn = import of winrt_arm_args_chromium.gni (the same with Chromium's open codec set)
set -euo pipefail
FLAVOR=$1 MINUTES=$2
W=/home/winrt
S=$W/gc/src
O=out/$FLAVOR
END=$(( $(date +%s) + MINUTES * 60 ))
cd "$S"
export PATH="$S/third_party/depot_tools:$PATH" DEPOT_TOOLS_UPDATE=0 DEPOT_TOOLS_METRICS=0
H=$(cat $W/repo/winrt/ci/win-toolchain-hash)
export GYP_MSVS_HASH_e66617bc68=$H
# The package hooks.sh installed in this job, seen case-insensitively: the ciopfs mount build/vs_toolchain.py makes
# (its mkdir + `ciopfs -o use_ino vs_files.ciopfs vs_files`, ciopfs from the DEPS hook) ends with hooks.sh's
# container, so it is made again here, exactly that way.
V=third_party/depot_tools/win_toolchain
[ -d $V/vs_files ] || mkdir $V/vs_files
mountpoint -q $V/vs_files || build/ciopfs -o use_ino $V/vs_files.ciopfs $V/vs_files
# mingw-w64's headers (the toolchain's armv7-w64-mingw32/include, a link to generic-w64-mingw32/include), seen
# case-insensitively the same way: sources include them with Windows SDK spellings (<Windows.h>, <VersionHelpers.h>,
# <ObjIdl.h>, ...) while the files are lower-case, and the runner's file system is case-sensitive. ciopfs keeps names
# lower-case in its backing directory, so the directory is moved there (renaming the few mixed-case names) once per
# job: the toolchain comes fresh from the cache in every job.
M=$W/sdk/llvm-mingw-winrt/generic-w64-mingw32
if ! mountpoint -q $M/include; then
  if [ ! -d $M/include.ciopfs ]; then
    mv $M/include $M/include.ciopfs
    (cd $M/include.ciopfs && find . -depth -mindepth 1 -name '*[A-Z]*' \
      -execdir sh -c 'mv "$1" "$(printf %s "$1" | tr A-Z a-z)"' _ {} \;)
    mkdir $M/include
  fi
  build/ciopfs -o use_ino $M/include.ciopfs $M/include
fi

case $FLAVOR in
  chrome|chromium) ;;
  *) echo "unknown flavor $FLAVOR" >&2; exit 2 ;;
esac
A=winrt_arm_args.gni
[ "$FLAVOR" = chromium ] && A=winrt_arm_args_chromium.gni
mkdir -p "$O"
# out/<flavor> is carried from stage to stage of one run (stage.yml), while every job makes the checkout again, so the
# sources are newer than the carried outputs. Every input is the same in all stages of a run: src at the run's commit
# (checkout.sh checks HEAD), the DEPS dependencies and winrt/patches that commit names, the toolchain restored from the
# cache key build.yml computes from that commit's recipe files (fail-on-cache-miss). So every source file gets one
# mtime older than any output, and ninja builds only what was not built yet (the toolchain package once, through its
# backing directory, not again through the ciopfs mount).
find "$S" \( -path "$S/out" -o -path "$S/$V/vs_files" \) -prune -o -print0 | xargs -0 touch -h -d "2026-01-01 00:00:00"
# depot_tools recorded the package's file mtimes at install (third_party/depot_tools/win_toolchain/<hash>.timestamps);
# when they differ it re-hashes the package and prints a notice into the output of the vs_toolchain.py call gn parses
# (build/config/win/visual_studio_version.gni), and gn gen fails (CI run 47627162428). The back-dating above changed
# them, so the win_toolchain hook's action re-hashes once and records the new ones.
python3 build/vs_toolchain.py update --force
printf 'import("//winrt/toolchains/win_mingw_fixes/%s")\n' "$A" > "$O/args.gn.new"
if ! cmp -s "$O/args.gn.new" "$O/args.gn" || [ ! -f "$O/build.ninja" ]; then
  mv "$O/args.gn.new" "$O/args.gn"
  buildtools/linux64/gn gen "$O"
else
  rm "$O/args.gn.new"
fi

# What package.py takes: the browser (chrome), its installer (mini_installer, which builds setup.exe and packs
# the files of chrome/installer/mini_installer/chrome.release).
T="chrome mini_installer"
left=$(( (END - $(date +%s)) / 60 ))
[ "$left" -gt 0 ] || { echo "time is up; continuing in the next job"; exit 3; }
# -k 0: a failing run reports every failed step, not only the first (a failure's whole class is fixed at once). ninja
# then goes on after a failure, so a time-out (timeout's 124) means "time is up" only if no step failed (ninja's
# FAILED lines in its output); otherwise the stage fails.
set +e
timeout --signal=INT --kill-after=10m "${left}m" third_party/ninja/ninja -k 0 -C "$O" $T 2>&1 | tee "$W/ninja-$FLAVOR.log"
rc=${PIPESTATUS[0]}
set -e
if [ $rc -eq 124 ]; then
  grep -q '^FAILED: ' "$W/ninja-$FLAVOR.log" && { echo "steps failed (FAILED above)"; exit 1; }
  echo "time is up; continuing in the next job"; exit 3
fi
exit $rc
