#!/bin/sh
# Installs third_party/node/linux/node-linux-arm64 for a linux-arm64 build host: the official Node.js
# build for linux-arm64 of the version Chromium pins (DEPS 'src/third_party/node/linux' installs Node.js
# 24.12.0 as node-linux-x64, the only Linux build it provides). third_party/node/node.py selects this
# directory on linux aarch64 hosts, as it selects node-darwin-arm64 on arm64 Macs. The archive is verified
# against nodejs.org's SHASUMS256.txt entry for it (pinned here), and packaged the way
# third_party/node/update_node_binaries packages every pinned build: without corepack, npm and npx.
set -eu
V=24.12.0
SHA256=a06d42807fb500f7459e5f3fa6cb431447352826ee6f07e14adfeec58a1b3210
D=$(cd "$(dirname "$0")/../../.." && pwd)/third_party/node/linux
[ "$(uname -m)" = aarch64 ] || { echo "only for linux-arm64 hosts (others use DEPS' node-linux-x64)" >&2; exit 1; }
W=$(mktemp -d)
trap 'rm -rf "$W"' EXIT
curl -sfL "https://nodejs.org/dist/v$V/node-v$V-linux-arm64.tar.xz" -o "$W/node.tar.xz"
echo "$SHA256  $W/node.tar.xz" | sha256sum -c -
# --no-same-owner: the archive's files belong to its builder's uid; keep them owned by whoever runs this.
tar --no-same-owner -xJf "$W/node.tar.xz" -C "$W"
N=$W/node-v$V-linux-arm64
rm "$N/bin/corepack" "$N/bin/npm" "$N/bin/npx"
rm -rf "$N/lib/node_modules/corepack" "$N/lib/node_modules/npm"
rm -rf "$D/node-linux-arm64"
mv "$N" "$D/node-linux-arm64"
"$D/node-linux-arm64/bin/node" -e 'console.log(process.version, process.arch)'
