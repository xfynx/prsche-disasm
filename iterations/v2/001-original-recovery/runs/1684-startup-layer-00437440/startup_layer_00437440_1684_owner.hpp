// Owner declarations for Run1684 (boundary of 00437440).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (same VA also declared as render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_network_allocate
//             in other canonical headers; admitted original library defines
//             this spelling)
//   005e8e50  porsche/application_heap_init.hpp application_object_heap_name_005e8e50
//             (conflicts: porsche/network_groups.hpp network_group_text_005e8e50,
//             Run521 empty_005e8e50, Run652/Run976 file_null_name_005e8e50,
//             and the application_core_address_005e8e50 address view)
//   00619784, 00619788  porsche/render_display.hpp
//             render_display_actual_width_00619784 and
//             render_display_actual_height_00619788 (uint32 scalars; conflicts:
//             Run1568 declares both as uint32[0x400]; Run1580 aliases scalar
//             spellings to the same cells)
// Owned callees reused from earlier packets:
//   0041e160  owned Run1583 callee_0041e160 (cdecl, no arguments)
//   00536da0  owned Run1625 callee_00536da0 (cdecl, two arguments)
//   005a0f98  owned Run522 audio_stream_ftol_005a0f98 (cdecl, consumed live ST0)
// Cells with competing owners:
//   005b23f0  audio_voice_selector_scale_005b23f0 (float; admitted
//             startup_data_1570 defines this spelling; conflicts:
//             render_surface_half_005b23f0, data_005b23f0, const_005b23f0,
//             float_005b23f0, startup_const_005b23f0, session_cell_005b23f0)
//   005b2404  session_tick_scalar_005b2404 (const float 4.0f; Run1008/Run1545
//             spelling; conflicts: data_005b2404 Run1167/Run1471,
//             startup_const_005b2404 Run1220/Run1382, const_005b2404 Run1431,
//             constant_005b2404 Run1435, float_005b2404 Run1444,
//             session_cell_005b2404 Run1286)
// New cells with no prior owner found:
//   005b3540, 005b3544, 005b3548, 005b354c (dword control/scalar cells),
//   005b2938 (double multiplier; first named in Run1683)
// Literal-only operand without a data owner (left as original literal):
//   005b3554 (vtable address stored to receiver)
// Unowned callees with transport-only declarations (5 distinct):
//   0041a510 (ECX receiver + 7 stack words, RET 0x1C),
//   0041b140 (ECX receiver + 6 stack words, RET 0x18),
//   00420490 (no arguments, plain RET, returns value),
//   004205e0 (no arguments, plain RET, returns pointer),
//   00430ed0 (ECX receiver + 9 stack words, RET 0x24).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_heap_init.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern std::uint32_t data_005b3540;
extern std::uint32_t data_005b3544;
extern std::uint32_t data_005b3548;
extern std::uint32_t data_005b354c;
extern double data_005b2938;
extern float audio_voice_selector_scale_005b23f0;
extern const float session_tick_scalar_005b2404;

unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void*, void*);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
void __fastcall sink_0041a510(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7);
unsigned int __fastcall sink_0041b140(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6);
unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_004205e0();
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
}
