// Owner declarations for Run1693 (boundary of 00431ef0).
// Canonical porsche/ declaration reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (same VA also declared as render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_network_allocate
//             in other canonical headers; admitted original library defines
//             this spelling)
// Cells with competing owners / new cells:
//   0060d4d4  data_0060d4d4 (dword scalar written by the 00430ed0 result;
//             Ghidra has three conflicting views: int*, undefined4*, and
//             undefined4; no prior source owner found)
//   0060d4dc  data_0060d4dc[2] (prefix cell before the 0060d4e4 table;
//             Ghidra undefined4 at 0060d4dc; no prior source owner found)
//   0060d4e4  data_0060d4e4[1024] (base of the 252-entry, 16-byte-stride
//             init table written by the loop; Ghidra only names the first
//             dword at 0060d4e4; no prior source owner found)
//   005cd198  data_005cd198 (read-only NUL-terminated string "radar";
//             no prior source owner found)
// Unowned callees with transport-only declarations:
//   00420970, 00420bf0 (cdecl no args, EDX:EAX pair return)
//   00420450, 00420490, 004204b0, 004204f0, 004205e0, 00420620
//             (cdecl no args, plain ret, uint32 returns; existing boundary
//              names reused where present)
//   00432230 (fastcall ECX receiver, no stack args, plain ret)
//   0042c860 (fastcall ECX receiver + 4 stack args, ret 0x10; existing name
//             from Run1670)
//   00430ed0 (fastcall ECX receiver + 9 stack args, ret 0x24; existing name
//             from Run1647/Run1678)
//   00433f90 (fastcall ECX receiver + 9 stack args, ret 0x24; existing name
//             from Run1687)
//   00432880 (fastcall ECX receiver + 2 stack args, ret 8)
//   00422df0 (fastcall ECX receiver + 10 stack args, ret 0x28; existing
//             boundary name from Run1568/Run1687)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::uint32_t data_0060d4d4;
extern std::uint32_t data_0060d4dc[2];
extern std::uint32_t data_0060d4e4[0x400];
extern const char data_005cd198[];

unsigned __int64 __cdecl sink_00420970();
unsigned __int64 __cdecl sink_00420bf0();
unsigned int __cdecl sink_00420450();
unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_004204b0();
unsigned int __cdecl sink_004204f0();
unsigned int __cdecl sink_004205e0();
unsigned int __cdecl sink_00420620();
void __fastcall sink_00432230(void* self, void* unused_edx);
unsigned int __fastcall sink_0042c860(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
unsigned int __fastcall sink_00433f90(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_00432880(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2);
unsigned int __fastcall callee_00422df0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9, std::uint32_t a10);
}
