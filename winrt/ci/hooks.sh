#!/bin/bash
# hooks.sh: the checkout's DEPS hooks (gclient runhooks) with the port's Windows toolchain package instead of
# Google's: the win_toolchain hook (build/vs_toolchain.py update) installs the package make_win_toolchain_package.sh
# made, /home/winrt/sdk/win_toolchain_package/<hash>.zip (toolchain.sh, or the Actions cache), into
# third_party/depot_tools/win_toolchain, as docs/win_cross.md does for a self-made package; <hash> is pinned in
# winrt/ci/win-toolchain-hash.
set -euxo pipefail
W=/home/winrt
export PATH="$PATH:$W/depot_tools" DEPOT_TOOLS_UPDATE=0 DEPOT_TOOLS_METRICS=0
export GYP_MSVS_HASH_e66617bc68=$(cat $W/repo/winrt/ci/win-toolchain-hash)
export DEPOT_TOOLS_WIN_TOOLCHAIN_BASE_URL=$W/sdk/win_toolchain_package
test -f "$DEPOT_TOOLS_WIN_TOOLCHAIN_BASE_URL/$GYP_MSVS_HASH_e66617bc68.zip"
cd "$W/gc"
gclient runhooks
