// Owner declarations for Run1762 (boundary of 00482840).
// Requested ?sink_00482840@porsche@@YIPAXPAX0I@Z (void* __fastcall(void*,void*,
// unsigned int)) matches the body: ECX is the receiver, EDX is ignored, one
// stack argument is read at [esp+4], the exit is ret 4 and EAX returns the
// receiver.
// Owned/provided callee reused:
//   00478040  sink_00478040 (Run1759 provider in this batch: void* __fastcall(
//             void*,void*,unsigned int), fastcall ECX receiver + one stack arg,
//             ret 4, returns receiver; requested spelling from build-1754.log)
// Literal-only operand without a data owner (left as original literal):
//   005b47e0  vtable address stored into receiver [self]
// No data cells are referenced by the body.
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall sink_00478040(void* self, void* unused_edx, std::uint32_t arg);
}
