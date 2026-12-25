// Owner declarations for Run2159 (body of 00427b00).
// Requested exact symbol in build-2135.log:
//   ?sink_00427b00@porsche@@YAXXZ
//   (void __cdecl porsche::sink_00427b00(void))
// The 335-byte body 00427b00..00427c4f reserves 0x88 stack bytes, has no
// register/stack arguments and ends with plain RET; ECX/EDX are ignored on
// entry. It matches Run1801's declaration
//   void __cdecl sink_00427b00();
// exactly; no ABI correction and no caller declaration needs alignment.
// Canonical porsche/ declarations reused:
//   00619784  porsche/render_display.hpp render_display_actual_width_00619784
//             (uint32 scalar; admitted original-library definition in
//             porsche_original.lib SECT3, offset 0x10; conflicts: pointer-
//             typed ?render_display_actual_width_00619784@porsche@@3PAIA
//             references are UNDEF in some admitted bridge objects)
//   00619788  porsche/render_display.hpp render_display_actual_height_00619788
//             (uint32 scalar; admitted original-library definition in
//             porsche_original.lib SECT3, offset 0x14; conflicts: pointer-
//             typed ?render_display_actual_height_00619788@porsche@@3PAIA
//             references are UNDEF in some admitted bridge objects)
// Admitted bridge-owned read-only scalars reused (a2135 bridges definitions):
//   005b2638  startup_heading_limit_005b2638 (const float; symbol
//             ?startup_heading_limit_005b2638@porsche@@3MB defined SECT3;
//             PE raw bits 0x3e19999a = 0.15f; Run1570/73/74 data owners)
//   005b2580  sky_block_minimum_005b2580 (const float; symbol
//             ?sky_block_minimum_005b2580@porsche@@3MB defined SECT3; PE raw
//             bits 0x40000000 = 2.0f; Run916). Conflicts/aliases recorded:
//             float_005b2580 const (3MB, Run1570/73/74, aliased by
//             Run1855/1873), float_005b2580 non-const (3MA, Run1262, aliased
//             by Run1718/1828), data_005b2580 uint32 (3IA, Run1167, aliased by
//             Run1718), data_005b2580 float (3MA, Run1471, Run1828).
// Admitted bridge-owned callee reused:
//   005a0f98  audio_stream_ftol_005a0f98 (std::int64_t __cdecl(); symbol
//             ?audio_stream_ftol_005a0f98@porsche@@YA_JXZ defined SECT6 in
//             a2135 bridges; Run522 canonical __ftol helper. Conflicts:
//             startup_vtable_callee_005a0f98 (UNDEF in a bridge object) and
//             ftol_005a0f98 (int __cdecl, UNDEF in a bridge object)).
// Unowned direct callee admission would expose:
//   00419f50  sink_00419f50(uint32, uint32) (cdecl two stack arguments, plain
//             RET, caller cleans; 56-byte body 00419f50..00419f88 calls
//             00420e00 and 00419f90, both also unowned). No prior definition
//             or declaration found in the admitted source/header closure.
// No absolute data cells beyond the four listed above; no new string cells.
#pragma once
#include <cstdint>
#include "porsche/render_display.hpp"
namespace porsche {
extern const float startup_heading_limit_005b2638;
extern const float sky_block_minimum_005b2580;

std::int64_t __cdecl audio_stream_ftol_005a0f98();
void __cdecl sink_00419f50(std::uint32_t a, std::uint32_t b);
}
