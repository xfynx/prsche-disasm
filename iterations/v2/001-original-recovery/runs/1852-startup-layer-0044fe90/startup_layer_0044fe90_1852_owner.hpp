// Owner declarations for Run1852 (boundary of 0044fe90).
// Requested ?startup_vtable_callee_0044fe90@porsche@@YAHPAX@Z
// (int __cdecl porsche::startup_vtable_callee_0044fe90(void*)) matches the
// 6-byte body: it ignores its stack argument and returns the dword stored in
// the canonical render_display_00628130 global pointer cell as a 32-bit int.
// Plain RET, no callees, no x87 use.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in source/recovered or runs/*/*.cpp (Run1451 is only a call
// site and fixture), and unresolved in build-1845.log.
// Reused canonical porsche/ declaration:
//   00628130  porsche/render_startup.hpp render_display_00628130
//             (RenderDisplay*; admitted definition in render_startup.cpp).
// Data-cell identity conflict recorded (Ghidra globals.jsonl Run179):
//   DAT_00628130 is marked conflict=True: int for many consumers vs
//   undefined4* for 004677e0 and other pointer consumers. Both variants are
//   the same 4-byte pointer-shaped storage at the same address; the canonical
//   C++ owner is RenderDisplay* render_display_00628130. The candidate header
//   application_context_core_candidate.hpp also exposes an address-only view
//   application_core_address_00628130() with no separate storage, so it is not
//   a competing owner.
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
