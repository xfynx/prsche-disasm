// Owner declarations for Run1679 (boundary of 0042a440).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//   005e8e50  porsche/application_heap_init.hpp application_object_heap_name_005e8e50
//             (conflicts: porsche/network_groups.hpp network_group_text_005e8e50,
//             Run521 empty_005e8e50, Run652/Run976 file_null_name_005e8e50,
//             and the address-view function application_core_address_005e8e50)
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
//   005b2600  sky_select_three_005b2600 (float; Run920 sole canonical scalar
//             per Run980, reused by Run917/Run949/Run1003/Run1441/Run1442/
//             Run1514/Run1515/Run1528; conflicts: audio_voice_three_005b2600
//             in Run1336/Run1573, data_005b2600 uint32 in Run1167/Run1466)
//   005b23f0  audio_voice_selector_scale_005b23f0 (float; admitted
//             startup_data_1570 defines this spelling; conflicts:
//             render_surface_half_005b23f0, data_005b23f0, const_005b23f0,
//             float_005b23f0, startup_const_005b23f0, session_cell_005b23f0)
// New cells with no prior owner found:
//   005b2b00 (double multiplier), 005b2d40, 005b2d44, 005b2d48, 005b2d4c
//   (dword control/scalar cells)
// Literal-only operand without a data owner (left as original literal):
//   005b2d54 (vtable address stored to receiver)
// Unowned callees with transport-only declarations (2 distinct):
//   0041a510 (ECX receiver + 7 stack words, RET 0x1C),
//   0041b140 (ECX receiver + 6 stack words, RET 0x18).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_heap_init.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern double data_005b2b00;
extern std::uint32_t data_005b2d40;
extern std::uint32_t data_005b2d44;
extern std::uint32_t data_005b2d48;
extern std::uint32_t data_005b2d4c;
extern float sky_select_three_005b2600;
extern float audio_voice_selector_scale_005b23f0;

unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void*, void*);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
void __fastcall sink_0041a510(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7);
unsigned int __fastcall sink_0041b140(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6);
}
