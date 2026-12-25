// Owner declarations for Run2136 (boundary of 00420760).
// Requested exact symbol in build-2125.log:
//   ?sink_00420760@porsche@@YAIII@Z
//   (unsigned int __cdecl porsche::sink_00420760(unsigned int, unsigned int))
// The 20-byte body 00420760..00420774 ignores ECX/EDX, reads two cdecl stack
// arguments at [esp+4]/[esp+8] (a1, a2), stores a1 into 0060c858 and a2 into
// 0060c85c, and returns a1 in EAX with a plain RET (caller cleans 8). The
// requested ABI matches the body; no caller alignment is required.
//
// Data cells reused (both admitted in porsche_game_entry_bridges.lib):
//   0060c858  data_0060c858  uint32 (Run1875 definition ?data_0060c858@...3IA;
//             also declared by Run1842).
//   0060c85c  data_0060c85c  uint32 (Run1875 definition ?data_0060c85c@...3IA;
//             also declared by Run1842).
// Recorded data-cell owner conflict (from Run179/Run184: 0060c858/0060c85c):
// Ghidra reports DAT_0060c858 and DAT_0060c85c as "int" for consumer 0041fed0
// and as "undefined4" for consumers 0041fb40, 00420760 and 00420bd0. Both are
// the same 4-byte storage at the same original addresses; no competing C++
// owner definition exists (Run1875 provides the admitted uint32 definitions).
// This packet reuses data_0060c858/data_0060c85c and does not pick a Ghidra type.
// No callees, no x87 use, no owner conflict beyond the recorded identity split.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c858;
extern std::uint32_t data_0060c85c;
}
