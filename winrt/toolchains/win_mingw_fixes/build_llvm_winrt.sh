#!/bin/sh
# Installs the win-arm32 compiler at $OUT (clang_base_path of the product build, winrt_arm_args.gni):
# llvm-mingw 20260922 (clang/lld 23.1.2, llvm-project 85ac5602), the release built for the build host's
# CPU, pinned by sha256 (the digests GitHub lists for the release assets). Changes to clang/lld are
# added to this recipe only when a build step on this tree fails without them.
set -eu
VER=20260922
OUT=${OUT:-/home/winrt/sdk/llvm-mingw-winrt}
case $(uname -m) in
  aarch64) A=aarch64 SHA=07d21263c56bfe9a713db6fdb3f7434bf4c121a005e40397d3b4c0170fb06769 ;;
  x86_64)  A=x86_64  SHA=bb7bb7654b33d5aa8712acb837c963b2e0c56352560c76105270a3268c665c21 ;;
  *) echo "unsupported build host $(uname -m)" >&2; exit 1 ;;
esac
T=$(mktemp -d)
trap 'rm -rf "$T"' EXIT
curl -sfL -o "$T/llvm-mingw.tar.xz" \
  "https://github.com/mstorsjo/llvm-mingw/releases/download/$VER/llvm-mingw-$VER-ucrt-ubuntu-22.04-$A.tar.xz"
echo "$SHA  $T/llvm-mingw.tar.xz" | sha256sum -c -
rm -rf "$OUT"; mkdir -p "$OUT"
tar -xf "$T/llvm-mingw.tar.xz" -C "$OUT" --strip-components=1
# compiler-rt builtins that llvm-mingw (Windows runtimes for its *-windows-gnu targets only) does not ship but
# the build links from $OUT/lib/clang/23/lib (build/config/clang/BUILD.gn clang_lib): the Linux host
# toolchain's (the build host's CPU), the V8 snapshot toolchain's (32-bit ARM Linux, winrt_arm_args.gni) and
# the x64 Windows helper toolchain's (MSVC target, Chromium's own Windows naming). Chromium's own clang
# package (third_party/llvm-build: DEPS-pinned, fetched by the gclient hook of every checkout) carries these
# target libraries; they are copied from there.
SRC=$(cd "$(dirname "$0")/../../.." && pwd)
R=$SRC/third_party/llvm-build/Release+Asserts/lib/clang/23/lib
for f in $A-unknown-linux-gnu/libclang_rt.builtins.a armv7-unknown-linux-gnueabihf/libclang_rt.builtins.a \
         windows/clang_rt.builtins-x86_64.lib; do
  mkdir -p "$OUT/lib/clang/23/lib/$(dirname "$f")"
  cp "$R/$f" "$OUT/lib/clang/23/lib/$f"
done
"$OUT/bin/clang" --version | head -1
