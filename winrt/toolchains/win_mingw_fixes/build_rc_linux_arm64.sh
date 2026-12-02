#!/bin/sh
# Builds build/toolchain/win/rc/linux-arm64/rc, the resource compiler rc.py runs on a linux-arm64 build host.
# DEPS installs only the x86-64 Linux binary (hook rc_linux: chromium-browser-clang/rc/<linux64/rc.sha1>), built
# by upload_rc_binaries.sh/distrib.py from https://github.com/nico/hack res/rc.cc; this compiles the same source
# revision, e0d5f9bbfb39 (2024-10-14: that binary's Parser::ParseRawData calls ToUTF16, added by this commit, and
# it links libstdc++ with rc.cc's own string_view, which the next and last rc.cc change, 4156984e4772, replaced
# by <string_view> under C++14), with distrib.py's flags for the host's CPU, and runs the repository's own tests
# (res/test_rc.py: the output of every test .rc must equal Microsoft rc.exe's .res checked in next to it).
set -eu
REV=e0d5f9bbfb399dbab065635531bec34afa5ba718
SRC=$(cd "$(dirname "$0")/../../.." && pwd)
CLANG=${CLANG:-/home/winrt/sdk/llvm-mingw-winrt/bin/clang++}
[ "$(uname -m)" = aarch64 ] || { echo "only needed on a linux-arm64 build host" >&2; exit 1; }
T=$(mktemp -d)
trap 'rm -rf "$T"' EXIT
git init -q "$T/hack"
git -C "$T/hack" fetch -q --depth 1 https://github.com/nico/hack "$REV"
git -C "$T/hack" checkout -q FETCH_HEAD
[ "$(git -C "$T/hack" rev-parse HEAD)" = "$REV" ]
FLAGS="--target=aarch64-unknown-linux-gnu --sysroot=$SRC/build/linux/debian_bullseye_arm64-sysroot -fuse-ld=lld"
# distrib.py: -std=c++14 rc.cc -Wall -Wno-c++11-narrowing -O2 -fno-rtti -fno-exceptions -DNDEBUG
cd "$T/hack/res"
"$CLANG" -std=c++14 rc.cc -Wall -Wno-c++11-narrowing -O2 -fno-rtti -fno-exceptions -DNDEBUG $FLAGS -o rc-linux-arm64
# test_rc.py builds ./rc itself with `clang++ -std=c++14 -o rc rc.cc -Wall -Wno-c++11-narrowing`; give it this
# compiler for the host, then it compares every test's output with rc.exe's.
mkdir -p "$T/bin"
printf '#!/bin/sh\nexec %s %s "$@"\n' "$CLANG" "$FLAGS" > "$T/bin/clang++"
chmod +x "$T/bin/clang++"
PATH="$T/bin:$PATH" python3 test_rc.py > "$T/test.log"
tail -1 "$T/test.log" | grep -qx passed
mkdir -p "$SRC/build/toolchain/win/rc/linux-arm64"
cp rc-linux-arm64 "$SRC/build/toolchain/win/rc/linux-arm64/rc"
echo "rc $(sha256sum rc-linux-arm64 | cut -d' ' -f1) installed; test_rc.py: $(grep -c . "$T/test.log") lines, passed"
