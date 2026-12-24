// Owner declarations for Run1923 (boundary of 0047baa0).
// Requested exact spelling in build-1877.log:
//   ?sink_0047baa0@porsche@@YIMPAX0@Z
//   (float __fastcall porsche::sink_0047baa0(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments, plain ret, float result on the x87 stack (ST0 = dword
// [self+0x80]). No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no data-cell owner conflicts.
#pragma once
namespace porsche {
float __fastcall sink_0047baa0(void* self, void* unused_edx);
}
