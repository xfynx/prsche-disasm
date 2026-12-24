// Owner declarations for Run1774 (boundary of 00436860).
// Requested ?sink_00436860@porsche@@YIPAXPAX0@Z (void* __fastcall(void*,void*))
// matches the body: ECX is the receiver returned in EAX, EDX is ignored, no
// stack argument is consumed and both exits are plain ret.
// Canonical porsche/ declaration reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (void* __cdecl(uint32); admission provider in
//             application_alloc.cpp; conflicts: render_allocate_0059ef90,
//             render_display_allocate_0059ef90, startup_network_allocate in
//             startup_services.hpp; admitted build defines this spelling).
// Existing owned cells reused (no canonical porsche/ header):
//   005b23f0  audio_voice_selector_scale_005b23f0 (float; conflicts:
//             render_surface_half_005b23f0, data_005b23f0, const_005b23f0,
//             session_cell_005b23f0, startup_const_005b23f0, float_005b23f0,
//             constant_005b23f0).
// New cells with no prior owner found:
//   006577d4  data_006577d4 (std::int32_t; Ghidra DAT_006577d4 int; consumed
//             by 00427660, 00436860 and 00436dd0)
//   005cd238  data_005cd238 (const char string "X", 2 bytes; Ghidra
//             DAT_005cd238 undefined 1 byte; passed as the first stack argument
//             of 00431400)
// Literal-only operand without a data owner (left as original literal):
//   005b34d8  vtable address stored at [self] (Ghidra PTR_FUN_005b34d8 points
//             to function 00436950; no data owner found).
// Owned callees reused from earlier packets:
//   0042a360  callee_0042a360 (Run1647 naming: void __fastcall(void*,void*,
//             uint32), ECX receiver + one stack arg, ret 4; existing requested
//             boundary name also appears as sink_0042a360 in Run1702)
//   00420490  sink_00420490 (Run1741 provider; unsigned int __cdecl())
//   00420600  sink_00420600 (Run1742 provider; unsigned int __cdecl())
//   005a0f98  audio_stream_ftol_005a0f98 (Run522; std::int64_t __cdecl(),
//             consumes live ST0)
// Unowned direct callees with transport-only declarations:
//   00430ed0  sink_00430ed0 (fastcall ECX receiver + 9 stack args, ret 0x24,
//             returns uint32 used as receiver/field; existing boundary name
//             from Runs1683/1684/1687/1693/1697/1704/1705/1647)
//   00431400  sink_00431400 (fastcall ECX receiver + 5 stack args, ret 0x14,
//             void; existing boundary name from Runs1687/1697/1704/1705/1727
//             and assigned to concurrent Run1767)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::int32_t data_006577d4;
extern const char data_005cd238[];
extern float audio_voice_selector_scale_005b23f0;

void __fastcall callee_0042a360(void* self, void* unused_edx, std::uint32_t arg);
unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_00420600();
std::int64_t __cdecl audio_stream_ftol_005a0f98();
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5);
}
