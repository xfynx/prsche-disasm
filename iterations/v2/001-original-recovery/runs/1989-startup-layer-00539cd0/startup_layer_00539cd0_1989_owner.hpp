#pragma once
// Owner declarations for Run1989 (boundary of 00539cd0).
// Two competing requested symbols appear in build-1966.log for this VA:
//   1. ?startup_vtable_callee_00539cd0@porsche@@YIHPAX0HH@Z
//      int __fastcall startup_vtable_callee_00539cd0(void*, void*, int, int)
//      (Run1459)
//   2. ?startup_vtable_callee_00539cd0@porsche@@YIXPAX000@Z
//      void __fastcall startup_vtable_callee_00539cd0(void*, void*, void*,
//      void*) (Run1466 and Run1469)
// The 100-byte body disproves Run1459's int parameter types: both stack
// arguments are dereferenced as pointers at offsets 0x00..0x20 and 0x00..0x08
// and the exit is ret 8. It also leaves EAX = b[2] (b+8), EDX = b[1] and
// ECX = self; all three callers ignore the return value. This packet keeps
// the exact requested second symbol (void fastcall with two void* stack
// args), which matches the body's pointer arguments and ret 8; Run1459's
// declaration and call site (which already push two pointers) must be aligned
// from int return/int,int args to this symbol before admission pairs them.
// Body behavior: copies dwords a[0..2] to self[0x00..0x08], writes zero to
// self[0x0c], copies a[3..5] (0x0c..0x14) to self[0x10..0x18], zero self[0x1c],
// copies a[6..8] (0x18..0x20) to self[0x20..0x28], zero self[0x2c], copies
// b[0..2] to self[0x30..0x38], and writes 0x3f800000 (1.0f) to self[0x3c].
// No canonical porsche/ declaration exists for this VA; no data cells are
// read or written and there are no direct callees. No data-cell owner
// conflicts. Unowned direct callees admission would expose: none.
#include <cstdint>
namespace porsche {
void __fastcall startup_vtable_callee_00539cd0(void* self, void* unused_edx,
                                               void* a, void* b);
}
