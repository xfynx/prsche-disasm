// Owner declarations for Run1748 (boundary of 00483640).
// Requested ?sink_00483640@porsche@@YIPAXPAX0I@Z matches the body: fastcall
// ECX=receiver, EDX ignored, one stack dword, callee-cleaned ret 4, EAX returns
// the receiver. It saves ESI, forwards the stack arg to 00477ba0 with ECX still
// holding the receiver, stores the vtable pointer 005b4814 at [receiver], returns
// the receiver and restores ESI. The body initializes only its own receiver and
// observes no callee return value. Ghidra prototypes.h infers __thiscall
// undefined4* FUN_00483640(undefined4*, undefined4), the same ECX-receiver/one-
// stack-arg machine ABI; the requested __fastcall spelling matches the existing
// Run1701 owner declaration and is kept exactly.
// Unowned direct callee:
//   00477ba0  sink_00477ba0 (fastcall ECX=receiver, one stack dword, ret 4,
//             returns receiver; Ghidra __thiscall, no C++ owner). Declared here
//             as proof-only transport endpoint, not a recovered body.
// Data cell:
//   005b4814  new owner data_005b4814 (Ghidra provisional PTR_FUN_005b4814;
//             no canonical porsche/ declaration or prior C++ owner; no
//             conflicting owner found). The body stores this vtable pointer.
// No data-cell owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_005b4814[4];
void* __fastcall sink_00477ba0(void* self, void* unused_edx, unsigned int arg);
}
