#!/bin/sh
# Builds the Windows toolchain package of the win-arm32 build in depot_tools' format: the package that
# docs/win_cross.md has builders outside Google make with depot_tools/win_toolchain/package_from_installed.py
# and install with
#   DEPOT_TOOLS_WIN_TOOLCHAIN_BASE_URL=<dir of the zip> GYP_MSVS_HASH_<TOOLCHAIN_HASH>=<hash> \
#     python3 build/vs_toolchain.py update --force
# This build has no Windows machine with Visual Studio, so the same layout is assembled from Microsoft's
# own packages with xwin (pinned versions below), for the four Windows CPUs: x86, x64 and arm64 (the
# toolchains build/toolchain/win/win_toolchain_data.gni describes for every Windows build on this host)
# and arm (this port's target):
#   VC/Tools/MSVC/14.44.17.14            MSVC C runtime headers/libraries (x86, x64, arm, arm64)
#   VC/Tools/MSVC/14.44.17.14/atlmfc     ATL headers (include) and libraries (lib/<cpu>), where Visual Studio's
#                                        ATL packages put them
#   Windows Kits/10/Include/10.0.26100.0 Windows SDK 10.0.26100 headers (the SDK Chromium 150 requires,
#                                        base/win/windows_version.cc, build/vs_toolchain.py SDK_VERSION)
#   Windows Kits/10/Lib/10.0.26100.0     its libraries for x86, x64, arm64
#   Windows Kits/10/Lib/10.0.22621.0     Windows SDK 10.0.22621 libraries for arm: 10.0.26100 ships no
#                                        32-bit ARM libraries; 10.0.22621 is the last SDK that has them
#   Windows Kits/10/bin/SetEnv.<cpu>.json the environment setup_toolchain.py's hermetic mode reads, in the
#                                        format package_from_installed.py writes, naming the directories
#                                        above (paths relative to the package root)
#   Windows Kits/10/Debuggers/<cpu>      Debugging Tools for Windows (dbghelp.dll, dbgcore.dll, symsrv.dll,
#                                        cdb.exe, ...) for x86, x64, arm, arm64: build/vs_toolchain.py copies
#                                        the DLLs and build/win/copy_cdb_to_output.py the debugger into the
#                                        build directory. Visual Studio's SDK packages have no debuggers;
#                                        they come from the Windows SDK 10.0.22621.5040 ISO's "SDK Debuggers"
#                                        installer (the ISO pinned by sha256).
#   DIA SDK                              Visual Studio 2022's DIA SDK (msdia140.dll, which vs_toolchain.py
#                                        copies, and the headers/libraries Windows dump_syms builds with).
#   VS_VERSION                           2022 (MSVC 14.44 is Visual Studio 2022's toolset)
#   VC/Tools/MSVC/14.44.17.14/bin/HostX64/<cpu>/cl.exe
#                                        setup_toolchain.py looks up cl.exe on that PATH; the package
#                                        contains no MSVC compiler binaries (xwin installs none), so this
#                                        file only fails with a message saying so. Clang toolchains never
#                                        run it (they use clang_base_path's clang-cl).
# Output: $OUT/<hash>.zip and $OUT/<hash>.files (sorted sha256 manifest), <hash> = depot_tools' toolchain
# hash of the tree (get_toolchain_if_necessary.CalculateHash, the check the installer itself makes).
set -eu
SRC=$(cd "$(dirname "$0")/../../.." && pwd)
OUT=${OUT:-/home/winrt/sdk/win_toolchain_package}
CACHE=${CACHE:-/home/winrt/sdk/staging/xwin-cache}
VC=14.44.17.14
xwin --version | grep -qx "xwin 0.10.0"
command -v 7z >/dev/null && command -v msiextract >/dev/null || { echo "needs 7z (p7zip) and msiextract (msitools)" >&2; exit 1; }
T=$(mktemp -d)
trap 'rm -rf "$T"' EXIT
# --include-debug-symbols: the CRT libraries' PDBs, which Microsoft's CRT packages ship next to the
# libraries (as a Visual Studio installation has them); their objects name these PDBs for their types, and a
# link with /DEBUG reports LNK4099 for every such object when they are missing.
# --disable-symlinks: no lower-case alias links (the package is used case-insensitively, as on Windows
# and through the ciopfs mount build/vs_toolchain.py sets up on Linux, where an alias and its target are
# one name).
# MSVC CRT/ATL for all four CPUs, with SDK 10.0.26100 for x86/x64/arm64.
xwin --accept-license --include-atl --arch x86,x86_64,aarch64 --manifest-version 17 --sdk-version 10.0.26100 \
  --crt-version $VC --cache-dir "$CACHE" \
  splat --copy --include-debug-symbols --use-winsysroot-style --preserve-ms-arch-notation --disable-symlinks --output "$T/a"
# 32-bit ARM: the MSVC CRT/ATL libraries and the Windows SDK 10.0.22621 libraries.
xwin --accept-license --include-atl --arch aarch --manifest-version 17 --sdk-version 10.0.22621 \
  --crt-version $VC --cache-dir "$CACHE" \
  splat --copy --include-debug-symbols --use-winsysroot-style --preserve-ms-arch-notation --disable-symlinks --output "$T/b"
# The tree is assembled in a directory named vs_files: depot_tools hashes each path relative to the
# installed root's parent (vs_files\<file> once installed), so the name is part of the hash.
P=$T/vs_files
mkdir -p "$P/VC/Tools/MSVC" "$P/Windows Kits/10/Include" "$P/Windows Kits/10/Lib" "$P/Windows Kits/10/bin"
mv "$T/a/VC/Tools/MSVC/$VC" "$P/VC/Tools/MSVC/$VC"
mv "$T/b/VC/Tools/MSVC/$VC/lib/arm" "$P/VC/Tools/MSVC/$VC/lib/arm"
# The headers of the two runs' MSVC trees are the same files (same CRT/ATL version).
diff -r "$T/b/VC/Tools/MSVC/$VC/include" "$P/VC/Tools/MSVC/$VC/include" >/dev/null
# ATL back in Visual Studio's layout: xwin splats the ATL packages' atlmfc/include and atlmfc/lib/<cpu> into
# the C runtime's include and lib/<cpu>. Each file the ATL packages (in xwin's cache) list under atlmfc/ is moved
# to VC/Tools/MSVC/$VC/atlmfc/..., so a toolchain that compiles against other C/C++ headers can add ATL alone.
python3 - "$CACHE/dl" "$P/VC/Tools/MSVC/$VC" "$VC" <<'PY'
import os, sys, urllib.parse, zipfile
dl, root, vc = sys.argv[1:]
pkgs = ['Headers', 'X86', 'X64', 'ARM', 'arm64']
moved = 0
for pkg in pkgs:
    z = zipfile.ZipFile(os.path.join(dl, 'Microsoft.VC.%s.ATL.%s.base.vsix' % (vc, pkg)))
    for n in z.namelist():
        n = urllib.parse.unquote(n)
        parts = n.split('/')
        if n.endswith('/') or len(parts) < 7 or parts[:4] != ['Contents', 'VC', 'Tools', 'MSVC'] or parts[5] != 'atlmfc':
            continue
        rel = parts[6:]  # include/<file>, include/l.<lang>/<file>, lib/<cpu>/<file>, src/...
        if rel[0] not in ('include', 'lib'):
            continue  # src/ (the thunk sources) is not splatted by xwin
        src = os.path.join(root, *rel)
        if not os.path.exists(src):  # xwin may change the case of a name; the package is case-insensitive
            d = os.path.dirname(src); m = [f for f in os.listdir(d) if f.lower() == rel[-1].lower()]
            assert len(m) == 1, n
            src = os.path.join(d, m[0])
        dst = os.path.join(root, 'atlmfc', *rel[:-1], os.path.basename(src))
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        os.rename(src, dst); moved += 1
for d, ds, fs in os.walk(os.path.join(root, 'include'), topdown=False):
    if not ds and not fs:
        os.rmdir(d)  # the l.<lang> directories, now empty
print('ATL files moved to atlmfc:', moved)
PY
test -f "$P/VC/Tools/MSVC/$VC/atlmfc/include/atlbase.h"
for cpu in x86 x64 arm arm64; do test -f "$P/VC/Tools/MSVC/$VC/atlmfc/lib/$cpu/atls.lib"; done
if ls "$P/VC/Tools/MSVC/$VC/include" | grep -qi "^atlbase.h$"; then exit 1; fi
# xwin names the SDK directories 10.0.<build>; an SDK installation (and the version strings Chromium
# uses) carries the trailing .0.
mv "$T/a/Windows Kits/10/Include/10.0.26100" "$P/Windows Kits/10/Include/10.0.26100.0"
mv "$T/a/Windows Kits/10/Lib/10.0.26100" "$P/Windows Kits/10/Lib/10.0.26100.0"
mkdir -p "$P/Windows Kits/10/Lib/10.0.22621.0/um" "$P/Windows Kits/10/Lib/10.0.22621.0/ucrt"
mv "$T/b/Windows Kits/10/Lib/10.0.22621/um/arm" "$P/Windows Kits/10/Lib/10.0.22621.0/um/arm"
mv "$T/b/Windows Kits/10/Lib/10.0.22621/ucrt/arm" "$P/Windows Kits/10/Lib/10.0.22621.0/ucrt/arm"
# Debugging Tools for Windows, all four CPUs, from the Windows SDK 10.0.22621.5040 ISO (a UDF image; 7z reads it).
ISO_URL=https://download.microsoft.com/download/cb9de490-6e67-4ac6-8c2c-6dfabb824e8a/22621.5040.250311-1927.ni_release_svc_im_WindowsSDK.iso
ISO_SHA=c74df4298f09a92c2d54314da2643375a0f5d19e1970ede111fef83381522917
ISO=$CACHE/WindowsSDK-22621.5040.iso
mkdir -p "$CACHE"
echo "$ISO_SHA  $ISO" | sha256sum -c - >/dev/null 2>&1 || curl -sfL -o "$ISO" "$ISO_URL"
echo "$ISO_SHA  $ISO" | sha256sum -c -
7z x -y -o"$T/iso" "$ISO" Installers >/dev/null
msiextract -C "$T/dbg" "$T/iso/Installers/SDK Debuggers-x86_en-us.msi" >/dev/null
mv "$T/dbg/Program Files/Windows Kits/10/Debuggers" "$P/Windows Kits/10/Debuggers"
for cpu in x86 x64 arm arm64; do
  for f in dbghelp.dll dbgcore.dll symsrv.dll cdb.exe; do test -f "$P/Windows Kits/10/Debuggers/$cpu/$f"; done
done
rm -rf "$T/iso" "$T/dbg"
# DIA SDK: the Microsoft.VisualCpp.DIA.SDK package of the Visual Studio 2022 manifest xwin reads (URL and sha256
# as listed there).
DIA_URL=https://download.visualstudio.microsoft.com/download/pr/22d9a522-c856-49ae-8dac-657f20f0b815/e85173a7210a2f5ff98ae42de51ac39c460bee1dfdd2fb6cf0606ee85f790010/Microsoft.VisualCpp.DIA.SDK.vsix
DIA_SHA=e85173a7210a2f5ff98ae42de51ac39c460bee1dfdd2fb6cf0606ee85f790010
curl -sfL -o "$T/dia.vsix" "$DIA_URL"
echo "$DIA_SHA  $T/dia.vsix" | sha256sum -c -
python3 - "$T/dia.vsix" "$P" <<'PY'
import os, sys, urllib.parse, zipfile
z = zipfile.ZipFile(sys.argv[1])
prefix = "Contents/DIA SDK/"
for info in z.infolist():
    name = urllib.parse.unquote(info.filename)
    if not name.startswith(prefix) or name.endswith("/"):
        continue
    dst = os.path.join(sys.argv[2], "DIA SDK", name[len(prefix):])
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    with z.open(info) as r, open(dst, "wb") as w:
        w.write(r.read())
assert os.path.isfile(os.path.join(sys.argv[2], "DIA SDK", "bin", "amd64", "msdia140.dll"))
PY
rm -f "$T/dia.vsix"
# Visual Studio version of this MSVC toolset (14.44 = Visual Studio 2022), as package_from_installed.py
# records it; get_toolchain_if_necessary.py copies it into the installed toolchain's description.
echo 2022 > "$P/VS_VERSION"
for cpu in x86 x64 arm arm64; do
  d="$P/VC/Tools/MSVC/$VC/bin/HostX64/$cpu"; mkdir -p "$d"
  printf '#!/bin/sh\necho "cl.exe: this toolchain package has no MSVC compiler binaries; compile with clang-cl" >&2\nexit 1\n' > "$d/cl.exe"
done
python3 - "$P" "$VC" <<'PY'
import json, os, sys
root, vc = sys.argv[1], sys.argv[2]
vct = ["VC", "Tools", "MSVC", vc]
inc = "10.0.26100.0"
def sdklib(cpu):
    v = "10.0.22621.0" if cpu == "arm" else inc
    return [["Windows Kits", "10", "Lib", v, "um", cpu], ["Windows Kits", "10", "Lib", v, "ucrt", cpu]]
for cpu in ("x86", "x64", "arm", "arm64"):
    env = {
        "VSINSTALLDIR": [[".\\"]],
        "VCINSTALLDIR": [["VC\\"]],
        "INCLUDE": [["Windows Kits", "10", "Include", inc, d] for d in ("um", "shared", "winrt", "ucrt")]
                   + [vct + ["include"], vct + ["atlmfc", "include"]],
        "VCToolsInstallDir": [vct[:-1] + [vc + "\\"]],
        "PATH": [vct + ["bin", "HostX64", cpu]],
        "LIB": [vct + ["lib", cpu], vct + ["atlmfc", "lib", cpu]] + sdklib(cpu),
    }
    for k in ("INCLUDE", "LIB", "PATH"):
        for e in env[k]:
            assert os.path.isdir(os.path.join(root, *e)), (cpu, k, e)
    with open(os.path.join(root, "Windows Kits", "10", "bin", "SetEnv.%s.json" % cpu), "w") as f:
        json.dump({"env": env}, f, indent=2, sort_keys=True)
        f.write("\n")
PY
# depot_tools' toolchain hash, computed by depot_tools' own code (third_party/depot_tools in this tree).
H=$(cd "$T" && python3 -c "
import sys; sys.path.insert(0, '$SRC/third_party/depot_tools/win_toolchain')
import get_toolchain_if_necessary as g
print(g.CalculateHash('vs_files', None))" | tail -n 1)
mkdir -p "$OUT"
[ -z "$(find "$P" -type l)" ]
( cd "$P" && find . -type f | LC_ALL=C sort | while IFS= read -r f; do sha256sum "$f"; done ) > "$OUT/$H.files"
rm -f "$OUT/$H.zip"
( cd "$P" && python3 -c "
import os, zipfile
with zipfile.ZipFile('$OUT/$H.zip', 'w', zipfile.ZIP_DEFLATED) as z:
    for d, _, fs in sorted(os.walk('.')):
        for f in sorted(fs):
            p = os.path.join(d, f)[2:]
            z.write(p, p)")
echo "toolchain package $OUT/$H.zip ($(wc -l < "$OUT/$H.files") files)"
echo "$H"
