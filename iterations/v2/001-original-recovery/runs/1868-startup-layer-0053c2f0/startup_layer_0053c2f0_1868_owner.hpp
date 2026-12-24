// Owner declarations for Run1868 (boundary of 0053c2f0).
// Requested exact spelling in build-1855.log:
//   ?sink_0053c2f0@porsche@@YAHXZ (int __cdecl(void))
// matches the 21-byte body: push esi; load dword cell 0069e5e4 into ESI;
// call 0053c2e0; store EAX back into 0069e5e4; subtract old ESI from EAX and
// return the signed 32-bit delta via pop esi; ret. No stack args and no x87.
// No canonical porsche/ declaration exists for this VA.
// Callee 0053c2e0 is already owned by Run464 as audio_probe_clock_0053c2e0
// (native-differential-verified provider, non-zero definition in the admitted
// build; build-1855.log also lists a separate startup_vtable_callee_0053c2e0
// spelling for the same VA from Run1471, not used here).
// New data owner needed (no accepted source/run owner found):
//   0069e5e4  data_0069e5e4 (std::uint32_t storage; read in the mov esi at
//             offset 0x003 and written in the mov [0069e5e4],eax at offset
//             0x00d). No competing C++ owner or spelling exists in accepted
//             source/run headers; Ghidra Run179 and early declaration-only
//             native-union runs 195/198 spell it DAT_0069e5e4 (int, 4 bytes),
//             which is not an accepted provider. No accepted owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0069e5e4;
unsigned int __cdecl audio_probe_clock_0053c2e0();
}
