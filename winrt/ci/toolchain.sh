#!/bin/bash
# toolchain.sh: makes the port toolchain into /home/winrt/sdk (the Actions cache of build.yml's toolchain job)
# from the tree's audited recipes, after checkout.sh:
#   win_toolchain_package/<hash>.zip  make_win_toolchain_package.sh (the Windows SDK/CRT package depot_tools installs)
#   llvm-mingw-winrt                  build_llvm_winrt.sh (clang_base_path of winrt_arm_args.gni)
# The package is made and installed (hooks.sh) first: build_llvm_winrt.sh takes Microsoft's ARM32 atls.lib from the
# installed package (third_party/depot_tools/win_toolchain) and builds clang against the host's Debian sysroot, which
# checkout.sh's gclient sync installs (a DEPS dependency).
set -euxo pipefail
W=/home/winrt
TC=$W/gc/src/winrt/toolchains/win_mingw_fixes
# build_llvm_winrt.sh builds clang/lld with `ninja` from PATH: the tree's DEPS-pinned ninja (CIPD, installed by checkout.sh).
export PATH="$W/gc/src/third_party/ninja:$PATH"
sh "$TC/make_win_toolchain_package.sh"
bash "$W/repo/winrt/ci/hooks.sh"
sh "$TC/build_llvm_winrt.sh"
rm -rf "$W/sdk/build" "$W/sdk/staging"
