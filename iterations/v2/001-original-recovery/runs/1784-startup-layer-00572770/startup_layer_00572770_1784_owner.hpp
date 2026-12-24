// Owner declarations for Run1784 (boundary of 00572770).
// Requested ?sink_00572770@porsche@@YAXPAX00@Z
// (void __cdecl(void*,void*,void*)) matches the body: three stack pointer
// arguments read at [esp+4]/[esp+8]/[esp+0xc], plain ret, no ECX/EDX use.
// Each non-null pointer receives one 32-bit render-driver cell:
//   arg1 <- render_driver_limit_c_006a6440
//   arg2 <- render_driver_limit_a_006a6448
//   arg3 <- render_driver_limit_b_006a6444
// Canonical porsche/ declarations reused from porsche/render_driver_calls.hpp
// (all three cells are admitted build providers):
//   006a6440  render_driver_limit_c_006a6440 (uint32)
//   006a6448  render_driver_limit_a_006a6448 (uint32)
//   006a6444  render_driver_limit_b_006a6444 (uint32)
// Owner conflicts recorded: Ghidra Global::DAT_006a6444 has competing int
// (consumers 005727c0, 005728b0) and undefined4 (consumers 005726f0,
// 00572770) variants; Ghidra Global::DAT_006a6448 likewise has competing int
// (consumers 005727c0, 005728b0) and undefined4 (consumers 005726f0,
// 00572770) variants. Ghidra Global::DAT_006a6440 is undefined4, no
// competing Ghidra type (consumers 005726f0, 00572770, 005728b0).
#pragma once
#include <cstdint>
#include "porsche/render_driver_calls.hpp"
