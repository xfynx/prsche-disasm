// Owner declarations for Run2137 (boundary of 00533020).
// Requested exact symbol in build-2125.log:
//   ?sink_00533020@porsche@@YAXXZ
//   (void __cdecl porsche::sink_00533020(void))
// The 43-byte body 00533020..0053304a reads 0069dd10; if nonzero it returns.
// Otherwise it walks the 32 FeEffectEntry records of frame_control_effects_0069cb10
// from the first input_slot_8c cell (0069cb9c) with stride 0x90, stores -1 in
// each record's input_slot_8c, and writes 1 to 0069dd10 before returning. Plain
// RET, no stack arguments, EAX result not used by the requested void ABI.
//
// Reused owners (both admitted in porsche_game_entry_bridges.lib):
//   0069cb10  frame_control_effects_0069cb10  FeEffectEntry[32], 0x1200 bytes
//             (Run688 owner; ?frame_control_effects_0069cb10@porsche@@3PAUFeEffectEntry@1@A).
//             The original loop's absolute start operand 0069cb9c is the +0x8c
//             input_slot_8c field of record 0. Owner/alias note: Ghidra/Run179
//             also names 0069cb9c as standalone Global::DAT_0069cb9c (undefined4,
//             consumed by effect-slot code); it is an interior field of the
//             Run688 array, not a separate C++ object. This packet uses the
//             Run688 array + 0x8c view; no competing C++ definition exists.
//   0069dd10  input_effects_initialized_0069dd10  uint32 (Run752 owner;
//             ?input_effects_initialized_0069dd10@porsche@@3IA, admitted).
//             Run752 documents 00533020 as its sole writer and 00533050 as its
//             sole other reader. No competing C++ owner.
// The loop compares the next record-slot pointer against the literal 0069dd9c
// (last input_slot_8c 0069dd0c + stride 0x90); that immediate is kept as the
// original constant.
// No direct callees, no x87 use.
#pragma once
#include <cstdint>
#include "../688-frame-control-create-and-gain/input_ff_frame_control_688.hpp"
namespace porsche {
extern std::uint32_t input_effects_initialized_0069dd10;
}
