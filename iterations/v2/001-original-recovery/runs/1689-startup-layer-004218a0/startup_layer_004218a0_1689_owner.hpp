// Owner declarations for Run1689 (boundary of 004218a0).
// Canonical porsche/ declarations reused:
//   0059ef90 porsche/application_alloc.hpp startup_network_allocate_0059ef90
//            (same VA also declared as render_allocate_0059ef90,
//            render_display_allocate_0059ef90 and startup_network_allocate
//            in other canonical headers; admitted original library defines
//            this spelling).
//   005e8e50 porsche/application_heap_init.hpp application_object_heap_name_005e8e50
//            (conflicts: porsche/network_groups.hpp network_group_text_005e8e50,
//            Run521 empty_005e8e50, Run652/Run976 file_null_name_005e8e50, and
//            application_core_address_005e8e50 address view).
//   00619784, 00619788 porsche/render_display.hpp
//            render_display_actual_width_00619784 and
//            render_display_actual_height_00619788 (uint32 scalars; conflicts:
//            Run1568 declares both as uint32[0x400]; Run1580 aliases scalar
//            spellings to the same cells).
// Owned/provided callees reused:
//   0041e160 callee_0041e160 (Run1583: unsigned int __cdecl(), no args)
//   00536da0 callee_00536da0 (Run1625: unsigned int __cdecl(void*, void*))
//   005a0f98 audio_stream_ftol_005a0f98 (Run522: int64 __cdecl(), consumes
//            live ST0)
// Existing unowned boundary names reused (same transport declarations as
// Run1683/Run1684 owner headers):
//   0041a510 sink_0041a510 (fastcall ECX receiver + 7 stack args, ret 0x1c)
//   0041b140 sink_0041b140 (fastcall ECX receiver + 6 stack args, ret 0x18)
// Cells with competing owners:
//   005b23f0 audio_voice_selector_scale_005b23f0 (float; Run1683/Run1684
//            spelling; admitted startup_data_1570/bridge defines it). Conflicts:
//            render_surface_half_005b23f0 const float (also bridge-defined),
//            data_005b23f0, startup_const_005b23f0, session_cell_005b23f0,
//            const_005b23f0, float_005b23f0.
//   005b2404 session_tick_scalar_005b2404 (const float 4.0f; Run1008/Run1545/
//            Run1684 spelling; admitted bridge defines const float). Conflicts:
//            data_005b2404, startup_const_005b2404, const_005b2404,
//            constant_005b2404, float_005b2404, session_cell_005b2404.
//   005b2b00 data_005b2b00 (double 1.6; Run1679 header spelling; no admitted
//            source definition; build-1690 unresolved data_005b2b00 double).
// New cells with no prior owner found:
//   005b2af0, 005b2af4, 005b2af8, 005b2afc (signed dwords; Ghidra
//            defined-data values 0x1f4, 0x145, 0x8e, 0x13).
// Literal-only operand without a data owner (left as original literal):
//   005b2b0c (vtable address stored to receiver; Ghidra value 00421ab0).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_heap_init.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern float audio_voice_selector_scale_005b23f0;
extern const float session_tick_scalar_005b2404;
extern std::int32_t data_005b2af0, data_005b2af4, data_005b2af8, data_005b2afc;
extern double data_005b2b00;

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