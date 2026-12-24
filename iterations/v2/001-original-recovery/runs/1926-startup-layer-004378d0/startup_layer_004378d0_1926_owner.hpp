// Owner declarations for Run1926 (boundary of 004378d0).
// Requested exact spelling in build-1877.log:
//   ?startup_vtable_callee_004378d0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::startup_vtable_callee_004378d0(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments, plain ret, void return. It adds 4 to ECX and calls 00523aa0 with
// that adjusted pointer, then sets AL=1 and returns. The caller in Run1461
// (004423f0) ignores the returned AL. No canonical porsche/ declaration
// exists for this VA or for 00523aa0.
// Provided callee reused (real definition in Run1189
// runs/1189-startup-callee-523aa0/startup_callee_523aa0.cpp, two-parameter
// fastcall symbol ?child_00523aa0@porsche@@YIXPAX0@Z):
//   00523aa0  void __fastcall child_00523aa0(void* self, void* unused_edx)
// build-1877.log separately lists a one-parameter mismatch
// ?child_00523aa0@porsche@@YIXPAX@Z from startup_vtable_437810; the Run1189
// two-parameter symbol used by this body is already resolved.
// No absolute data cells, no data-cell owner conflicts, no x87 use.
#pragma once
namespace porsche {
void __fastcall child_00523aa0(void* self, void* unused_edx);
void __fastcall startup_vtable_callee_004378d0(void* self, void* unused_edx);
}
