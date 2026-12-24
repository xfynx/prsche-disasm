// Owner declarations for Run1773 (boundary of 00437360).
// Requested ?callee_00437360@porsche@@YIXPAX0@Z (void __fastcall(void*,void*))
// matches the body: ECX is the receiver written at +0x1c..+0x44 and +0x10 is
// read as the object pointer for 00431400 and the final virtual slot +0xc;
// EDX is ignored, no stack argument is consumed and the exit is plain ret.
// Canonical porsche/ declarations reused:
//   00619784, 00619788  porsche/render_display.hpp
//             render_display_actual_width_00619784 and
//             render_display_actual_height_00619788 (uint32 scalars; admitted
//             build provider; conflicts: Run1568 declares both as uint32[0x400],
//             Run1580 aliases scalar spellings to the same cells).
// Existing owned cells reused (no canonical porsche/ header):
//   005b23f0  audio_voice_selector_scale_005b23f0 (float; conflicts:
//             render_surface_half_005b23f0, data_005b23f0, const_005b23f0,
//             session_cell_005b23f0, startup_const_005b23f0, float_005b23f0,
//             constant_005b23f0).
//   005b2400  audio_stream_metric_five_005b2400 (const float 5.0f; admitted
//             build provider; conflicts: const_005b2400, float_005b2400,
//             session_cell_005b2400, audio_voice_five_005b2400).
// Owned callees reused from earlier packets:
//   0041e160  callee_0041e160 (Run1583, unsigned int __cdecl(), no args)
//   00536da0  callee_00536da0 (Run1625, unsigned int __cdecl(void*, void*))
//   005a0f98  audio_stream_ftol_005a0f98 (Run522, int64 __cdecl(), consumes
//             live ST0)
// Unowned direct callee with transport-only declaration:
//   00431400  sink_00431400 (fastcall ECX receiver + 5 stack args, ret 0x14,
//             void; existing boundary name from Runs1687/1697/1704/1705/1727
//             and assigned to concurrent Run1767). Its stack-argument pointers
//             are filled by the fixture stub because the later x87 steps read
//             those stack locals.
#pragma once
#include <cstdint>
#include "porsche/render_display.hpp"
namespace porsche {
extern float audio_voice_selector_scale_005b23f0;
extern const float audio_stream_metric_five_005b2400;

unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void* first, void* second);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5);
}
