// Owner declarations for Run1795 (boundary of 0041e840).
// Requested ?sink_0041e840@porsche@@YAIXZ (unsigned int __cdecl()) matches
// the body: no stack arguments, no register inputs, plain ret; only AL is
// written from the byte at 0060c970, so EAX bits 8..31 keep incoming values.
// Data cell:
//   0060c970  data_0060c970 (std::uint8_t; Run1672 owner spelling, also
//             defined as unsigned char in Run1712 startup_data_corrected.cpp;
//             no canonical porsche/ header declares it). Ghidra auto symbol
//             is Label DAT_0060c970. No competing owner spelling found.
// No direct calls and no other cells.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t data_0060c970;
}
