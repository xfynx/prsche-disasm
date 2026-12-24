// Owner declarations for Run1905 (boundary of 00536970).
// Requested ?sink_00536970@porsche@@YIXPAX0IIIII@Z
// (void __fastcall(void*, void*, unsigned int x5)) matches the 40-byte body:
// ECX is the receiver, EDX is ignored, five stack arguments arrive at
// [esp+4..0x14], the exit is ret 0x14 and the declared return type is void.
// The body loads [self+4], pushes it followed by a1..a5 (six cdecl stack
// dwords), calls 0053ece0 and cleans 0x18 before returning.
// No canonical porsche/ declaration exists for 00536970 or 0053ece0.
// Unowned callee (admission of this body would expose it):
//   0053ece0  endpoint_0053ece0 (cdecl six stack dwords, caller cleans 0x18;
//             no canonical porsche/ owner; no definition in source/recovered,
//             runs or admitted libraries; Ghidra FUN_0053ece0). Declared here
//             as proof-only transport, not a recovered body.
// The requested mangling is preserved; no ABI correction was needed.
// No data cells; no data-cell owner conflicts found.
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __cdecl endpoint_0053ece0(std::uint32_t a1, std::uint32_t a2,
    std::uint32_t a3, std::uint32_t a4, std::uint32_t a5,
    std::uint32_t a6);
}
