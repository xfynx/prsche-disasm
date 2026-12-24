// Owner declarations for Run1758 (boundary of 00477710).
// Requested ?sink_00477710@porsche@@YIPAXPAX0I@Z matches the declared ABI:
// void* __fastcall(void* self, void* unused_edx, unsigned int arg). The body
// reads the receiver from ECX (mov esi,ecx), never reads EDX, reads arg from
// [esp+4] before pushing it, and ends in ret 4.
// No canonical porsche/ declaration exists for this body.
// Unowned direct callee with transport-only declaration and observed ABI:
//   00477ba0  sink_00477ba0(void* self, void* unused_edx, unsigned int arg),
//             fastcall ECX receiver + one stack arg, ret 4, returns self in
//             EAX; 37-byte body, no registry owner.
// The vtable address 005b46b8 is stored as an immediate and gets no owner
// (Ghidra auto-name PTR_LAB_005b46b8 is not an owner).
// No data cells.
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall sink_00477ba0(void* self, void* unused_edx, std::uint32_t arg);
}
