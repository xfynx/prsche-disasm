// Owner declarations for Run1900 (startup layer 00467f90).
// Requested exact spelling in build-1855.log:
//   ?startup_vtable_callee_00467f90@porsche@@YIHPAX0@Z
//   (int __fastcall porsche::startup_vtable_callee_00467f90(void *, void *))
// matches the 34-byte body: ECX is the receiver, EDX is ignored and then
// overwritten; the body reads self->[0x70]->[4]->[0x10], computes
// 3 - value, reads canonical global render_display_00628130 -> [0x70] -> [4]
// into ECX, pushes the computed value and calls 00537890 (fastcall void,
// ret 4), then returns through a plain ret with EAX from the callee.
// No stack arguments, no x87 use.
// No canonical porsche/ declaration exists for this VA.
// Reused canonical porsche/ declaration:
//   00628130  porsche/render_startup.hpp render_display_00628130
//             (RenderDisplay*; admitted definition in
//             source/recovered/Porsche.exe/render_startup.cpp).
// Data-cell identity conflict recorded (Ghidra globals.jsonl Run179):
//   DAT_00628130 is marked conflict=True: int for many consumers versus
//   undefined4* for 004677e0 and pointer consumers (Run1852 records the same
//   conflicting identity). All are the same 4-byte pointer-shaped storage at
//   the same address; the canonical C++ owner is RenderDisplay*.
//   The candidate header application_context_core_candidate.hpp exposes an
//   address-only view application_core_address_00628130() with no separate
//   storage, so it is not a competing owner. Run-local spellings (Run1140 and
//   Run1198 data_00628130 uint32, Run1459 application_core_00628130 void*,
//   Run1466 data_00628130 uint32*, Run1469 data_00628130 uint32, Run1556
//   render_display_00628130 void*, Run1567 application_core_address_00628130
//   array, Run1573 void* definition) are superseded by the canonical
//   RenderDisplay* owner.
// Callee declaration matches the admitted provider symbol
// ?render_driver_set_state2_00537890@porsche@@YIXPAX0I@Z (Run797
// render_driver_select_mode_797.hpp/body):
//   00537890  void __fastcall render_driver_set_state2_00537890(
//                 void* self, void* unused_edx, std::uint32_t value);
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
void __fastcall render_driver_set_state2_00537890(void* self, void* unused_edx,
    std::uint32_t value);
}
