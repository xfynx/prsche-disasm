// Owner declarations for Run1933 (boundary of 0041e2b0).
// Requested exact spelling in build-1877.log:
//   ?sink_0041e2b0@porsche@@YAIXZ (unsigned int __cdecl(void))
// The body copies [00657db8] to [0060c95c] and tail-jumps to 0041ebf0,
// returning that callee's unsigned int in EAX; no stack arguments, plain
// cdecl transfer.
// Data cells reused:
//   00657db8  data_00657db8 (Run1568 owner: std::uint32_t[0x400]; no
//             competing owner; Run1580 startup data TU defines it).
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; admitted
//             porsche_game_entry_bridges.lib defines ?DAT_0060c95c@porsche@@3HA;
//             Ghidra records int/undefined4 views including 0041e2b0; one C++
//             owner). No owner conflict beyond the recorded type views.
// Unowned callee with transport-only declaration below:
//   0041ebf0  sink_0041ebf0 (unsigned int __cdecl(void), plain cdecl; already
//             unresolved in build-1877.log as ?sink_0041ebf0@porsche@@YAIXZ and
//             declared transport-only in Run1672).
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_00657db8[0x400];
extern std::int32_t DAT_0060c95c;
unsigned int __cdecl sink_0041ebf0();
}
