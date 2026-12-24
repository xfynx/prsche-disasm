// Owner declarations for Run1797 (boundary of 0041e710).
// Requested ?sink_0041e710@porsche@@YAIXZ (unsigned int __cdecl()) matches
// the body: designates the byte value 1 at 0060c970; no stack argument and
// no register input. EAX is never written, so the requested unsigned int
// return is the incoming EAX value passed through unchanged. Plain ret.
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
