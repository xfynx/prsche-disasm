// Owner declarations for Run1708 (boundary of 0041b750).
// Requested ?callee_0041b750@porsche@@YIIPAX0@Z (unsigned int __fastcall(
// void*,void*)) matches the body: ECX is the receiver returned in EAX, EDX is
// not read, no stack argument is taken and the exit is a plain ret.
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (admitted original library defines this spelling)
//   005e8e50  porsche/application_heap_init.hpp
//             application_object_heap_name_005e8e50[32] (conflicts:
//             porsche/network_groups.hpp network_group_text_005e8e50, Run521
//             empty_005e8e50, Run652/Run976 file_null_name_005e8e50 and the
//             application_core_address_005e8e50 address view)
//   00619784, 00619788  porsche/render_display.hpp
//             render_display_actual_width_00619784 and
//             render_display_actual_height_00619788 (conflicts: Run1568
//             declares both uint32[0x400]; Run1580 scalar aliases)
// Owned/provided callee reused:
//   005a0f98  audio_stream_ftol_005a0f98 (Run522 provider; admitted bridge
//             defines it; int64 cdecl, consumes live ST0)
// Data cells with competing owners / new cells:
//   005b2928, 005b292c, 005b2930, 005b2934  data_005b2928/2c/30/34 (new
//             uint32 scalars; no prior owner found)
//   005b2938  data_005b2938 (double; Run1683 owner)
//   005b2608  audio_adpcm_scale_005b2608 (const float; admitted bridge spelling
//             0x41000000 = 8.0f; conflicts: const_005b2608, data_005b2608,
//             session_cell_005b2608, and earlier Run504/Run1008 spellings)
//   005b23f0  audio_voice_selector_scale_005b23f0 (float; Run1574 alias to
//             admitted render_surface_half_005b23f0; conflicts:
//             render_surface_half_005b23f0, data_005b23f0, const_005b23f0,
//             float_005b23f0, startup_const_005b23f0, session_cell_005b23f0)
//   005cc950  data_005cc950[18] (read-only const char* table; original
//             contents are pointers to "Finish 1st", "Finish 2nd", "Finish 3rd",
//             "Finish 4th", "Finish Tournament", "Finish Era", "Pass Mission",
//             "Fail Mission", "Finish Level", "Advance 1 lap", "Finish 5th",
//             "Finish 6th", "Finish 7th", "Finish 8th", "Show Slice",
//             "Show XYZ", "Enter Damage", "Exit"; no prior owner found)
//   005ccaa0  data_005ccaa0 (read-only string "Cheats"; no prior owner found)
//   00657e20, 00657e21, 00657e2c  data_00657e20/21/2c (new uint8 cells; no
//             prior owner found; body clears each with BL=0)
// Literal-only operand without a data owner (left as original literal):
//   005b2944 (vtable address stored into receiver; body makes no virtual calls)
// Unowned callees with transport-only declarations:
//   0041a510  sink_0041a510 (fastcall ECX receiver + 7 stack args, ret 0x1c)
//   0041b140  sink_0041b140 (fastcall ECX receiver + 6 stack args, ret 0x18;
//             return value is stored into receiver fields)
//   00430c30  sink_00430c30 (fastcall ECX receiver + 5 stack args, ret 0x14)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_heap_init.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern std::uint32_t data_005b2928;
extern std::uint32_t data_005b292c;
extern std::uint32_t data_005b2930;
extern std::uint32_t data_005b2934;
extern double data_005b2938;
extern const float audio_adpcm_scale_005b2608;
extern float audio_voice_selector_scale_005b23f0;
extern const char* data_005cc950[18];
extern const char data_005ccaa0[];
extern std::uint8_t data_00657e20;
extern std::uint8_t data_00657e21;
extern std::uint8_t data_00657e2c;

std::int64_t __cdecl audio_stream_ftol_005a0f98();
void __fastcall sink_0041a510(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7);
unsigned int __fastcall sink_0041b140(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6);
unsigned int __fastcall sink_00430c30(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5);
}
