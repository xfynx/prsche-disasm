// Owner declarations for Run1934 (boundary of 0042d4a0).
// Requested exact spelling in build-1877.log:
//   ?sink_0042d4a0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_0042d4a0(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments, plain ret, void return. It clears the dword at [self+0x124]
// and the byte at [self+0x178].
// Run1801 (00425950) calls it with ECX=[sim_obj_0060ca58] and no stack
// arguments when the compact vector branch runs.
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no x87 use.
// No data-cell owner conflicts.
#pragma once
namespace porsche {
void __fastcall sink_0042d4a0(void* self, void* unused_edx);
}
