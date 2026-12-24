// Owner declarations for Run1767 (boundary of 00431400).
// Requested ?sink_00431400@porsche@@YIXPAX0IIIII@Z matches the body: fastcall
// ECX=receiver, EDX ignored, five stack arguments, callee-cleaned ret 0x14,
// void return. The body forwards arg1..arg5 to endpoint 00536970 with receiver
// [[self+0x14]+4], then forwards the data address 005cd0d4, &arg3, &arg4,
// &arg5 and arg5 to the same endpoint, restoring ESI/EDI.
// Unowned direct callee:
//   00536970  sink_00536970 (fastcall ECX=receiver, five stack arguments,
//             ret 0x14; no canonical porsche/ owner; Ghidra CDC::PatBlt is an
//             inference, not a C++ owner). Declared here as proof-only
//             transport endpoint, not a recovered body.
// Data cell:
//   005cd0d4  new owner data_005cd0d4 (64-byte file-backed data; no canonical
//             porsche/ declaration or prior C++ owner; no conflicting owner
//             found). The body only passes its address to 00536970.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t data_005cd0d4[64];
void __fastcall sink_00536970(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5);
}
