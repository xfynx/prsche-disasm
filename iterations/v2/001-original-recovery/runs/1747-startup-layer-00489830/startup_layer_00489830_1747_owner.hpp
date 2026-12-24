// Owner declarations for Run1747 (boundary of 00489830).
// Requested ?sink_00489830@porsche@@YIPAXPAX0II@Z matches the body: fastcall
// ECX=receiver, EDX ignored, two stack dwords, callee-cleaned ret 8, EAX returns
// the receiver. It initializes the 8-byte record at the receiver: dword arg1
// at +0, zero byte at +4, and the low 16 bits of arg2 at +6. The body reads
// only the low word of stack arg2, which is consistent with the requested
// unsigned int stack slot and the existing Run1701 owner declaration. Ghidra's
// prototypes.h infers __thiscall void FUN_00489830(undefined4*, undefined4,
// undefined2), the same machine ABI; the requested __fastcall spelling is kept.
// No callees, no absolute data cells and no data-owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall sink_00489830(void* self, void* unused_edx, unsigned int a, unsigned int b);
}
