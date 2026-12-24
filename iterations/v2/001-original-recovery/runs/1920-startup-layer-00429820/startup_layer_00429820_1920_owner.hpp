// Owner declarations for Run1920 (boundary of 00429820).
// Requested exact spelling in build-1877.log:
//   ?sink_00429820@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00429820(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments, plain ret, void return; it increments dword [self+0x140].
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no x87 use.
// No data-cell owner conflicts.
#pragma once
namespace porsche {
void __fastcall sink_00429820(void* self, void* unused_edx);
}
