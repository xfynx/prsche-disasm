// Owner declarations for Run1925 (boundary of 0042d490).
// Requested exact spelling in build-1877.log:
//   ?sink_0042d490@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_0042d490(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments, plain ret, void return. It writes byte 1 at [self+0x178].
// Run1801 (00425950) calls it with ECX=[sim_obj_0060ca58] and no stack
// arguments when the compact vector has entries.
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no x87 use.
// No data-cell owner conflicts.
#pragma once
namespace porsche {
void __fastcall sink_0042d490(void* self, void* unused_edx);
}
