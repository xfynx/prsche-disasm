// Owner declarations for Run2073 (boundary of 00420660).
// Requested exact spelling in build-2036.log / build-2041.log:
//   ?sink_00420660@porsche@@YGIXZ
//   (unsigned int __stdcall porsche::sink_00420660(void))
// The raw body is a 20-byte cdecl two-argument setter:
//   mov eax,[esp+4]; mov ecx,[esp+8]; mov [0060c828],eax;
//   mov [0060c82c],ecx; ret
// The zero-argument stdcall declaration does not match the body. The
// corrected declaration is unsigned int __cdecl(unsigned int,unsigned int):
// the body consumes both cdecl stack dwords, returns with plain ret (caller
// cleans 8 bytes), and deterministically leaves EAX=a1 while writing cells.
// Existing data-cell owners reused (no canonical porsche/ header):
//   0060c828 data_0060c828 (std::uint32_t; Run1846 startup_data_corrected.cpp)
//   0060c82c data_0060c82c (std::uint32_t; Run1846 startup_data_corrected.cpp)
// Data-cell identity conflict recorded (Run179/Run184): Ghidra reports both
// cells as int for some consumers and undefined4 for others, so Run184
// excluded them as conflicting_global_identity. Both spellings are 4-byte
// storage at the same address; this packet reuses the Run1846 uint32
// owner and adds no competing definition. The fixture definitions are
// proof-only transport.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_0060c828;
extern std::uint32_t data_0060c82c;
}
