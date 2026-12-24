// Owner declarations for Run1893 (boundary of 004672a0).
// Requested ?sink_004672a0@porsche@@YIXPAX0@Z
// (void __fastcall porsche::sink_004672a0(void*, void*)) matches the 29-byte
// body: ECX is the receiver self, EDX is unused; it saves ESI/EDI, reads
// child=[self+0x10], calls 00539180 with ECX=[child+0xc], clears byte
// child+0x134 and dword self+0x10 to zero, restores ESI/EDI and ends in a
// plain ret. No absolute data cells; all accesses are relative to self/child.
// Unowned callee with transport-only declaration below:
//   00539180  sink_00539180 (void __fastcall(void* self, void* unused_edx);
//             Run1893 target absent from source/recovered/functions.json and
//             has no real definition in source/recovered or runs/*/*.cpp;
//             uncalled by any previously provided body, so no canonical
//             porsche/ declaration exists).
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_00539180(void* self, void* unused_edx);
}
