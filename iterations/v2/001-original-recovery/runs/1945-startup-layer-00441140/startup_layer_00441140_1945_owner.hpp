// Owner declarations for Run1945 (boundary of 00441140).
// Requested exact spelling in build-1877.log / build-1878.log / build-1879.log:
//   ?startup_vtable_callee_00441140@porsche@@YIXPAX0H@Z
//   (void __fastcall porsche::startup_vtable_callee_00441140(void*, void*, int))
// The 51-byte body at 00441140..00441172 matches it: ECX is the receiver,
// EDX is ignored, one stack argument is consumed, the exit is `ret 4`, and
// there is no return value. It reads the range vector at [self+0x54]
// (begin/end at +0/+4), clears [self+0x58], scans 0x48-byte entries for the
// first entry whose unsigned [0] <= arg <= [4], and stores that entry pointer
// at [self+0x58] (0 remains when none matches). No calls, no globals, no x87.
// No canonical porsche/ declaration exists for this body.
// No data-cell owners or owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall startup_vtable_callee_00441140(void* self, void* unused_edx, int value);
}
