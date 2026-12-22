#!/bin/sh
# Installs the win-arm32 compiler at $OUT (clang_base_path of the product build, winrt_arm_args.gni):
# llvm-mingw 20261104 (clang/lld 23.1.5, llvm-project 392dfff9; mingw-w64 headers and CRT at ee9bd876), the
# release built for the build host's CPU, pinned by sha256 (the digests GitHub lists for the release assets), with:
#  - bin/clang-23 rebuilt from the same llvm-project revision (llvmorg-23.1.5 = 392dfff9, the release
#    source tarball pinned by sha256) with
#    - Chromium's clang plugins compiled in, as tools/clang/scripts/build.py builds Chromium's own clang
#      (LLVM_EXTERNAL_PROJECTS=chrometools): build/config/clang/BUILD.gn enables find-bad-constructs,
#      raw-ptr-plugin and unsafe-buffers with -Xclang -add-plugin, which only a clang with them built in
#      accepts;
#    - clang-cl-windows-gnu.patch: clang-cl translates the CL options Chromium passes (/O1, /O2, /Od,
#      /Ob, /Oy-, /std:c++..., /Z7) for the windows-gnu triple as it does for windows-msvc; unpatched, the
#      MinGW toolchain silently drops them (no optimization, the default C++ standard, DWARF). The
#      target's own defaults (headers, ABI, language defaults) stay MinGW's.
#    The build directory is kept ($BUILD, one per llvm-project revision: cmake refuses a cache made from another
#    source tree) so a later change to clang rebuilds incrementally.
#  - bin/clang-cl: the name Chromium's Windows toolchains run (the release has none).
#  - bin/lld (lld-link is a link to it) rebuilt from the same source with llvm-lib-thumb-bitcode.patch,
#    upstream llvm-project 61c483cc7f1e: `lld-link /lib` (the Windows toolchains' archiver, llvm-lib's code)
#    gives thumbv7 bitcode (what -flto=thin emits for win-arm32) the ARMNT machine type instead of rejecting
#    its triple.
#  - both rebuilt with llvm-coff-gnu-init-array.patch: -fuse-init-array puts a windows-gnu object's static
#    constructors in the Microsoft C runtime's .CRT$XCU table (run by the static CRT the images link) instead
#    of MinGW's .ctors; lld's ThinLTO code generation (UseInitArray by default) then does the same.
#  - both rebuilt with llvm-arm-windows-stack-guard.patch: the stack protector's guard is loaded with the absolute
#    addressing Windows on ARM uses for every global, also in lld's ThinLTO code generation (PIC model), where
#    the pc-relative form failed with "Cannot represent this expression".
#  - both rebuilt with llvm-arm-windows-gnu-security-cookie.patch: /GS on 32-bit ARM windows-gnu uses the
#    Microsoft C runtime's __security_cookie/__security_check_cookie (defined and initialized by the static CRT
#    the images link), as windows-msvc does, instead of the GCC __stack_chk_guard/__stack_chk_fail.
#  - both rebuilt with llvm-arm-windows-gnu-sincos.patch: 32-bit ARM windows-gnu keeps a sin and a cos of one
#    argument as two calls instead of one sincos/sincosf call (also in lld's ThinLTO code generation): the
#    Microsoft C runtime the images link has no sincos family.
#  - both rebuilt with llvm-arm-windows-gnu-associative-unwind.patch: the unwind tables (.pdata/.xdata) of a
#    function in a COMDAT are COMDAT sections associative with it, as for windows-msvc, so that lld in its
#    default mode keeps them (GNU-style .pdata$<fn> sections are tied to their functions only in MinGW mode).
#  - both rebuilt with llvm-coff-weak-alias-local-aliasee.patch: in the bitcode symbol table a COFF weak alias to
#    a local aliasee (clang's thread_local init function _ZTH* of an inline/template variable) is a weak
#    definition, so a ThinLTO link resolves it (llvm-project issue 134725).
#  - both rebuilt with llvm-arm-windows-codeview-register-tuples.patch: CodeView drops a variable location in a
#    register it has no number for (a NEON register tuple such as d1_d2), as it does for AArch64's SVE registers,
#    instead of stopping -O2 code generation of NEON code with "unknown codeview register" (also in lld's ThinLTO).
#  - lld built with libxml2 (LLVM_ENABLE_LIBXML2): lld-link merges an image's manifests (/manifest:embed with
#    /manifestinput:, build/config/win/manifest.gni) itself instead of running mt.exe, which this Linux host does not
#    have ("unable to find mt.exe in PATH"). libxml2 is built as tools/clang/scripts/build.py BuildLibXml2 builds it
#    for Chromium's own clang: libxml2-v2.9.12 from the chromium-browser-clang bucket, static, only TREE, OUTPUT and
#    THREADS enabled (what LLVM's WindowsManifestMerger needs), CLANG_ENABLE_LIBXML2 off.
#  - clang rebuilt with clang-gxx-rtti-rtti-data.patch: __GXX_RTTI, the GNU-mode "RTTI is usable" macro, is
#    defined only with RTTI data, as _CPPRTTI is in Microsoft mode, so clang-cl's /GR- (no RTTI data, where typeid
#    and dynamic_cast do not work) reads as RTTI off for windows-gnu too (googletest, abseil, protobuf, ANGLE).
#  - mingw-w64-delayimp-include-guard.patch on the installed mingw-w64 headers: delayimp.h gets the include
#    guard it lacks (Microsoft's has one), so a translation unit can include it twice (base/win/pe_image.*).
#  - mingw-w64-delayimp-const-hooks.patch on the installed mingw-w64 headers: delayimp.h declares the delay-load
#    hooks const unless DELAYIMP_INSECURE_WRITABLE_HOOKS, as Microsoft's does (chrome/common/win's hook definitions).
#  - mingw-w64-wcsnlen-s-static-inline.patch on the installed mingw-w64 headers: wcsnlen_s is static __inline, as in
#    the UCRT, so clang's libc-call check (Chromium's unsafe-buffers warnings) does not report it as a C library call.
#  - mingw-w64-corecrt-memcpy-s-ucrt-inline.patch on the installed mingw-w64 headers: with the UCRT, memcpy_s is
#    static __inline with the UCRT's definition, so the libc-call check does not report it either.
#  - mingw-w64-cryptuiapi-include-prsht.patch on the installed mingw-w64 headers: cryptuiapi.h includes prsht.h,
#    as the SDK's does (its structures use prsht.h's types).
#  - mingw-w64-sspi-no-ntsecapi.patch on the installed mingw-w64 headers: sspi.h does not include ntsecapi.h, as the
#    SDK's does not (through <security.h> it made UNICODE_STRING and STRING ntsecapi.h's LSA aliases).
#  - mingw-w64-userenv-pt-roaming-preexisting.patch on the installed mingw-w64 headers: userenv.h defines the
#    profile type flag PT_ROAMING_PREEXISTING, as the SDK's does.
#  - mingw-w64-esent-self-contained.patch on the installed mingw-w64 headers: esent.h includes the _mingw.h whose macros
#    it uses, and defines the generic JetGetTableColumnInfo (its A/W selector redefined the W name).
#  - mingw-w64-stdlib-thread-local-invalid-parameter-handler.patch on the installed mingw-w64 headers: with the UCRT,
#    stdlib.h declares _set_thread_local_invalid_parameter_handler, as the SDK's does.
#  - mingw-w64-intshcut-uuid.patch on the installed mingw-w64 headers: intshcut.h gives IUniformResourceLocatorW its
#    IID for __uuidof (__CRT_UUID_DECL), as the SDK's declares it.
#  - mingw-w64-stat-msvcrt.patch on the installed mingw-w64 headers: POSIX stat/fstat/wstat redirect to the
#    Microsoft CRT's _stat64i32 etc. (the static CRT the images link), not to mingw-w64 runtime wrappers.
#  - mingw-w64-stdio-off64-crt.patch on the installed mingw-w64 headers: fopen64/fseeko64/ftello64 name the
#    Microsoft CRT's fopen/_fseeki64/_ftelli64, the aliases mingw-w64's own UCRT import library defines.
#  - mingw-w64-dxprogrammablecapture.patch on the installed mingw-w64 headers: dxprogrammablecapture.h,
#    added by mingw-w64 120bc649 after the pinned headers (dawn's d3d_platform.h includes it).
#  - mingw-w64-winerror-hresult.patch on the installed mingw-w64 headers: winerror.h declares HRESULT on its own,
#    as the Windows SDK's does (dawn's D3DError.h includes only <winerror.h>).
#  - mingw-w64-xaml-media-dxinterop.patch on the installed mingw-w64 headers: windows.ui.xaml.media.dxinterop.h,
#    the XAML DirectX interop interfaces (dawn's SwapChainD3D*.cpp hand swap chains to a SwapChainPanel with them).
#  - mingw-w64-sal-annotations.patch on the installed mingw-w64 headers: sal.h defines _Ret_, _Ret_opt_ and the
#    SAL 1 _Deref_* annotations the Windows SDK's has (ATL and the SDK's TraceLoggingProvider.h use them).
#  - mingw-w64-getaddrinfoexcancel.patch on the installed mingw-w64 headers: ws2tcpip.h declares
#    GetAddrInfoExCancel (ws2_32, Windows 8+), as the Windows SDK's does (webrtc's async_dns_resolver.cc).
#  - mingw-w64-oleauto-variantcopy-const.patch on the installed mingw-w64 headers: VariantCopy's and
#    VariantCopyInd's source parameter is const, as in the Windows SDK (base's ScopedVariant passes const VARIANT*).
#  - mingw-w64-propvarutil-variantcompare.patch on the installed mingw-w64 headers: propvarutil.h declares
#    VariantCompare (propsys), as the Windows SDK's does (base's ScopedVariant::Compare).
#  - mingw-w64-wbemcli-wbem-infinite.patch on the installed mingw-w64 headers: WBEM_INFINITE is -1, the int value
#    the Windows SDK's 0xffffffff has under the MSVC ABI (base's wmi.cc passes it to a long without a sign conversion).
#  - mingw-w64-evntprov-provider-traits.patch on the installed mingw-w64 headers: evntprov.h declares
#    EventProviderSetTraits and the other EventSetInformation classes, the EVENT_DATA_DESCRIPTOR_TYPE_* values and
#    the descriptor's Type field, as the Windows SDK's does (base's trace_logging_minimal_win.cc, V8's ETW support).
#  - mingw-w64-math-frexpf-ucrt.patch on the installed mingw-w64 headers: with the UCRT, math.h defines frexpf inline,
#    as the UCRT's math.h does (the Microsoft static CRT has no frexpf; swiftshader calls it).
#  - mingw-w64-fenv-feraiseexcept-ucrt-inline.patch on the installed mingw-w64 headers: with the UCRT, fenv.h defines
#    feraiseexcept inline with the SDK's body, as the SDK's fenv.h does (the Microsoft CRT has no feraiseexcept;
#    v8's ieee754.cc calls it through llvm-libc).
#  - mingw-w64-wincrypt-symbol-prefix.patch on the installed mingw-w64 headers: wincrypt.h honours
#    WINCRYPT_USE_SYMBOL_PREFIX, as the Windows SDK's does (Chromium defines it to include BoringSSL with windows.h).
#  - mingw-w64-corecrt-wio-share.patch on the installed mingw-w64 headers: corecrt_wio.h (io.h, wchar.h) includes
#    share.h, as the UCRT's includes corecrt_share.h (base's file_util_win.cc uses _SH_DENYNO after <io.h>).
#  - mingw-w64-lmjoin-aad-join-info.patch, mingw-w64-winnt-device-family-form.patch and
#    mingw-w64-tpcshrd-tabletpenservice-property.patch on the installed mingw-w64 headers: the Azure AD join
#    information API, the device form values and the tablet pen service property name the Windows SDK's lmjoin.h,
#    winnt.h and tpcshrd.h have (base's win_util.cc, chrome's cloud_ap_provider_win.cc).
#  - mingw-w64-ntstatus-device-hardware-error.patch on the installed mingw-w64 headers: ntstatus.h defines
#    STATUS_DEVICE_HARDWARE_ERROR, as the Windows SDK's does (lzma_sdk's seven_zip_reader.cc).
#  - mingw-w64-rpcdcep-openclientprocess.patch on the installed mingw-w64 headers: rpcdcep.h declares
#    I_RpcOpenClientProcess, as the Windows SDK's does (chrome/windows_services' get_calling_process.cc).
#  - enclaveapi.h, which mingw-w64 does not have: the Windows SDK's (the toolchain package's 10.0.26100
#    um/enclaveapi.h, sha256-checked), included by winbase.h as in the SDK (mingw-w64-winbase-enclaveapi.patch);
#    chrome's processor_metrics.cc takes IsEnclaveTypeSupported's type from it (below).
#  - mingw-w64-winsock-udp-socket-options.patch on the installed mingw-w64 headers: winsock2.h and ws2ipdef.h define
#    SO_RANDOMIZE_PORT, IP_RECVECN and IPV6_RECVECN, as the Windows SDK's ws2def.h and ws2ipdef.h do (net's sockets).
#  - mingw-w64-ws2tcpip-ai-dns-only.patch on the installed mingw-w64 headers: ws2tcpip.h defines AI_DNS_ONLY, as the
#    Windows SDK's ws2def.h does (net's system host resolver).
#  - mingw-w64-ws2tcpip-gai-strerror-inline.patch on the installed mingw-w64 headers: ws2tcpip.h defines
#    gai_strerrorA/W inline with the SDK's bodies (Microsoft's ws2_32.lib has no such functions).
#  - mingw-w64-netioapi-connectivity-hint.patch on the installed mingw-w64 headers: nldef.h defines the network
#    connectivity hint types and netioapi.h declares GetNetworkConnectivityHint, as the Windows SDK's do (net's
#    change notifier, the updater's network fetcher).
#  - mprapidef.h, which mingw-w64 does not have: the Windows SDK's (the toolchain package's 10.0.26100
#    shared/mprapidef.h, sha256-checked), which mingw-w64's iprtrmib.h then includes instead of mprapi.h, as the SDK's
#    does (mingw-w64-iprtrmib-mprapidef.patch; udpmib.h and tcpmib.h include the in6addr.h they use themselves), so
#    <iphlpapi.h> no longer brings in RAS, OLE and the COM `interface` macro (net's network_interfaces_win.cc) (below).
#  - mingw-w64-netlistmgr-import-ocidl.patch on the installed mingw-w64 headers: netlistmgr.idl/.h import ocidl, as
#    the Windows SDK's do (net's network cost change notifier subscribes through IConnectionPoint).
#  - mingw-w64-netlistmgr-internet-connectivity-names.patch on the installed mingw-w64 headers: netlistmgr.idl/.h
#    define NA_InternetConnectivityV4/V6, as the Windows SDK's do (the captive portal helper).
#  - mdmregistration.h, which mingw-w64 does not have: the Windows SDK's (the toolchain package's 10.0.26100
#    um/mdmregistration.h, sha256-checked); base's win_util.cc includes it (below).
#  - mingw-w64-uuidof-declspec.patch on the installed mingw-w64 headers: with Microsoft extensions, __uuidof of
#    an interface whose GUID is given by __declspec(uuid) or MIDL_INTERFACE is that GUID (guiddef.h's
#    __mingw_uuidof primary is defined; rpcndr.h's MIDL_INTERFACE carries the uuid, as in the Windows SDK).
#  - winternl.h: the Windows SDK's (the toolchain package's 10.0.26100 um/winternl.h, sha256-checked) instead of
#    mingw-w64's, which declares far more of the NT API; Chromium (sandbox nt_internals.h, base) defines that part
#    itself, written against the SDK's header, and collides with mingw-w64's (below).
#  - threads.h, which mingw-w64 does not have: MSVC's (the toolchain package's VC 14.44 include/threads.h,
#    sha256-checked), the header of the C11 threads implementation the images link, the static vcruntime (libvcruntime.lib,
#    brought in by libcmt.lib); pthreadpool includes it on Windows (below).
#  - TraceLoggingProvider.h, which mingw-w64 does not have: the Windows SDK's (the toolchain package's 10.0.26100
#    shared/traceloggingprovider.h, sha256-checked), under the name V8's etw-provider-win.h includes (below).
#  - Windows Runtime: the Windows SDK's headers (the toolchain package's 10.0.26100 winrt/*.h and its WRL, winrt/wrl,
#    and um/restrictederrorinfo.h, which they include; every file sha256-checked against
#    windows-sdk-winrt-headers.sha256) instead of mingw-w64's, which are WIDL-generated from Wine's IDL and do not mix
#    with the SDK's MIDL-generated ones Chromium is written against (include guards, namespaces); mingw-w64's WRL is
#    partial (no implements.h, event.h, ftm.h, async.h). windows-sdk-wrl-def-compiler-check.patch on the SDK's
#    wrl/def.h, and the declarations the SDK's headers use that mingw-w64's C runtime and Win32 headers lack, each a
#    mingw-w64-*.patch on the installed headers: concurrencysal-interlocked-operand, winnt-arm-nofence,
#    intrin-arm-barriers, stdmethod-chpe-patchable, winerror-winrt-codes (below).
#  - yvals_core.h, which mingw-w64 does not have: the Microsoft C++ library's core header, which the ATL headers
#    include for the standard library's feature-test macros; it includes libc++'s <version> (below).
#  - shlobj_core.h, which mingw-w64 does not have: the Windows SDK split most of shlobj.h into it, mingw-w64's
#    shlobj.h still holds everything; it includes mingw-w64's shlobj.h (below).
#  - shobjidl_core.h, likewise: the Windows SDK split most of shobjidl.h into it, mingw-w64's shobjidl.h still holds
#    everything; it includes mingw-w64's shobjidl.h (below).
#  - wdmguid.h: mingw-w64 has its wdmguid.h (a subset of the SDK's shared/wdmguid.h) as ddk/wdmguid.h only; it includes
#    that (below).
#  - COM API families: the Windows SDK's headers (the toolchain package's 10.0.26100 shared/ and um/ files listed in
#    windows-sdk-com-headers.sha256, every file sha256-checked) for DirectComposition (and the Direct2D types its
#    dcomp.h includes), DirectWrite, Media Foundation (with codecapi.h and DirectShow's strmif.h), audio and kernel
#    streaming, Text Services, CNG, DirectML,
#    ShellHandwriting, UI Automation (uiautomationclient.h, uiautomationcore.h), GameInput, Windows Hello's
#    UserConsentVerifier interop, Network Diagnostics (ndfapi.h, ndattrib.h) and the DirectX headers
#    (d3d11*/d3d12*/dxgi*), instead of mingw-w64's WIDL-generated ones, which
#    lack or declare differently what Chromium's code for these APIs uses (its D3D12 code also includes the
#    MIDL-generated DirectX-Headers of third_party/microsoft_dxheaders, which mix with the SDK's, not with
#    mingw-w64's). The declarations the SDK's headers use that mingw-w64's base headers lack, each a
#    mingw-w64-*.patch on the installed headers: winnt-declspec-uuid, winnt-win-noexcept, sal-legacy-annotations,
#    winerror-presentation-dcomposition, win32-winnt-default-win10, winnt-deprecated-stdapi, winsock2-ipproto-type;
#    coml2api.h forwarding to mingw-w64's objbase.h;
#    windows-sdk-codecapi-guidstruct-compiler-check.patch on the SDK's codecapi.h (below).
#  - lib/clang/23/lib/windows/atls.lib: Microsoft's 32-bit ARM ATL runtime (the toolchain package's atls.lib)
#    bridged to this port's Itanium C++ ABI (below).
#  - compiler-rt builtins for the toolchains llvm-mingw has none for (below).
# Changes to clang/lld are added to this recipe only when a build step on this tree fails without them.
set -eu
VER=20261104
PIN=392dfff97d29b59d77e5cac6d4b6ef2585fe7117
OUT=${OUT:-/home/winrt/sdk/llvm-mingw-winrt}
CACHE=${CACHE:-/home/winrt/sdk/staging}
BUILD=${BUILD:-/home/winrt/sdk/build/llvm-winrt-$PIN}
case $(uname -m) in
  aarch64) A=aarch64 SHA=595e95bdffabfc62559fe26e30bdfbccf277cbaed4902793555015ee47306b94 SYSROOT_ARCH=arm64
           CMAKE_SHA=42d9883b8958da285d53d5f69d40d9650c2d1bcf922d82b3ebdceb2b3a7d4521 SNAP=armv7-unknown-linux-gnueabihf ;;
  x86_64)  A=x86_64  SHA=919380403de87dca3c581c2053230cd298af5e891286628ba0613b7fed370926 SYSROOT_ARCH=amd64
           CMAKE_SHA=1c8b05df0602365da91ee6a3336fe57525b137706c4ab5675498f662ae1dbcec SNAP=i386-unknown-linux-gnu ;;
  *) echo "unsupported build host $(uname -m)" >&2; exit 1 ;;
esac
SRC=$(cd "$(dirname "$0")/../../.." && pwd)
T=$(mktemp -d)
trap 'rm -rf "$T"' EXIT
curl -sfL -o "$T/llvm-mingw.tar.xz" \
  "https://github.com/mstorsjo/llvm-mingw/releases/download/$VER/llvm-mingw-$VER-ucrt-ubuntu-22.04-$A.tar.xz"
echo "$SHA  $T/llvm-mingw.tar.xz" | sha256sum -c -
rm -rf "$OUT"; mkdir -p "$OUT"
tar --no-same-owner -xf "$T/llvm-mingw.tar.xz" -C "$OUT" --strip-components=1
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-delayimp-include-guard.patch"
# delayimp.h included twice in one translation unit compiles for win-arm32.
printf '#include <windows.h>\n#include <delayimp.h>\n#include <delayimp.h>\n' > "$T/dl.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/dl.c"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-delayimp-const-hooks.patch"
# The hooks defined as Chromium defines them (extern "C" const) compile, and, with DELAYIMP_INSECURE_WRITABLE_HOOKS,
# a writable definition does.
printf '#include <windows.h>\n#include <delayimp.h>\nstatic FARPROC WINAPI h(unsigned n, PDelayLoadInfo i) { (void)n; (void)i; return 0; }\n#ifdef DELAYIMP_INSECURE_WRITABLE_HOOKS\nextern "C" PfnDliHook __pfnDliNotifyHook2 = h;\n#else\nextern "C" const PfnDliHook __pfnDliNotifyHook2 = h;\nextern "C" const PfnDliHook __pfnDliFailureHook2 = h;\n#endif\n' > "$T/dlh.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/dlh.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -DDELAYIMP_INSECURE_WRITABLE_HOOKS -fsyntax-only "$T/dlh.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-wcsnlen-s-static-inline.patch"
# wcsnlen_s has internal linkage, as the UCRT's: a call is not reported by -Wunsafe-buffer-usage-in-libc-call.
printf '#include <wchar.h>\nsize_t f(const wchar_t *s) { return wcsnlen_s(s, 4); }\n' > "$T/wn.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -Wunsafe-buffer-usage-in-libc-call -Werror -fsyntax-only "$T/wn.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-corecrt-memcpy-s-ucrt-inline.patch"
# memcpy_s has internal linkage, as the UCRT's: a call is not reported by -Wunsafe-buffer-usage-in-libc-call, in C and
# C++.
printf '#include <string.h>\nint f(char *d, const char *s) { return memcpy_s(d, 4, s, 4); }\n' > "$T/mc.c"
for l in c c++; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -x $l -Wunsafe-buffer-usage-in-libc-call -Werror -fsyntax-only "$T/mc.c"
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-cryptuiapi-include-prsht.patch"
# cryptuiapi.h's structures compile with WIN32_LEAN_AND_MEAN (Chromium's), where <windows.h> leaves prsht.h out.
printf '#include <windows.h>\n#include <cryptuiapi.h>\nCRYPTUI_VIEWCERTIFICATE_STRUCTW s;\n' > "$T/cu.c"
for l in c c++; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -x $l -DWIN32_LEAN_AND_MEAN -fsyntax-only "$T/cu.c"
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-sspi-no-ntsecapi.patch"
# <security.h> leaves UNICODE_STRING to the includer, as the SDK's: base/win/win_util.h's declaration of it as a
# struct _UNICODE_STRING (the SDK's winternl.h's) compiles with it.
printf '#include <windows.h>\ntypedef struct _UNICODE_STRING UNICODE_STRING;\n#define SECURITY_WIN32\n#include <security.h>\n' > "$T/ss.c"
for l in c c++; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -x $l -fsyntax-only "$T/ss.c"
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-userenv-pt-roaming-preexisting.patch"
# PT_ROAMING_PREEXISTING has the SDK's value.
printf '#include <windows.h>\n#include <userenv.h>\n_Static_assert(PT_ROAMING_PREEXISTING == 0x00000008, "");\n' > "$T/ue.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/ue.c"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-esent-self-contained.patch"
# esent.h compiles first in a C++ file, as chrome/utility/importer/edge_database_reader_win.h includes it, and
# JetGetTableColumnInfo is declared.
printf '#define JET_UNICODE\n#include <esent.h>\nJET_COLUMNID c;\nvoid *f = (void *)JetGetTableColumnInfo;\n' > "$T/es.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/es.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-stdlib-thread-local-invalid-parameter-handler.patch"
# The UCRT's per-thread invalid parameter handler is declared (devtools_pipe.cc, devtools_pipe_handler.cc).
printf '#include <stdlib.h>\n_invalid_parameter_handler f(_invalid_parameter_handler h) { return _set_thread_local_invalid_parameter_handler(h); }\n' > "$T/ip.c"
for l in c c++; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -x $l -fsyntax-only "$T/ip.c"
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-intshcut-uuid.patch"
# __uuidof(IUniformResourceLocatorW) has a GUID with the Microsoft-mode flags Chromium's Windows compiles use (the
# importer's IID_PPV_ARGS).
printf '#include <windows.h>\n#include <intshcut.h>\nconst GUID &g = __uuidof(IUniformResourceLocatorW);\n' > "$T/is.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -std=c++20 \
  -fsyntax-only "$T/is.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-stat-msvcrt.patch"
# struct stat has the layout of the CRT structure each redirect now names, in the four configurations
# sys/stat.h distinguishes; stat/fstat/wstat reference _stat64i32/_fstat64i32/_wstat64i32 (default one).
cat > "$T/st.c" <<'EOF'
#include <stddef.h>
#include <sys/types.h>
#include <sys/stat.h>
#if defined(_FILE_OFFSET_BITS) && _FILE_OFFSET_BITS == 64
#ifdef _USE_32BIT_TIME_T
#define MS struct _stat32i64
#else
#define MS struct _stat64
#endif
#else
#ifdef _USE_32BIT_TIME_T
#define MS struct _stat32
#else
#define MS struct _stat64i32
#endif
#endif
#define SAME(f) _Static_assert(offsetof(struct stat, f) == offsetof(MS, f) && \
    sizeof(((struct stat*)0)->f) == sizeof(((MS*)0)->f), #f)
_Static_assert(sizeof(struct stat) == sizeof(MS), "size");
SAME(st_dev); SAME(st_ino); SAME(st_mode); SAME(st_nlink); SAME(st_uid); SAME(st_gid); SAME(st_rdev);
SAME(st_size); SAME(st_atime); SAME(st_mtime); SAME(st_ctime);
int f(struct stat *s) { return stat("x", s) + fstat(0, s) + wstat(L"x", s); }
EOF
for d in "" "-D_FILE_OFFSET_BITS=64" "-D_USE_32BIT_TIME_T" "-D_FILE_OFFSET_BITS=64 -D_USE_32BIT_TIME_T"; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only $d "$T/st.c"
done
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -c "$T/st.c" -o "$T/st.o"
"$OUT/bin/llvm-nm" -u "$T/st.o" | awk '{print $2}' > "$T/st.u"
for f in _stat64i32 _fstat64i32 _wstat64i32; do grep -qx "$f" "$T/st.u"; done
if grep -qxE 'stat64i32|fstat64i32|wstat64i32' "$T/st.u"; then exit 1; fi
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-stdio-off64-crt.patch"
# fopen64, fseeko64 and ftello64 reference the static CRT's fopen, _fseeki64 and _ftelli64 (minizip's ioapi.c), from C
# and C++, compiled with the -D_CRTIMP= of build/config/win/BUILD.gn (the static CRT: no __imp_ references).
printf '#include <stdio.h>\nlong long f(const char *n) { FILE *p = fopen64(n, "rb"); fseeko64(p, 0, SEEK_END); return ftello64(p); }\n' > "$T/o64.c"
for l in c c++; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -D_CRTIMP= -x $l -c "$T/o64.c" -o "$T/o64.o"
  "$OUT/bin/llvm-nm" -u "$T/o64.o" | awk '{print $2}' > "$T/o64.u"
  cat "$T/o64.u"
  for f in fopen _fseeki64 _ftelli64; do grep -qx "$f" "$T/o64.u"; done
  if grep -qxE 'fopen64|fseeko64|ftello64' "$T/o64.u"; then exit 1; fi
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-dxprogrammablecapture.patch"
# dxprogrammablecapture.h declares IDXGraphicsAnalysis for win-arm32.
printf '#include <windows.h>\n#include <dxprogrammablecapture.h>\nIDXGraphicsAnalysis *ga;\n' > "$T/dx.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/dx.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-winerror-hresult.patch"
# A file whose only include is <winerror.h> uses HRESULT, as C and as C++.
printf '#include <winerror.h>\nHRESULT h = E_FAIL;\n' > "$T/we.c"
for l in c c++; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -x $l -fsyntax-only "$T/we.c"
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-xaml-media-dxinterop.patch"
# ISwapChainPanelNative hands a swap chain over and ISurfaceImageSourceNativeWithD2D takes a REFRECT, in C++;
# the IIDs are declared for C.
printf '#include <windows.h>\n#include <windows.ui.xaml.media.dxinterop.h>\nHRESULT f(IUnknown *u, IDXGISwapChain *sc) { ISwapChainPanelNative *n;\n  HRESULT hr = u->QueryInterface(IID_PPV_ARGS(&n)); if (FAILED(hr)) return hr; return n->SetSwapChain(sc); }\nHRESULT g(ISurfaceImageSourceNativeWithD2D *d, const RECT &r, void **o, POINT *p) { return d->BeginDraw(r, IID_IUnknown, o, p); }\n' > "$T/dxi.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/dxi.cc"
printf '#define COBJMACROS\n#include <windows.h>\n#include <windows.ui.xaml.media.dxinterop.h>\nconst IID *i[] = { &IID_ISwapChainPanelNative, &IID_ISwapChainPanelNative2, &IID_ISurfaceImageSourceNative };\n' > "$T/dxi.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/dxi.c"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-sal-annotations.patch"
# Each of the thirteen annotations is defined (and empty) after <sal.h>.
printf '#include <sal.h>\n_Ret_ void *g(void);\n_Ret_opt_ void *f(_Deref_pre_z_ _Deref_pre_valid_ _Deref_pre_opt_valid_ _Deref_pre_maybenull_ char **a,\n  _Deref_post_valid_ _Deref_post_opt_valid_ _Deref_post_maybenull_ _Deref_post_opt_z_ char **b,\n  _Deref_inout_z_ _Deref_opt_out_z_ _Deref_prepost_opt_z_ char **c);\n' > "$T/sal.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/sal.c"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-uuidof-declspec.patch"
# With -fms-extensions, __uuidof of a __declspec(uuid) interface and of a MIDL_INTERFACE one is their GUID, and
# mingw-w64's own (__CRT_UUID_DECL) keeps its; without -fms-extensions mingw-w64's __uuidof works as before.
printf '#include <windows.h>\nstruct __declspec(uuid("8BA5FB08-5195-40e2-AC58-0D989C3A0102")) IFoo : IUnknown {};\nMIDL_INTERFACE("7241d424-2646-4191-97c0-98e96e42fc68") IBar : IUnknown {};\nstatic_assert(__uuidof(IFoo).Data1 == 0x8BA5FB08 && __uuidof(IBar).Data1 == 0x7241d424 && __uuidof(IUnknown).Data4[0] == 0xC0, "");\n' > "$T/uu.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fsyntax-only "$T/uu.cc"
printf '#include <windows.h>\nconst IID *i = &__uuidof(IUnknown);\n' > "$T/uu0.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/uu0.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-getaddrinfoexcancel.patch"
printf '#include <winsock2.h>\n#include <ws2tcpip.h>\nint (WSAAPI *f)(LPHANDLE) = GetAddrInfoExCancel;\n' > "$T/gaic.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/gaic.c"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-oleauto-variantcopy-const.patch"
printf '#include <windows.h>\n#include <oleauto.h>\nHRESULT c(VARIANT *d, const VARIANT *s) { return VariantCopy(d, s) | VariantCopyInd(d, s); }\n' > "$T/vc.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/vc.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-propvarutil-variantcompare.patch"
printf '#include <windows.h>\n#include <propvarutil.h>\nint c(const VARIANT &a, const VARIANT &b) { return VariantCompare(a, b); }\n' > "$T/vcmp.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/vcmp.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-wbemcli-wbem-infinite.patch"
printf '#include <windows.h>\n#include <wbemcli.h>\nstatic_assert(WBEM_INFINITE == -1, "");\nlong l = WBEM_INFINITE;\n' > "$T/wbem.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only -Werror -Wsign-conversion "$T/wbem.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-evntprov-provider-traits.patch"
# The information class and the descriptor type compile, through Reserved and Type, with mingw-w64's evntrace.h
# (it includes evntprov.h); the descriptor keeps its 16 bytes.
printf '#include <windows.h>\n#include <evntprov.h>\n#include <evntrace.h>\nEVENT_INFO_CLASS c = EventProviderSetTraits;\nvoid f(EVENT_DATA_DESCRIPTOR *d) { d[0].Reserved = EVENT_DATA_DESCRIPTOR_TYPE_PROVIDER_METADATA; d[1].Type = EVENT_DATA_DESCRIPTOR_TYPE_EVENT_METADATA; }\nstatic_assert(sizeof(EVENT_DATA_DESCRIPTOR) == 16, "");\n' > "$T/evp.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/evp.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-math-frexpf-ucrt.patch"
# A frexpf caller, in C and C++, at -O0 and -O2, leaves no external reference to frexpf (the static CRT has none).
printf '#include <math.h>\nfloat f(float x, int *e) { return frexpf(x, e); }\n' > "$T/frx.c"
for o in -O0 -O2; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu $o -c "$T/frx.c" -o "$T/frx.o"
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu $o -x c++ -c "$T/frx.c" -o "$T/frx_cc.o"
  if "$OUT/bin/llvm-nm" -u "$T/frx.o" "$T/frx_cc.o" | grep -qw frexpf; then echo "frexpf still external ($o)" >&2; exit 1; fi
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-fenv-feraiseexcept-ucrt-inline.patch"
# A feraiseexcept caller, in C and C++, at -O0 and -O2, leaves no external reference to feraiseexcept (the Microsoft
# CRT has none) and keeps a division that raises the exception.
printf '#include <fenv.h>\nint f(int e) { return feraiseexcept(e); }\n' > "$T/fer.c"
for o in -O0 -O2; do
  for l in c c++; do
    "$OUT/bin/clang" --target=armv7-w64-windows-gnu $o -x $l -c "$T/fer.c" -o "$T/fer.o"
    if "$OUT/bin/llvm-nm" -u "$T/fer.o" | grep -qw feraiseexcept; then echo "feraiseexcept still external ($o $l)" >&2; exit 1; fi
    "$OUT/bin/llvm-objdump" -d "$T/fer.o" | grep -q vdiv.f64 || { echo "no division ($o $l)" >&2; exit 1; }
  done
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-wincrypt-symbol-prefix.patch"
# With WINCRYPT_USE_SYMBOL_PREFIX, BoringSSL's type names compile after <wincrypt.h> and the prefixed constants exist;
# without it, the constants are as before.
printf '#include <windows.h>\n#include <wincrypt.h>\n#ifdef WINCRYPT_USE_SYMBOL_PREFIX\ntypedef struct X509_name_st X509_NAME; typedef struct X509_extension_st X509_EXTENSIONS; typedef struct ocsp_request_st OCSP_REQUEST; typedef struct ocsp_response_st OCSP_RESPONSE; typedef struct pkcs7_signer_info_st PKCS7_SIGNER_INFO;\nLPCSTR c[] = { WINCRYPT_X509_EXTENSIONS, WINCRYPT_X509_NAME, WINCRYPT_OCSP_REQUEST, WINCRYPT_OCSP_RESPONSE, WINCRYPT_PKCS7_SIGNER_INFO };\n#else\nLPCSTR c[] = { X509_EXTENSIONS, X509_NAME, OCSP_REQUEST, OCSP_RESPONSE, PKCS7_SIGNER_INFO };\n#endif\n' > "$T/wcp.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -DWINCRYPT_USE_SYMBOL_PREFIX -fsyntax-only "$T/wcp.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/wcp.c"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-corecrt-wio-share.patch"
# The share modes are defined after <io.h> and after <wchar.h>.
printf '#include <io.h>\nint m = _SH_DENYNO | _SH_DENYWR;\n' > "$T/shr1.c"
printf '#include <wchar.h>\nint m = _SH_DENYNO | _SH_DENYRW;\n' > "$T/shr2.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/shr1.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/shr2.c"
for p in lmjoin-aad-join-info winnt-device-family-form tpcshrd-tabletpenservice-property; do
  patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-$p.patch"
done
# mdmregistration.h: the SDK's, found under the toolchain package (as winternl.h is) and checked.
MDM=$(find "$SRC/third_party/depot_tools/win_toolchain" -ipath '*/include/10.0.26100.0/um/mdmregistration.h' | sort | head -n 1)
echo "9ced99db4c56e2af8f8a77437ee1e657ce904f9383406e26e893f98d5dfd3233  $MDM" | sha256sum -c -
cp "$MDM" "$OUT/generic-w64-mingw32/include/mdmregistration.h"
# enclaveapi.h: the SDK's, found and checked the same way, and included by winbase.h, as the SDK's winbase.h does.
ENC=$(find "$SRC/third_party/depot_tools/win_toolchain" -ipath '*/include/10.0.26100.0/um/enclaveapi.h' | sort | head -n 1)
echo "9467c4bc6400057c3d3205d53667000be525cad64a381552291e869430af6a76  $ENC" | sha256sum -c -
cp "$ENC" "$OUT/generic-w64-mingw32/include/enclaveapi.h"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-winbase-enclaveapi.patch"
# The enclave API is declared through <windows.h> alone, in C and C++, with and without WIN32_LEAN_AND_MEAN.
printf '#include <windows.h>\nBOOL f(void) { return IsEnclaveTypeSupported(ENCLAVE_TYPE_SGX) && IsEnclaveTypeSupported(ENCLAVE_TYPE_VBS_BASIC); }\nLPVOID g(HANDLE p) { return CreateEnclave(p, 0, 0, 0, ENCLAVE_TYPE_VBS, 0, 0, 0); }\n' > "$T/enc.c"
for x in "" -DWIN32_LEAN_AND_MEAN; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -D_WIN32_WINNT=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE $x -fsyntax-only "$T/enc.c"
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -D_WIN32_WINNT=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE $x \
    -x c++ -fsyntax-only "$T/enc.c"
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-winsock-udp-socket-options.patch"
# The socket options are defined with the SDK's values and set as net's sockets set them.
printf '#include <winsock2.h>\n#include <ws2tcpip.h>\nint f(SOCKET s) { BOOL v = TRUE; DWORD e = 1; return setsockopt(s, SOL_SOCKET, SO_RANDOMIZE_PORT, (const char *)&v, sizeof(v)) | setsockopt(s, IPPROTO_IP, IP_RECVECN, (const char *)&e, sizeof(e)) | setsockopt(s, IPPROTO_IPV6, IPV6_RECVECN, (const char *)&e, sizeof(e)); }\n_Static_assert(SO_RANDOMIZE_PORT == 0x3005 && IP_RECVECN == 50 && IPV6_RECVECN == 50, "");\n' > "$T/udp.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -D_WIN32_WINNT=0x0A00 -fsyntax-only "$T/udp.c"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-ws2tcpip-ai-dns-only.patch"
# The resolver flag is defined with the SDK's value, as net's resolver uses it.
printf '#include <winsock2.h>\n#include <ws2tcpip.h>\nvoid f(struct addrinfo *h) { h->ai_flags |= AI_DNS_ONLY; }\n_Static_assert(AI_DNS_ONLY == 0x10, "");\n' > "$T/dns.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -D_WIN32_WINNT=0x0A00 -fsyntax-only "$T/dns.c"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-ws2tcpip-gai-strerror-inline.patch"
# gai_strerror (A and W) is defined in every translation unit that calls it, C and C++ (boringssl's socket_helper.cc,
# net's host_resolver_system_task.cc): no reference to an external gai_strerrorA/W is left for the link.
printf '#include <winsock2.h>\n#include <ws2tcpip.h>\nconst char *a(int e) { return gai_strerrorA(e); }\nconst WCHAR *w(int e) { return gai_strerrorW(e); }\n' > "$T/gai.c"
for l in c c++; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -D_CRTIMP= -x $l -c "$T/gai.c" -o "$T/gai.o"
  "$OUT/bin/llvm-nm" "$T/gai.o" | sed -n '/gai_strerror/p'
  if "$OUT/bin/llvm-nm" -u "$T/gai.o" | grep -q gai_strerror; then exit 1; fi
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-netioapi-connectivity-hint.patch"
# The connectivity hint is declared through <iphlpapi.h> and read as net's change notifier reads it.
printf '#include <winsock2.h>\n#include <iphlpapi.h>\nint f(void) { NL_NETWORK_CONNECTIVITY_HINT h = {0}; h.ConnectivityCost = NetworkConnectivityCostHintUnknown; if (GetNetworkConnectivityHint(&h) != NO_ERROR) return -1; return h.ConnectivityLevel == NetworkConnectivityLevelHintConstrainedInternetAccess || h.Roaming; }\n' > "$T/nch.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -D_WIN32_WINNT=0x0A00 -fsyntax-only "$T/nch.c"
# mprapidef.h: the SDK's, found and checked as mdmregistration.h is; iprtrmib.h includes it instead of mprapi.h.
MPD=$(find "$SRC/third_party/depot_tools/win_toolchain" -ipath '*/include/10.0.26100.0/shared/mprapidef.h' | sort | head -n 1)
echo "afd5b586425eaaf3fbcebd228bbc26cc38c3f41c189f7cc872c6a6fbbfce054c  $MPD" | sha256sum -c -
cp "$MPD" "$OUT/generic-w64-mingw32/include/mprapidef.h"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-iprtrmib-mprapidef.patch"
# With WIN32_LEAN_AND_MEAN, <winsock2.h> + <iphlpapi.h> leave `interface` undefined (as with the SDK), still give the
# IPv6 MIB rows and the MPR name lengths, and mprapi.h can follow them.
printf '#include <winsock2.h>\n#include <iphlpapi.h>\n#ifdef interface\n#error interface is defined\n#endif\nint interface;\nMIB_UDP6ROW u; MIB_TCP6ROW t; WCHAR n[MAX_INTERFACE_NAME_LEN];\n#include <mprapi.h>\n' > "$T/ipm.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -D_WIN32_WINNT=0x0A00 -DWIN32_LEAN_AND_MEAN -fsyntax-only "$T/ipm.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-netlistmgr-import-ocidl.patch"
# <netlistmgr.h> alone declares the connection point interfaces its events are subscribed through.
printf '#include <netlistmgr.h>\nHRESULT f(INetworkCostManager *m, IUnknown *sink, DWORD *cookie) { IConnectionPointContainer *c; IConnectionPoint *p; if (FAILED(m->QueryInterface(IID_IConnectionPointContainer, (void **)&c))) return E_FAIL; HRESULT h = c->FindConnectionPoint(IID_INetworkCostManagerEvents, &p); return SUCCEEDED(h) ? p->Advise(sink, cookie) : h; }\n' > "$T/nlm.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -D_WIN32_WINNT=0x0A00 -DWIN32_LEAN_AND_MEAN -fsyntax-only "$T/nlm.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-netlistmgr-internet-connectivity-names.patch"
# The property names are defined with the SDK's values and read as the captive portal helper reads them.
printf '#include <netlistmgr.h>\nbool f(IPropertyBag *b) { VARIANT v; VariantInit(&v); return SUCCEEDED(b->Read(NA_InternetConnectivityV4, &v, nullptr)) && (v.lVal & NLM_INTERNET_CONNECTIVITY_WEBHIJACK) && SUCCEEDED(b->Read(NA_InternetConnectivityV6, &v, nullptr)); }\nstatic_assert(sizeof(NA_InternetConnectivityV4) == sizeof(L"NA_InternetConnectivityV4"), "");\n' > "$T/nai.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -D_WIN32_WINNT=0x0A00 -DWIN32_LEAN_AND_MEAN -fsyntax-only "$T/nai.cc"
# What win_util.cc and cloud_ap_provider_win.cc use compiles with the Windows version Chromium's Windows compiles
# use, with wincrypt.h before lm.h and without it (lmjoin.h's PCCERT_CONTEXT typedef).
cat > "$T/aad.cc" <<'EOF'
#include <windows.h>
#ifdef WITH_WINCRYPT
#include <wincrypt.h>
#endif
#include <tchar.h>
#include <lm.h>
#include <mdmregistration.h>
#include <tpcshrd.h>
DSREG_JOIN_TYPE t = DSREG_WORKPLACE_JOIN;
decltype(&::NetGetAadJoinInformation) g = nullptr;
decltype(&::NetFreeAadJoinInformation) r = nullptr;
decltype(&::IsDeviceRegisteredWithManagement) m = nullptr;
LPWSTR f(PDSREG_JOIN_INFO i) { return i->joinType == DSREG_DEVICE_JOIN ? i->pszTenantId : i->pUserInfo->pszUserEmail; }
DWORD d[] = { DEVICEFAMILYDEVICEFORM_UNKNOWN, DEVICEFAMILYDEVICEFORM_TABLET, DEVICEFAMILYDEVICEFORM_CONVERTIBLE,
              DEVICEFAMILYDEVICEFORM_DETACHABLE };
LPCTSTR p = MICROSOFT_TABLETPENSERVICE_PROPERTY;
EOF
for w in "" -DWITH_WINCRYPT; do
  "$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -D_WIN32_WINNT=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE \
    -DUNICODE -D_UNICODE $w -fsyntax-only "$T/aad.cc"
done
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-ntstatus-device-hardware-error.patch"
# The status code is defined, with seven_zip_reader.cc's includes, next to the other device errors it handles.
printf '#include <ntstatus.h>\n#include <windows.h>\nint f(long s) { switch (s) { case STATUS_DEVICE_HARDWARE_ERROR: case STATUS_DEVICE_DATA_ERROR: return 1; } return 0; }\nstatic_assert(STATUS_DEVICE_HARDWARE_ERROR == (NTSTATUS)0xC0000483L, "");\n' > "$T/nts.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fsyntax-only "$T/nts.cc"
patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward \
  < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-rpcdcep-openclientprocess.patch"
# I_RpcOpenClientProcess is declared through <rpc.h> and called as get_calling_process.cc calls it.
printf '#include <windows.h>\n#include <rpc.h>\nRPC_STATUS f(DWORD a) { HANDLE h; return ::I_RpcOpenClientProcess(nullptr, a, &h); }\n' > "$T/rpc.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -D_WIN32_WINNT=0x0A00 -fsyntax-only "$T/rpc.cc"
# winternl.h: the SDK's, prefixed with an empty __kernel_entry (an annotation of the SDK's headers that mingw-w64
# does not define). Chromium's own definitions of the NT types the SDK leaves out (sandbox/win/src/nt_internals.h's
# FILE_RENAME_INFORMATION, ...) then compile next to it.
WINTERNL=$(find "$SRC/third_party/depot_tools/win_toolchain" -ipath '*/include/10.0.26100.0/um/winternl.h' | sort | head -n 1)
echo "a43424486349c38f697c009512dfe4eb8fca733d7665afab42f50752170b9785  $WINTERNL" | sha256sum -c -
{ printf '#ifndef __kernel_entry\n#define __kernel_entry\n#endif\n'; cat "$WINTERNL"; } \
  > "$OUT/generic-w64-mingw32/include/winternl.h"
printf '#include <windows.h>\n#include <winternl.h>\ntypedef struct _FILE_RENAME_INFORMATION { BOOLEAN ReplaceIfExists; HANDLE RootDirectory; ULONG FileNameLength; WCHAR FileName[1]; } FILE_RENAME_INFORMATION;\nNTSTATUS s = 0; PEB *p; UNICODE_STRING u;\n' > "$T/wtl.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/wtl.c"
# TraceLoggingProvider.h: the SDK's. A provider is defined, registered and writes an event with Microsoft extensions
# (Chromium's Windows compiles have them).
TLG=$(find "$SRC/third_party/depot_tools/win_toolchain" -ipath '*/include/10.0.26100.0/shared/traceloggingprovider.h' | sort | head -n 1)
echo "c4f717fe5180302bf85c846db5e493deb67d9a0bda9288002cf86731d174cb3f  $TLG" | sha256sum -c -
cp "$TLG" "$OUT/generic-w64-mingw32/include/TraceLoggingProvider.h"
printf '#include <windows.h>\n#include <TraceLoggingProvider.h>\nTRACELOGGING_DEFINE_PROVIDER(p, "p", (0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb));\nvoid f() { TraceLoggingRegister(p); TraceLoggingWrite(p, "e", TraceLoggingInt32(1, "v")); TraceLoggingUnregister(p); }\n' > "$T/tlg.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fsyntax-only "$T/tlg.cc"
# threads.h: MSVC's. Its first include, MSVC's vcruntime.h (mingw-w64 has none), is dropped: what the header takes from
# it - the SAL annotations and _CRT_BEGIN/END_C_HEADER - comes from the sal.h before it and from its own next include,
# corecrt.h. The UCRT macros it wraps itself in (_UCRT_DISABLED_WARNINGS for MSVC's #pragma warning, clang's
# diagnostic push/pop) are defined empty around it. The C11 threads API then compiles in C and C++.
THREADS=$(find "$SRC/third_party/depot_tools/win_toolchain" -ipath '*/vc/tools/msvc/14.44.17.14/include/threads.h' | sort | head -n 1)
echo "c5ff7e0ef7b0edb042e24a87a71216cbeceaa99e2d366cebac36d2f970a212d5  $THREADS" | sha256sum -c -
{ printf '#include <sal.h>\n#define _UCRT_DISABLED_WARNINGS\n#define _UCRT_DISABLE_CLANG_WARNINGS\n#define _UCRT_RESTORE_CLANG_WARNINGS\n'
  grep -v -x -F -e '#include <vcruntime.h>' -e "$(printf '#include <vcruntime.h>\r')" "$THREADS"
  printf '#undef _UCRT_DISABLED_WARNINGS\n#undef _UCRT_DISABLE_CLANG_WARNINGS\n#undef _UCRT_RESTORE_CLANG_WARNINGS\n'
} > "$OUT/generic-w64-mingw32/include/threads.h"
[ "$(grep -c vcruntime "$OUT/generic-w64-mingw32/include/threads.h")" = 0 ]
printf '#include <threads.h>\nstatic int run(void *a) { (void)a; return 0; }\nint f(void) { mtx_t m; cnd_t c; thrd_t t; once_flag o = ONCE_FLAG_INIT; (void)o; mtx_init(&m, mtx_plain); cnd_init(&c); if (thrd_create(&t, run, 0) != thrd_success) return 1; mtx_lock(&m); cnd_signal(&c); mtx_unlock(&m); return thrd_join(t, 0); }\n' > "$T/thr.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/thr.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only -x c++ "$T/thr.c"
# Windows Runtime: the SDK's headers. First the declarations they use that mingw-w64's headers lack (each patch names
# its users).
for p in concurrencysal-interlocked-operand winnt-arm-nofence intrin-arm-barriers stdmethod-chpe-patchable winerror-winrt-codes; do
  patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-$p.patch"
done
# Then the SDK files, found under the toolchain package (as winternl.h is), checked against the manifest and copied
# over mingw-w64's (winrt/x.h and um/x.h to x.h, winrt/wrl/... to wrl/...; mingw-w64's partial wrl/ is replaced).
SDKINC=$(dirname "$(dirname "$(find "$SRC/third_party/depot_tools/win_toolchain" -ipath '*/include/10.0.26100.0/winrt/roapi.h' | sort | head -n 1)")")
M=$SRC/winrt/toolchains/win_mingw_fixes/windows-sdk-winrt-headers.sha256
I=$OUT/generic-w64-mingw32/include
(cd "$SDKINC" && sha256sum --quiet -c "$M")
rm -rf "$I/wrl"
while read -r sha f; do
  mkdir -p "$I/$(dirname "${f#*/}")"
  cp "$SDKINC/$f" "$I/${f#*/}"
done < "$M"
patch -d "$I" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/windows-sdk-wrl-def-compiler-check.patch"
# A classic COM class and a WinRT class (RuntimeClass, Make, ComPtr; the latter's weak-reference counting), an
# in-process Module, an event source and the async/FTM headers compile
# for 32-bit ARM with the Microsoft-mode flags and Windows version Chromium's Windows compiles use (build/config/win).
# The build sees the mingw-w64 include directory case-insensitively (winrt/ci/build.sh); the SDK headers include names
# in Windows' spelling (<WinString.h>, "AsyncInfo.h", ...), which the check gets as forwarders in its own directory:
# one per such name the installed SDK files include whose lower-case file the directory has.
mkdir -p "$T/ci"
while read -r sha f; do printf '%s\n' "$I/${f#*/}"; done < "$M" | xargs sed -n 's/^#include [<"]\([^>"]*[A-Z][^>"]*\)[>"].*/\1/p' |
  tr -d '\r' | sort -u | while read -r n; do
  l=$(printf %s "$n" | tr A-Z a-z)
  if [ -e "$I/$l" ] && [ ! -e "$I/$n" ]; then mkdir -p "$T/ci/$(dirname "$n")"; printf '#include <%s>\n' "$l" > "$T/ci/$n"; fi
done
cat > "$T/wrl.cc" <<'EOF'
#include <windows.h>
#include <wrl/client.h>
#include <wrl/implements.h>
#include <wrl/module.h>
#include <wrl/event.h>
#include <wrl/ftm.h>
#include <wrl/async.h>
#include <wrl/wrappers/corewrappers.h>
#include <windows.foundation.collections.h>
using namespace Microsoft::WRL;
struct __declspec(uuid("1b9a49f6-6b6e-4a2c-9a3c-3f4f6e0d1c2b")) IProbe : IUnknown { virtual HRESULT STDMETHODCALLTYPE Run() = 0; };
class Probe : public RuntimeClass<RuntimeClassFlags<ClassicCom>, IProbe, FtmBase> {
 public: HRESULT STDMETHODCALLTYPE Run() override { return S_OK; }
};
struct __declspec(uuid("2c3f8a1e-5d4b-4c6a-8e9f-0a1b2c3d4e5f")) IWinProbe : IInspectable { virtual HRESULT STDMETHODCALLTYPE Run() = 0; };
class WinProbe : public RuntimeClass<IWinProbe> {
  InspectableClass(L"Probe.WinProbe", BaseTrust)
 public: HRESULT STDMETHODCALLTYPE Run() override { return S_OK; }
};
HRESULT f() { ComPtr<IProbe> p = Make<Probe>(); ComPtr<IWinProbe> w = Make<WinProbe>(); Module<InProc>::GetModule();
  return p && w ? p->Run() | w->Run() : E_FAIL; }
EOF
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -std=c++20 \
  -D_WIN32_WINNT=0x0A00 -DWINVER=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE -I "$T/ci" -fsyntax-only "$T/wrl.cc"
# The SDK's windows.ui.xaml.controls.h and windows.ui.core.h replace mingw-w64-xaml-swapchainpanel.patch's (dawn's
# Surface.cpp): ISwapChainPanel is queried by its IID and CreateCoreIndependentInputSource is callable, in C++ and in C,
# with the same flags, after #undef GetCurrentTime as dawn's windows_with_undefs.h does (winbase.h's
# GetCurrentTime() macro would otherwise expand in IStoryboard::GetCurrentTime of the SDK's
# windows.ui.xaml.media.animation.h).
printf '#include <windows.h>\n#undef GetCurrentTime\n#include <windows.ui.xaml.controls.h>\nusing namespace ABI::Windows::UI;\nHRESULT f(IUnknown *u, Core::ICoreInputSourceBase **s) { Xaml::Controls::ISwapChainPanel *p;\n  HRESULT hr = u->QueryInterface(IID_PPV_ARGS(&p)); if (FAILED(hr)) return hr;\n  return p->CreateCoreIndependentInputSource(Core::CoreInputDeviceTypes_Mouse, s); }\n' > "$T/scp.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -D_WIN32_WINNT=0x0A00 -DWINVER=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE \
  -I "$T/ci" -fsyntax-only "$T/scp.cc"
printf '#define COBJMACROS\n#include <windows.h>\n#undef GetCurrentTime\n#include <windows.ui.xaml.controls.h>\nconst IID *i = &IID___x_ABI_CWindows_CUI_CXaml_CControls_CISwapChainPanel;\n' > "$T/scp.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -D_WIN32_WINNT=0x0A00 -DWINVER=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE \
  -I "$T/ci" -fsyntax-only "$T/scp.c"
# shlobj_core.h: mingw-w64's complete shlobj.h (the SDK's shlobj.h includes shlobj_core.h; mingw-w64 has one header).
printf '/* shlobj_core.h (build_llvm_winrt.sh): mingw-w64 has no shlobj_core.h; its shlobj.h holds what the Windows\n   SDK splits into shlobj_core.h. */\n#include <shlobj.h>\n' > "$OUT/generic-w64-mingw32/include/shlobj_core.h"
printf '#include <windows.h>\n#include <shlobj_core.h>\nHRESULT (STDAPICALLTYPE *f)(REFKNOWNFOLDERID, DWORD, HANDLE, PWSTR *) = SHGetKnownFolderPath;\nCMINVOKECOMMANDINFO c;\n' > "$T/shc.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/shc.c"
# shobjidl_core.h: mingw-w64's complete shobjidl.h (ui/shell_dialogs/auto_close_dialog_event_handler_win.h includes
# it; the SDK's shobjidl.h includes shobjidl_core.h; mingw-w64 has one header).
printf '/* shobjidl_core.h (build_llvm_winrt.sh): mingw-w64 has no shobjidl_core.h; its shobjidl.h holds what the Windows\n   SDK splits into shobjidl_core.h. */\n#include <shobjidl.h>\n' > "$OUT/generic-w64-mingw32/include/shobjidl_core.h"
printf '#include <windows.h>\n#include <shobjidl_core.h>\n#include <shobjidl.h>\nIFileDialog *d;\nIFileDialogEvents *e;\n' > "$T/sho.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/sho.c"
# wdmguid.h: mingw-w64's ddk/wdmguid.h, its version of the SDK's shared/wdmguid.h (44 of its 89 GUIDs).
# services/device/hid/hid_service_win.cc includes <wdmguid.h> and uses none of its GUIDs, so the check is that it resolves.
printf '/* wdmguid.h (build_llvm_winrt.sh): mingw-w64 has its version of the Windows SDK'"'"'s\n   shared/wdmguid.h as ddk/wdmguid.h. */\n#include <ddk/wdmguid.h>\n' > "$OUT/generic-w64-mingw32/include/wdmguid.h"
printf '#include <windows.h>\n#include <wdmguid.h>\n' > "$T/wg.c"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only "$T/wg.c"
# yvals_core.h: the ATL headers include the Microsoft C++ library's core header for the standard library's
# feature-test macros (atlmfc/include/cstringt.h: __cpp_lib_three_way_comparison, then <compare>); clang's own
# yvals_core.h only wraps it (#include_next). The C++ library here is libc++, whose <version> defines them.
printf '/* yvals_core.h (build_llvm_winrt.sh): the Microsoft C++ library'"'"'s core header, which the ATL headers include for\n   the standard library'"'"'s feature-test macros (cstringt.h: __cpp_lib_three_way_comparison). This toolchain'"'"'s\n   C++ library is libc++, whose <version> defines them. */\n#ifdef __cplusplus\n#include <version>\n#endif\n' > "$OUT/generic-w64-mingw32/include/yvals_core.h"
printf '#include <yvals_core.h>\n#ifndef __cpp_lib_three_way_comparison\n#error no feature-test macros\n#endif\n#include <compare>\nstatic_assert((1 <=> 2) < 0);\n' > "$T/yv.cc"
# Chromium's libc++ __config_site leaves the hardening mode to the build (build/config/compiler/BUILD.gn defines
# _LIBCPP_HARDENING_MODE; EXTENSIVE with use_safe_libcxx, as this build has); without it <version> stops with #error.
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -std=c++20 \
  -D_LIBCPP_HARDENING_MODE=_LIBCPP_HARDENING_MODE_EXTENSIVE \
  -nostdinc++ -isystem "$SRC/third_party/libc++/src/include" -isystem "$SRC/buildtools/third_party/libc++" -fsyntax-only "$T/yv.cc"
# COM API families from the Windows SDK. First the base declarations their headers use that mingw-w64's lack (each
# patch names its users).
for p in winnt-declspec-uuid winnt-win-noexcept sal-legacy-annotations winerror-presentation-dcomposition win32-winnt-default-win10 \
         winnt-deprecated-stdapi winsock2-ipproto-type; do
  patch -d "$OUT/generic-w64-mingw32/include" -p3 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/mingw-w64-$p.patch"
done
# coml2api.h (ui/base/dragdrop/os_exchange_data_provider_win.cc includes it): the SDK splits structured storage out of
# objbase.h/objidl.h into it; mingw-w64 keeps it there.
printf '/* coml2api.h (build_llvm_winrt.sh): mingw-w64 has no coml2api.h; its objbase.h and objidl.h hold what the Windows\n   SDK splits into coml2api.h (structured storage). */\n#include <objbase.h>\n' > "$OUT/generic-w64-mingw32/include/coml2api.h"
# Then the SDK files (under $SDKINC, as for the Windows Runtime above), checked against the manifest and copied over
# mingw-w64's (shared/x.h and um/x.h to x.h). This includes the DirectX headers (d3d11*.h, d3d12*.h, dxgi*.h, ...),
# which replace mingw-w64's patched d3d11_3.h too: the SDK's has D3D11_FENCE_FLAG's operators itself.
M=$SRC/winrt/toolchains/win_mingw_fixes/windows-sdk-com-headers.sha256
(cd "$SDKINC" && sha256sum --quiet -c "$M")
while read -r sha f; do
  cp "$SDKINC/$f" "$I/${f#*/}"
done < "$M"
# codecapi.h's C++ GUID-struct branch is MSVC's only (_MSC_VER); clang with __declspec(uuid) takes it too.
patch -d "$I" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/windows-sdk-codecapi-guidstruct-compiler-check.patch"
# The build sees the mingw-w64 include directory case-insensitively (winrt/ci/build.sh), this recipe does not: the SDK
# files include names in Windows' spelling (<D2DErr.h>, <DWrite_2.h>, ...), which the checks below get as forwarders
# in $T/ci, as the Windows Runtime check above does: one per such name the installed files include whose lower-case
# file the directory has.
while read -r sha f; do printf '%s\n' "$I/${f#*/}"; done < "$M" |
  xargs sed -n 's/^[[:space:]]*#[[:space:]]*include[[:space:]]*[<"]\([^>"]*[A-Z][^>"]*\)[>"].*/\1/p' |
  tr -d '\r' | sort -u | while read -r n; do
  l=$(printf %s "$n" | tr A-Z a-z)
  if [ -e "$I/$l" ] && [ ! -e "$I/$n" ]; then mkdir -p "$T/ci/$(dirname "$n")"; printf '#include <%s>\n' "$l" > "$T/ci/$n"; fi
done
# Each family's header compiles with the Microsoft-mode flags Chromium's Windows compiles use, with what Chromium
# takes from it: an SDK interface's IID by __uuidof, the DirectComposition error code, DirectX declarations mingw-w64's
# headers lacked or declared differently, a struct-returning D3D12 method in the out-parameter form the SDK declares
# for compilers without _MSC_VER, legacy SAL in C++; and DirectWrite's Windows 10 interfaces after Skia's #undef of the
# version macros.
cat > "$T/com.cc" <<'EOF'
#include <windows.h>
#include <dcomp.h>
#include <dwrite_3.h>
#include <mfapi.h>
#include <mfidl.h>
#include <mfcontentdecryptionmodule.h>
#include <audioclient.h>
#include <audioclientactivationparams.h>
#include <ks.h>
#include <ksmedia.h>
#include <msctf.h>
#include <ncrypt.h>
#include <bcrypt.h>
#include <directml.h>
#include <shellhandwriting.h>
#include <coml2api.h>
#include <d3d11.h>
#include <d3d12.h>
#include <d3d11on12.h>
#include <d3d11_3.h>
#include <uiautomation.h>
#include <gameinput.h>
#include <userconsentverifierinterop.h>
static_assert(__uuidof(IDCompositionVisual3).Data1 != 0, "SDK interface without an IID");
static_assert(PRESENTATION_ERROR_LOST == (HRESULT)0x88810001L, "");
static_assert(D3D12_COMMAND_LIST_TYPE_NONE == -1, "");
bool same(const RECT &a, const RECT &b) { return a == b && !(a != b); }
void f(__in IUnknown *u, __out IUnknown **o) { *o = u; }
HRESULT g(ID3D11On12Device1 *d, ID3D12Device **p) { return d->GetD3D12Device(IID_PPV_ARGS(p)); }
void h(D3D11_FENCE_FLAG &x) { x |= D3D11_FENCE_FLAG_NON_MONITORED; }
BulletStyle b = BulletStyle_FilledRoundBullet;
static_assert(UIA_ActiveTextPositionChangedEventId == 20036, "");
HRESULT c(IUIAutomationClientInfo *i) { return i ? S_OK : E_POINTER; }
decltype(&GameInputCreate) gi = nullptr;
static_assert(GameInputKindGamepad != 0, "");
static_assert(__uuidof(IUserConsentVerifierInterop).Data1 == 0x39E050C3, "");
HRESULT ucv(IUserConsentVerifierInterop *i, HWND w, HSTRING m, void **o) { return i->RequestVerificationForWindowAsync(w, m, IID_IUnknown, o); }
#if !defined(_MSC_VER)
UINT64 w(ID3D12Resource *r) { D3D12_RESOURCE_DESC d; return r->GetDesc(&d)->Width; }
#endif
EOF
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -std=c++20 \
  -D_WIN32_WINNT=0x0A00 -DWINVER=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE -I "$T/ci" -fsyntax-only "$T/com.cc"
# codecapi.h first, with nothing before it that defines DEFINE_GUIDSTRUCT (ks.h, in com.cc, defines it the same way), as
# media/gpu's encoder sources include it, with Chromium's WIN32_LEAN_AND_MEAN (without it <windows.h> brings in
# mmsystem.h, whose DEFINE_GUIDEX hides the case): its property GUIDs are __declspec(uuid) structs, and strmif.h gives
# ICodecAPI its IID.
printf '#include <windows.h>\n#include <codecapi.h>\n#include <strmif.h>\nconst GUID *v = &CODECAPI_AVEncAACEnableVBR;\nstatic_assert(__uuidof(ICodecAPI).Data1 == 0x901db4c7, "");\n' > "$T/cc.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -std=c++20 \
  -D_WIN32_WINNT=0x0A00 -DWINVER=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE -DWIN32_LEAN_AND_MEAN -I "$T/ci" -fsyntax-only "$T/cc.cc"
printf '#undef NTDDI_VERSION\n#undef _WIN32_WINNT\n#undef WINVER\n#include <windows.h>\n#include <dwrite_3.h>\nUINT32 f(IDWriteFontFace4 *f) { return f->GetGlyphImageFormats(); }\n' > "$T/dw.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -std=c++20 \
  -I "$T/ci" -fsyntax-only "$T/dw.cc"
# ndfapi.h after <winsock2.h>, as chrome/browser/net/net_error_diagnostics_dialog_win.cc includes it: its declarations
# use DEPRECATED_STDAPI, and with winsock2.h's __CSADDR_DEFINED__ the IPPROTO type.
printf '#include <windows.h>\n#include <winsock2.h>\n#include <ndfapi.h>\nHRESULT f(LPCWSTR u, NDFHANDLE *h) { return NdfCreateWebIncident(u, h); }\n' > "$T/nd.cc"
"$OUT/bin/clang" --target=armv7-w64-windows-gnu -fms-extensions -fms-compatibility -fgnuc-version=4.2.1 -std=c++20 \
  -D_WIN32_WINNT=0x0A00 -DWINVER=0x0A00 -DNTDDI_VERSION=NTDDI_WIN11_GE -I "$T/ci" -fsyntax-only "$T/nd.cc"
# compiler-rt builtins that llvm-mingw (Windows runtimes for its *-windows-gnu targets only) does not ship but
# the build links from $OUT/lib/clang/23/lib (build/config/clang/BUILD.gn clang_lib): the Linux host
# toolchain's (the build host's CPU), the V8 snapshot toolchain's (v8/gni/snapshot_toolchain.gni: 32-bit ARM Linux,
# clang_arm, on an arm64 host; 32-bit x86 Linux, clang_x86_v8_arm, on an x86-64 host: $SNAP above) and the x64
# Windows helper toolchain's (MSVC target, Chromium's own Windows naming). Chromium's own clang
# package (third_party/llvm-build: DEPS-pinned, fetched by the gclient hook of every checkout) carries these
# target libraries; they are copied from there.
R=$SRC/third_party/llvm-build/Release+Asserts/lib/clang/23/lib
for f in $A-unknown-linux-gnu/libclang_rt.builtins.a $SNAP/libclang_rt.builtins.a \
         windows/clang_rt.builtins-x86_64.lib; do
  mkdir -p "$OUT/lib/clang/23/lib/$(dirname "$f")"
  cp "$R/$f" "$OUT/lib/clang/23/lib/$f"
done
"$OUT/bin/clang" --version | grep -q "$PIN"
ln -sf clang-23 "$OUT/bin/clang-cl"

# clang with Chromium's plugins: llvm-project 23.1.5 source, built by the llvm-mingw clang just installed for
# this Linux host against Chromium's DEPS-pinned Debian sysroot of the host's CPU, with cmake from PyPI (pinned).
LLVM_SHA=fb50b1eac93ddeb3aa8dab4cfe324dff74f4a9c2bdee6160c9e36188f8d06a6e
LLVM_TAR=$CACHE/llvm-project-23.1.5.src.tar.xz
mkdir -p "$CACHE"
echo "$LLVM_SHA  $LLVM_TAR" | sha256sum -c - >/dev/null 2>&1 || curl -sfL -o "$LLVM_TAR" \
  https://github.com/llvm/llvm-project/releases/download/llvmorg-23.1.5/llvm-project-23.1.5.src.tar.xz
echo "$LLVM_SHA  $LLVM_TAR" | sha256sum -c -
printf 'cmake==3.31.6 --hash=sha256:%s\n' "$CMAKE_SHA" > "$T/cmake-req.txt"
python3 -m pip install --quiet --require-hashes --target "$T/cmake" -r "$T/cmake-req.txt"
CMAKE="$T/cmake/cmake/data/bin/cmake"
"$CMAKE" --version | head -1
L=$CACHE/llvm-project-23.1.5.src
# The parts an llvm + clang + lld build reads (llvm/CMakeLists.txt also requires libc's common utilities,
# lld's Mach-O port libunwind's compact-unwind header),
# extracted afresh on every run and patched, so the source is exactly tarball + patch (tar restores the
# archive's mtimes, so an incremental build recompiles only what the patch touches).
rm -rf "$L"
tar --no-same-owner -xJf "$LLVM_TAR" -C "$CACHE" llvm-project-23.1.5.src/cmake llvm-project-23.1.5.src/llvm \
  llvm-project-23.1.5.src/clang llvm-project-23.1.5.src/lld llvm-project-23.1.5.src/libc \
  llvm-project-23.1.5.src/libunwind/include llvm-project-23.1.5.src/third-party
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/clang-cl-windows-gnu.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/llvm-lib-thumb-bitcode.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/llvm-coff-gnu-init-array.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/llvm-arm-windows-stack-guard.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/llvm-arm-windows-gnu-security-cookie.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/llvm-arm-windows-gnu-sincos.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/llvm-arm-windows-gnu-associative-unwind.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/llvm-coff-weak-alias-local-aliasee.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/clang-gxx-rtti-rtti-data.patch"
patch -d "$L" -p1 --forward < "$SRC/winrt/toolchains/win_mingw_fixes/llvm-arm-windows-codeview-register-tuples.patch"
SR=$SRC/build/linux/debian_bullseye_$SYSROOT_ARCH-sysroot
HF="--target=$A-linux-gnu --sysroot=$SR"
mkdir -p "$BUILD"
# libxml2 for lld-link's manifest merging, as tools/clang/scripts/build.py BuildLibXml2 builds it.
XML_SHA=98bfa7a9a5e2a75638422050740448ee9f02bf4dc2075c9822d7747d5ff9e617
XML_TAR=$CACHE/libxml2-v2.9.12.tar.gz
echo "$XML_SHA  $XML_TAR" | sha256sum -c - >/dev/null 2>&1 || curl -sfL -o "$XML_TAR" \
  https://commondatastorage.googleapis.com/chromium-browser-clang/tools/libxml2-v2.9.12.tar.gz
echo "$XML_SHA  $XML_TAR" | sha256sum -c -
# Under the kept build directory, at a fixed path: LLVM's CMake cache records libxml2's paths, and a path that changed
# on every run (under $T) made every run rebuild all of clang and lld.
XML=$BUILD/libxml2
rm -rf "$XML"; mkdir -p "$XML"
tar --no-same-owner -xzf "$XML_TAR" -C "$XML"
"$CMAKE" -G Ninja -S "$XML/libxml2-v2.9.12" -B "$XML/build" -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_INSTALL_PREFIX="$XML/install" -DCMAKE_INSTALL_LIBDIR=lib -DBUILD_SHARED_LIBS=OFF \
  -DCMAKE_C_COMPILER="$OUT/bin/clang" -DCMAKE_C_FLAGS="$HF" -DCMAKE_SYSROOT="$SR" \
  -DCMAKE_EXE_LINKER_FLAGS="$HF -fuse-ld=lld" \
  -DLIBXML2_WITH_C14N=OFF -DLIBXML2_WITH_CATALOG=OFF -DLIBXML2_WITH_DEBUG=OFF -DLIBXML2_WITH_DOCB=OFF \
  -DLIBXML2_WITH_FTP=OFF -DLIBXML2_WITH_HTML=OFF -DLIBXML2_WITH_HTTP=OFF -DLIBXML2_WITH_ICONV=OFF \
  -DLIBXML2_WITH_ICU=OFF -DLIBXML2_WITH_ISO8859X=OFF -DLIBXML2_WITH_LEGACY=OFF -DLIBXML2_WITH_LZMA=OFF \
  -DLIBXML2_WITH_MEM_DEBUG=OFF -DLIBXML2_WITH_MODULES=OFF -DLIBXML2_WITH_OUTPUT=ON -DLIBXML2_WITH_PATTERN=OFF \
  -DLIBXML2_WITH_PROGRAMS=OFF -DLIBXML2_WITH_PUSH=OFF -DLIBXML2_WITH_PYTHON=OFF -DLIBXML2_WITH_READER=OFF \
  -DLIBXML2_WITH_REGEXPS=OFF -DLIBXML2_WITH_RUN_DEBUG=OFF -DLIBXML2_WITH_SAX1=OFF -DLIBXML2_WITH_SCHEMAS=OFF \
  -DLIBXML2_WITH_SCHEMATRON=OFF -DLIBXML2_WITH_TESTS=OFF -DLIBXML2_WITH_THREADS=ON \
  -DLIBXML2_WITH_THREAD_ALLOC=OFF -DLIBXML2_WITH_TREE=ON -DLIBXML2_WITH_VALID=OFF -DLIBXML2_WITH_WRITER=OFF \
  -DLIBXML2_WITH_XINCLUDE=OFF -DLIBXML2_WITH_XPATH=OFF -DLIBXML2_WITH_XPTR=OFF -DLIBXML2_WITH_ZLIB=OFF >/dev/null
ninja -C "$XML/build" install > "$T/libxml2.log" 2>&1 || { tail -40 "$T/libxml2.log" >&2; exit 1; }
"$CMAKE" -G Ninja -S "$L/llvm" -B "$BUILD" -DCMAKE_BUILD_TYPE=Release -DLLVM_ENABLE_ASSERTIONS=OFF \
  -DLLVM_ENABLE_PROJECTS="clang;lld" -DLLVM_TARGETS_TO_BUILD="ARM;AArch64;X86;NVPTX" \
  -DLLVM_FORCE_VC_REVISION=$PIN -DLLVM_FORCE_VC_REPOSITORY=https://github.com/llvm/llvm-project.git \
  -DCMAKE_C_COMPILER="$OUT/bin/clang" -DCMAKE_CXX_COMPILER="$OUT/bin/clang++" \
  -DCMAKE_C_FLAGS="$HF" -DCMAKE_CXX_FLAGS="$HF" -DCMAKE_SYSROOT="$SR" \
  -DCMAKE_EXE_LINKER_FLAGS="$HF -fuse-ld=lld" \
  -DCMAKE_SHARED_LINKER_FLAGS="$HF -fuse-ld=lld" -DCMAKE_MODULE_LINKER_FLAGS="$HF -fuse-ld=lld" \
  -DLLVM_HOST_TRIPLE=$A-unknown-linux-gnu -DLLVM_ENABLE_ZLIB=OFF -DLLVM_ENABLE_ZSTD=OFF \
  -DLLVM_ENABLE_LIBXML2=FORCE_ON -DCLANG_ENABLE_LIBXML2=OFF \
  -DLIBXML2_INCLUDE_DIR="$XML/install/include/libxml2" -DLIBXML2_LIBRARY="$XML/install/lib/libxml2.a" \
  -DLIBXML2_LIBRARIES="$XML/install/lib/libxml2.a" -DLLVM_ENABLE_TERMINFO=OFF -DLLVM_ENABLE_LIBEDIT=OFF -DLLVM_ENABLE_BINDINGS=OFF \
  -DLLVM_INCLUDE_TESTS=OFF -DLLVM_INCLUDE_BENCHMARKS=OFF -DLLVM_INCLUDE_EXAMPLES=OFF \
  -DLLVM_EXTERNAL_PROJECTS=chrometools -DLLVM_EXTERNAL_CHROMETOOLS_SOURCE_DIR="$SRC/tools/clang" \
  -DCHROMIUM_TOOLS="plugins;blink_gc_plugin;raw_ptr_plugin" >/dev/null
ninja -C "$BUILD" clang lld > "$T/ninja.log" 2>&1 || { tail -60 "$T/ninja.log" >&2; exit 1; }
# The plugins are in it: a header class with four non-trivial private members and no declared
# constructor gets find-bad-constructs' [chromium-style] error (all-public classes are skipped as aggregates).
printf 'struct N { N(); ~N(); };\nclass Foo {\n public:\n  int x();\n private:\n  N a_, b_, c_, d_;\n};\n' > "$T/style.h"
printf '#include "style.h"\n' > "$T/style.cc"
if "$BUILD/bin/clang" --target=armv7-w64-windows-gnu -fsyntax-only -Werror -Xclang -add-plugin \
     -Xclang find-bad-constructs "$T/style.cc" > "$T/style.log" 2>&1; then
  echo "find-bad-constructs reported nothing" >&2; exit 1
fi
grep "\[chromium-style\]" "$T/style.log"
for p in raw-ptr-plugin unsafe-buffers blink-gc-plugin; do
  printf 'int x;\n' > "$T/p.cc"
  "$BUILD/bin/clang" -fsyntax-only -Xclang -add-plugin -Xclang $p "$T/p.cc"
done
# clang-cl translates Chromium's CL options for the windows-gnu triple as for windows-msvc: the cc1 options
# those options select (optimization, vectorization, C++ standard, CodeView, frame pointer, RTTI data) are
# the same for both triples (the flags are build/config's for an optimized C++ object with symbols;
# --no-default-config as build/config/win/BUILD.gn passes it).
ln -sf clang-23 "$BUILD/bin/clang-cl"
printf 'int f() { return 1; }\n' > "$T/cl.cc"
for t in armv7-w64-windows-gnu armv7-pc-windows-msvc; do
  "$BUILD/bin/clang-cl" --target=$t --no-default-config /O2 /Oy- /Ob2 /Gw /Gy /GR- /Z7 /std:c++23preview \
    /c "$T/cl.cc" -### 2>&1 | tr ' ' '\n' | grep -E '^"-(O[0-3sz]|std=|vectorize|gcodeview|mframe-pointer|fno-rtti)' \
    | sort > "$T/cc1.$t"
done
cat "$T/cc1.armv7-w64-windows-gnu"
grep -q '"-O3"' "$T/cc1.armv7-w64-windows-gnu"
grep -q '"-std=c++23"' "$T/cc1.armv7-w64-windows-gnu"
cmp "$T/cc1.armv7-w64-windows-gnu" "$T/cc1.armv7-pc-windows-msvc"
# Without /std: the windows-gnu target keeps its own default standard (no MSVC default is implied).
if "$BUILD/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config /c "$T/cl.cc" -### 2>&1 | grep -q '"-std='; then
  echo "clang-cl implied a C++ standard without /std:" >&2; exit 1
fi
# With Chromium's win-arm32 flags, /GR- predefines neither __GXX_RTTI nor _CPPRTTI (as for windows-msvc), /GR
# predefines __GXX_RTTI; the GCC driver's default still predefines it.
printf 'int x;\n' > "$T/rt.cc"
G="--target=armv7-w64-windows-gnu --no-default-config -fms-extensions -fms-compatibility -fgnuc-version=4.2.1"
if "$BUILD/bin/clang-cl" $G /GR- /E /clang:-dM "$T/rt.cc" | grep -qE '#define (__GXX_RTTI|_CPPRTTI) '; then
  echo "/GR- still predefines an RTTI macro" >&2; exit 1
fi
"$BUILD/bin/clang-cl" $G /GR /E /clang:-dM "$T/rt.cc" | grep -q '#define __GXX_RTTI '
"$BUILD/bin/clang++" --target=armv7-w64-windows-gnu --no-default-config -E -dM "$T/rt.cc" | grep -q '#define __GXX_RTTI '
# lld-link /lib archives thumbv7 (win-arm32 ThinLTO) bitcode as ARMNT.
printf 'int v = 1;\n' > "$T/v.c"
"$BUILD/bin/clang" --target=armv7-w64-windows-gnu -flto=thin -c "$T/v.c" -o "$T/v.o"
ln -sf "$BUILD/bin/lld" "$T/lld-link"
"$T/lld-link" /lib /out:"$T/v.lib" "$T/v.o"
"$T/lld-link" /lib /machine:arm /out:"$T/m.lib" "$T/v.o"
# A dynamic initializer goes to .CRT$XCU with -fuse-init-array and to .ctors without it (the default).
printf 'int f();\nint g = f();\n' > "$T/ctor.cc"
for u in /clang:-fuse-init-array ""; do
  "$BUILD/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config /c $u "$T/ctor.cc" /Fo"$T/ctor.obj"
  "$OUT/bin/llvm-objdump" -h "$T/ctor.obj" | awk '{print $2}' | grep -E '^(\.CRT\$XCU|\.ctors)$' > "$T/ctor.sec"
  cat "$T/ctor.sec"
  if [ -n "$u" ]; then grep -qx '.CRT$XCU' "$T/ctor.sec"; else grep -qx '.ctors' "$T/ctor.sec"; fi
done
# A /GS-protected function compiled for win-arm32 with -flto=thin links: lld's LTO code generation (PIC model)
# loads the guard through absolute movw/movt (the cookie and its check are defined in a plain object, the
# Microsoft CRT's form; nothing defines __stack_chk_*). Compiled to machine code, the same function references
# __security_cookie/__security_check_cookie and not __stack_chk_guard/__stack_chk_fail.
printf 'void use(char *);\nvoid f(void) { char b[16]; use(b); }\n' > "$T/ssp.c"
printf 'unsigned __security_cookie = 1;\nvoid __security_check_cookie(unsigned c) { (void)c; }\nvoid use(char *p) { (void)p; }\nvoid f(void);\nint e(void) { f(); return 0; }\n' > "$T/sspdef.c"
"$BUILD/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config /c /O2 /GS "$T/ssp.c" /Fo"$T/sspmc.o"
"$OUT/bin/llvm-nm" -u "$T/sspmc.o" > "$T/sspmc.u"
cat "$T/sspmc.u"
grep -q ' __security_check_cookie$' "$T/sspmc.u"
if grep -q '__stack_chk' "$T/sspmc.u"; then echo "/GS still uses __stack_chk_*" >&2; exit 1; fi
"$BUILD/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config /c /O2 /GS -flto=thin "$T/ssp.c" /Fo"$T/ssp.o"
"$BUILD/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config /c /O2 /GS- "$T/sspdef.c" /Fo"$T/sspdef.o"
"$T/lld-link" /lldmingw /entry:e /subsystem:console /nodefaultlib /out:"$T/ssp.exe" "$T/ssp.o" "$T/sspdef.o"
# A function in its own COMDAT (/Gy) gets its .pdata/.xdata as COMDAT sections associative with the function's
# section (selection 5, IMAGE_COMDAT_SELECT_ASSOCIATIVE), not as GNU-style selectany .pdata$<fn> sections.
printf 'void g(void);\nvoid h(void) { g(); g(); }\n' > "$T/uw.c"
"$BUILD/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config /c /O2 /Gy "$T/uw.c" /Fo"$T/uw.o"
"$OUT/bin/llvm-readobj" --symbols "$T/uw.o" | grep -A16 -E 'Name: \.(p|x)data' | grep -E 'Name:|Selection' > "$T/uw.sec"
cat "$T/uw.sec"
if grep -q 'Name: .pdata\$' "$T/uw.sec"; then echo "unwind info still in GNU-style .pdata\$<fn>" >&2; exit 1; fi
test "$(grep -c 'Selection: Associative' "$T/uw.sec")" -eq 2
# An inline thread_local with a destructor, used from two translation units compiled with -flto=thin, links
# without /lldmingw (stand-ins for __cxa_thread_atexit, __dso_handle and _tls_index in a plain object). Each
# translation unit carries a GCC-style weak alias for the init function, so the link takes
# /lld-allow-duplicate-weak, as Chromium's win-arm32 links do.
printf 'struct D { int v; D(); ~D(); };\ninline thread_local D tlsvar;\nint use1() { return tlsvar.v; }\n' > "$T/tl1.cc"
printf 'struct D { int v; D(); ~D(); };\ninline thread_local D tlsvar;\nint use1();\nextern "C" int e() { return use1() + tlsvar.v; }\n' > "$T/tl2.cc"
printf 'struct D { int v; D(); ~D(); };\nD::D() : v(1) {}\nD::~D() {}\nextern "C" { void *__dso_handle; unsigned _tls_index; int __cxa_thread_atexit(void (*)(void *), void *, void *) { return 0; } }\n' > "$T/tl0.cc"
for f in tl1 tl2; do
  "$BUILD/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config /c /O2 -flto=thin "$T/$f.cc" /Fo"$T/$f.o"
done
"$BUILD/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config /c /O2 "$T/tl0.cc" /Fo"$T/tl0.o"
"$T/lld-link" /entry:e /subsystem:console /nodefaultlib /lld-allow-duplicate-weak /out:"$T/tl.exe" \
  "$T/tl1.o" "$T/tl2.o" "$T/tl0.o"
# lld-link merges manifests itself: an image with /manifest:embed and two /manifestinput: files (Chromium's own) links
# without mt.exe, and its one manifest resource holds the elements of both.
printf 'int e(void) { return 0; }\n' > "$T/mf.c"
"$BUILD/bin/clang" --target=armv7-w64-windows-gnu -c "$T/mf.c" -o "$T/mf.o"
"$T/lld-link" /entry:e /subsystem:console /nodefaultlib /manifest:embed /manifestuac:no \
  /manifestinput:"$SRC/build/win/compatibility.manifest" /manifestinput:"$SRC/build/win/common_controls.manifest" \
  /out:"$T/mf.exe" "$T/mf.o"
"$OUT/bin/llvm-readobj" --coff-resources "$T/mf.exe" | grep -E 'Type: |Name: ' | sort -u
grep -aq 'supportedOS' "$T/mf.exe"
grep -aq 'Microsoft.Windows.Common-Controls' "$T/mf.exe"
# The patch's test case (a reduction of libvpx's intrapred_neon.c): its variable, in d1_d2 at -O2, compiles with
# CodeView and is recorded without a location.
"$BUILD/bin/clang" --target=thumbv7-w64-windows-gnu -c -x ir -O2 "$L/llvm/test/DebugInfo/COFF/arm-register-tuple.ll" \
  -o "$T/cvt.o"
"$OUT/bin/llvm-readobj" --codeview "$T/cvt.o" > "$T/cvt.txt"
grep -A6 'LocalSym {' "$T/cvt.txt"
grep -q 'IsOptimizedOut' "$T/cvt.txt"
if grep -q DefRange "$T/cvt.txt"; then exit 1; fi
cp "$BUILD/bin/clang-23" "$OUT/bin/clang-23"
cp "$BUILD/bin/lld" "$OUT/bin/lld"

# atls.lib for 32-bit ARM, built with the clang just installed: ATL's runtime is Microsoft's binary (the
# toolchain package's atls.lib, the only ATL runtime for this CPU), built for the MSVC C++ ABI, while this port
# compiles ATL's headers for the Itanium ABI. Its data and code are ABI-neutral on ARM32 (one calling
# convention; CAtlBaseModule has no virtual functions), only the C++ names differ: in a copy of atlbase.obj the
# two objects its constructor fills in and the headers read, _AtlBaseModule and CAtlBaseModule::m_bInitFailed,
# get their Itanium names, and atls_win_arm32_bridge.cc supplies under its MSVC name the one function atls.lib
# imports from the image. The library goes first in the links' library path (toolchain.gni:
# lib/clang/23/lib/windows), where atlbase.h's #pragma comment(lib, "atls.lib") finds it.
# ciopfs keeps the package's files under vs_files.ciopfs (lower-case names) and shows them under vs_files while
# mounted: either path is the same file, whose content the sha256 pins.
ATLS=$(find "$SRC/third_party/depot_tools/win_toolchain" -ipath '*/atlmfc/lib/arm/atls.lib' | sort | head -n 1)
echo "c644be8d085bdacd270b9a72848ec95f094ded92747ee0158cb240236d069934  $ATLS" | sha256sum -c -
mkdir "$T/atls"
(cd "$T/atls" && "$OUT/bin/llvm-ar" x "$ATLS")
for f in "$T"/atls/*.obj; do mv "$f" "$T/atls/$(basename "$f" | sed 's/.*\\//')"; done
"$OUT/bin/llvm-objcopy" --redefine-sym '?_AtlBaseModule@ATL@@3VCAtlBaseModule@1@A=_ZN3ATL14_AtlBaseModuleE' \
  --redefine-sym '?m_bInitFailed@CAtlBaseModule@ATL@@2_NA=_ZN3ATL14CAtlBaseModule13m_bInitFailedE' "$T/atls/atlbase.obj"
"$OUT/bin/clang-cl" --target=armv7-w64-windows-gnu --no-default-config -fms-extensions -fms-compatibility \
  -fgnuc-version=4.2.1 -D_CRTIMP= /O2 /MT /Zl /Brepro /c "$SRC/winrt/toolchains/win_mingw_fixes/atls_win_arm32_bridge.cc" \
  /Fo"$T/atls/bridge.obj"
# Members by their file names only (no temporary directory in the library); with /Brepro (no time stamp in the
# object) the library is the same file on every run.
(cd "$T/atls" && "$OUT/bin/llvm-lib" /out:"$OUT/lib/clang/23/lib/windows/atls.lib" *.obj)
# atls.lib's objects keep their debug information in Microsoft's atls.arm.pdb, which the linker looks for next to
# the library (LNK4099 otherwise, an error under /WX): the package's copy goes beside it.
PDB=$(dirname "$ATLS")/atls.arm.pdb
echo "a948ca8ebe2d600f1e04645db4c3d652c6a904e78817fbc670cc0a6ddaa8c0f4  $PDB" | sha256sum -c -
cp "$PDB" "$OUT/lib/clang/23/lib/windows/atls.arm.pdb"
# The library defines the two objects under their Itanium names only, and the bridged function.
"$OUT/bin/llvm-nm" "$OUT/lib/clang/23/lib/windows/atls.lib" > "$T/atls.nm"
grep -q ' B _ZN3ATL14_AtlBaseModuleE$' "$T/atls.nm"
grep -q ' B _ZN3ATL14CAtlBaseModule13m_bInitFailedE$' "$T/atls.nm"
grep -q ' T ?_AtlInitializeCriticalSectionEx@ATL@@YAHPAU_RTL_CRITICAL_SECTION@@KK@Z$' "$T/atls.nm"
if grep -qE '\?_AtlBaseModule@|\?m_bInitFailed@' "$T/atls.nm"; then exit 1; fi
