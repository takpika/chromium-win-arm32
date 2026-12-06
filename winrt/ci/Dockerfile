# Builder image of the Windows on ARM32 CI (.github/workflows/build.yml): Ubuntu 24.04 on x86-64, the
# host Chromium's DEPS provide their Linux tools for (rust-toolchain with bindgen, node, rc, gn, ninja,
# ciopfs, gperf). Ubuntu 24.04's glibc (2.39) is what the DEPS-pinned bindgen needs. Added here only what
# the tree's scripts run from PATH and DEPS do not provide; downloads are sha256-pinned.
FROM ubuntu:24.04
ENV DEBIAN_FRONTEND=noninteractive LANG=C.UTF-8 LC_ALL=C.UTF-8
RUN echo 'Acquire::Retries "5";' > /etc/apt/apt.conf.d/80retries
# git, curl, ca-certificates, python3, python3-pip: gclient and the toolchain recipes (build_llvm_winrt.sh installs
# its pinned cmake with pip --target); xz-utils, patch: build_llvm_winrt.sh (tar -xJf, the mingw-w64 header patches).
# p7zip-full, msitools: make_win_toolchain_package.sh (the Windows SDK ISO, the debugger MSIs).
# fuse, libfuse2t64: build/ciopfs (DEPS hook ciopfs_linux), which build/vs_toolchain.py mounts the toolchain with.
# pkgconf: gn gen runs pkg-config for the Linux host toolchains' configs (build/config/linux/pkg-config.py).
# libc6-i386, lib32stdc++6, lib32gcc-s1: V8's snapshot tool and generators for a 32-bit ARM target are x86 programs on
# an x86-64 host (v8/gni/snapshot_toolchain.gni: clang_x86_v8_arm, V8's ARM simulator); the 32-bit runtime upstream's
# build/install-build-deps.py installs on every 64-bit host.
RUN apt-get update && apt-get install -y --no-install-recommends \
      ca-certificates curl git python3 python3-pip xz-utils patch \
      p7zip-full msitools fuse libfuse2t64 pkgconf libc6-i386 lib32stdc++6 lib32gcc-s1 \
    && rm -rf /var/lib/apt/lists/*
# xwin: make_win_toolchain_package.sh (it checks for exactly 0.10.0).
ARG XWIN_VER=0.10.0
ARG XWIN_SHA256=d870eb4b2f390878af6da1ccd3cf321d22fcb72720984853b4be732ae597fc88
RUN set -eu; cd /tmp; \
    get() { curl -fsSL --retry 5 --retry-all-errors --retry-delay 10 -o "$1" "$2"; echo "$3  $1" | sha256sum -c -; }; \
    get xwin.tar.gz "https://github.com/Jake-Shadle/xwin/releases/download/${XWIN_VER}/xwin-${XWIN_VER}-x86_64-unknown-linux-musl.tar.gz" "$XWIN_SHA256"; \
    tar -xzf xwin.tar.gz --strip-components=1 -C /usr/local/bin "xwin-${XWIN_VER}-x86_64-unknown-linux-musl/xwin"; \
    chmod 0755 /usr/local/bin/xwin; rm -f xwin.tar.gz
ENV PYTHONDONTWRITEBYTECODE=1
WORKDIR /home/winrt
