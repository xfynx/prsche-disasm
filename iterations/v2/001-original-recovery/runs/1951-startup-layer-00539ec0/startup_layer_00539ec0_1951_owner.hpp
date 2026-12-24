// Owner declarations for Run1951 (boundary of 00539ec0).
// Requested exact spelling in build-1877.log / build-1878.log / build-1879.log:
//   ?startup_vtable_callee_00539ec0@porsche@@YIHPAX0@Z
//   (int __fastcall porsche::startup_vtable_callee_00539ec0(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, there are no stack
// arguments, the epilogue is a plain ret, and the used return register is EAX
// (loaded from the incoming ECX receiver and unchanged to return, int value).
// Run1459 (00443490) calls it with ECX=[render-core object + 0x5c] and no
// stack arguments; its declaration matches the requested spelling above.
// No canonical porsche/ declaration exists for this VA.
// No absolute data cells, no direct callees, no x87 use, no owner conflicts.
#pragma once
namespace porsche {
int __fastcall startup_vtable_callee_00539ec0(void* self, void* unused_edx);
}
