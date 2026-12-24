// Owner declarations for Run1913 (boundary of 0041b100).
// Requested exact spelling in build-1855.log / build-1876.log:
//   ?sink_0041b100@porsche@@YIPAXPAX0PAI@Z
//   (void * __fastcall porsche::sink_0041b100(void *, void *,
//   unsigned int *)), confirmed UNDEF in porsche_game_entry_bridges.lib of
//   admitted a1876.
// The 48-byte body matches it: receiver self in ECX, unused EDX, one cdecl
// stack slot holding the out pointer, ret 4, returns the out pointer in EAX.
// No canonical porsche/ declaration exists for this body.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in source/recovered or runs/*/*.cpp (Runs 1673, 1680, 1697,
// 1700 only declare it as an unowned fastcall callee), and unresolved in
// build-1855.log and build-1876.log.
// Canonical porsche/ declarations reused:
//   00619784, 00619788  porsche/render_display.hpp
//             render_display_actual_width_00619784 and
//             render_display_actual_height_00619788 (uint32 scalars; admitted
//             porsche_original.lib defines both ?...#3IA symbols).
// Data-cell owner conflicts recorded:
//   00619784  canonical uint32 scalar vs Run1568 uint32[0x400] array and
//             Run1580 pointer spelling ?render_display_actual_width_00619784@
//             porsche@@3PAIA aliased to the scalar through /alternatename.
//   00619788  canonical uint32 scalar vs Run1568 uint32[0x400] array and
//             Run1580 pointer spelling ?render_display_actual_height_00619788@
//             porsche@@3PAIA aliased to the scalar through /alternatename.
// No callees; no x87 use.
#pragma once
#include <cstdint>
#include "porsche/render_display.hpp"
