// Owner declarations for Run1922 (boundary of 00431840).
// Requested exact spelling in build-1877.log:
//   ?sink_00431840@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00431840(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments, plain ret, void return; it increments dword [self+0xe4].
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no x87 use.
// No data-cell owner conflicts.
#pragma once
namespace porsche {
void __fastcall sink_00431840(void* self, void* unused_edx);
}
