// Owner declarations for Run1760 (boundary of 00416140).
// Requested ?sink_00416140@porsche@@YAIXZ (unsigned int __cdecl(void)) matches
// the body: ECX/EDX inputs are ignored, no stack argument is taken, the exit is
// a plain ret and EAX returns the loop end address (00608bbc in the original).
// Data cells with prior owner:
//   00608b38  data_00608b38[256] (uint32 table of 16-byte records; Run1703
//             owner spelling/shape, no canonical porsche/ header found; no
//             conflicting owner found; Ghidra globals DAT_00608b38/DAT_00608b3c
//             are auto-names, not owners)
// Loop operand 00608b3c is data_00608b38 + 1 dword (record base is 00608b38)
// and bound 00608bbc is data_00608b38 + 33 dwords (0x84 bytes), past the
// 128-byte/8-record range written. No callees.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_00608b38[256];
}
