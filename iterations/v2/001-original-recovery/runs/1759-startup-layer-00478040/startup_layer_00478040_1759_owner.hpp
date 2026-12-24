// Owner declarations for Run1759 (boundary of 00478040).
// Requested ?sink_00478040@porsche@@YIPAXPAX0I@Z (void* __fastcall(void*,void*,
// unsigned int)) matches the body: ECX is the receiver, EDX is ignored, one
// stack argument is read at [esp+4], the exit is ret 4 and EAX returns the
// receiver.
// Literal-only operand without a data owner (left as original literal):
//   005b4718  vtable address stored into receiver [self]
// Unowned callee with transport-only declaration:
//   00477ba0  sink_00477ba0 (37-byte body: fastcall ECX receiver + one stack
//             argument, ret 4, returns receiver; stores vtable literal 0x5b46e8
//             and zero at [self+0x30]; itself calls 00489160)
// No data cells are referenced by the body.
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall sink_00477ba0(void* self, void* unused_edx, std::uint32_t arg);
}
