// Supplies, under its MSVC name, the function Microsoft's 32-bit ARM atls.lib imports from the image: nothing in
// this port's Itanium-ABI images defines a function by that name.
#include <windows.h>

// atlwinverapi.h defines ATL::_AtlInitializeCriticalSectionEx inline (here under its Itanium name, emitted only
// where a consumer uses it); atls.lib's CComCriticalSection::Init calls it by its MSVC name. Same body as the
// header's.
extern "C" BOOL __cdecl atls_bridge_AtlInitializeCriticalSectionEx(LPCRITICAL_SECTION cs, DWORD spin, DWORD flags)
    __asm__("?_AtlInitializeCriticalSectionEx@ATL@@YAHPAU_RTL_CRITICAL_SECTION@@KK@Z");
extern "C" BOOL __cdecl atls_bridge_AtlInitializeCriticalSectionEx(LPCRITICAL_SECTION cs, DWORD spin, DWORD flags) {
  return InitializeCriticalSectionEx(cs, spin, flags);
}
