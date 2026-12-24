// Owner declarations for Run1761 (boundary of 00436740).
// Requested ?sink_00436740@porsche@@YIXPAX0IIII@Z (void __fastcall(void*,void*,
// unsigned int,unsigned int,unsigned int,unsigned int)) matches the body:
// ECX is the receiver written at [self+4..0x10], EDX is ignored and
// overwritten, four stack dwords are stored, the exit is ret 0x10 and EAX is
// left holding the receiver (return type is void).
// Literal-only operand without a data owner (left as original literal):
//   005b34bc  vtable address stored into receiver [self]
// No data cells are referenced and there are no callees.
#pragma once
#include <cstdint>
