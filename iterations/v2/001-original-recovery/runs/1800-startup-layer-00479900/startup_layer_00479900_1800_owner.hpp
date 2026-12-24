// Owner declarations for Run1800 (boundary of 00479900).
// Requested ?sink_00479900@porsche@@YIPAXPAX0II@Z
// (void * __fastcall(void*, void*, unsigned int, unsigned int)) matches the
// body: ECX is the receiver (edi), EDX is ignored, two stack dwords are read
// and the epilogue is ret 8 with the receiver returned in EAX. The body builds
// an object with a vtable pointer at [self], stores it in 00628b74 and
// 00628b70, initializes a count-derived record array and sorts/merges 0x50-byte
// records with a mix of direct calls and inline x87 comparisons.
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (conflicts recorded in Run1799: render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_services spelling)
//   0059eff0  porsche/application_alloc.hpp application_allocate_array_0059eff0
// Provided callees reused from admitted bridge definitions:
//   00489160  child_00489160 (fastcall ECX + two stack args, ret 8, void;
//             Run1265; actual body initializes fields +4..+0x2c)
//   00478d90  session_world_row_reset_00478d90 (fastcall ECX + four stack
//             args, ret 0x10, void; Run870/Run872)
// Unowned callees (no definition in source/recovered, runs or admitted libs):
//   00478930  sink_00478930 (cdecl one stack dword, plain ret; void)
//   0047bab0  sink_0047bab0 (fastcall ECX + one stack dword, ret 4, float)
//   0047baa0  sink_0047baa0 (fastcall ECX plain ret, float)
//   0047bac0  sink_0047bac0 (fastcall ECX plain ret, uint32)
//   00479810  sink_00479810 (fastcall ECX + four stack args, ret 0x10, void;
//             writes count to out pointer)
//   004513d0  sink_004513d0 (fastcall ECX + one stack arg, ret 4, void*)
//   0047ab70  sink_0047ab70 (cdecl three stack args, plain ret; void)
//   00478e50  sink_00478e50 (fastcall ECX plain ret; void)
//   0047a0d0  sink_0047a0d0 (cdecl four stack args, plain ret; void)
//   0047a360  sink_0047a360 (cdecl four stack args, plain ret; void)
//   0047a630  sink_0047a630 (cdecl three stack args, plain ret; void)
//   0047a8c0  sink_0047a8c0 (cdecl three stack args, plain ret; void)
// Data cells referenced by the body:
//   005b4750  new const uint32 table data_005b4750[] (vtable/function
//             pointer table; no canonical porsche/ header or run owner found)
//   005b4748  new const float data_005b4748 = 1200.0f (0x44960000; no prior
//             owner found)
//   00628b74  session_world_list_00628b74 (uint32; admitted Run870 definition)
//   00628b70  new exact dword data_00628b70 (uint32; no prior owner found)
//   005b23f8  rectangle_zero_005b23f8 (const float 0.0f; admitted bridge
//             definition). Owner conflicts recorded: const_005b23f8,
//             float_005b23f8, data_005b23f8 (float and uint), mix_zero_005b23f8,
//             audio_voice_zero_005b23f8, float_zero_005b23f8, constant_005b23f8,
//             startup_frame_zero_005b23f8, session_cell_005b23f8.
//   005b242c  startup_limit_005b242c (float 100.0f; admitted bridge definition)
//             Owner conflicts recorded: _DAT_005b242c (float, admitted),
//             session_cell_005b242c (unsigned char*, admitted),
//             const_005b242c / float_005b242c (Run1570/Run1574),
//             startup_const_005b242c (uint, Run1570).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern const std::uint32_t data_005b4750[];
extern const float data_005b4748;
extern std::uint32_t session_world_list_00628b74;
extern std::uint32_t data_00628b70;
extern const float rectangle_zero_005b23f8;
extern float startup_limit_005b242c;

void __fastcall child_00489160(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b);
void __fastcall session_world_row_reset_00478d90(void* row, void* unused_edx,
    const void* first, const void* second, const void* third,
    std::uint32_t value);

void __cdecl sink_00478930(std::uint32_t bytes);
float __fastcall sink_0047bab0(void* self, void* unused_edx, std::uint32_t index);
float __fastcall sink_0047baa0(void* self, void* unused_edx);
std::uint32_t __fastcall sink_0047bac0(void* self, void* unused_edx);
void __fastcall sink_00479810(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, void* out, std::uint32_t flag);
void* __fastcall sink_004513d0(void* self, void* unused_edx, void* arg);
void __cdecl sink_0047ab70(void* a, void* b, void* c);
void __fastcall sink_00478e50(void* self, void* unused_edx);
void __cdecl sink_0047a0d0(void* a, void* b, void* c, void* d);
void __cdecl sink_0047a360(void* a, void* b, void* c, void* d);
void __cdecl sink_0047a630(void* a, void* b, void* c);
void __cdecl sink_0047a8c0(void* a, void* b, void* c);
}
