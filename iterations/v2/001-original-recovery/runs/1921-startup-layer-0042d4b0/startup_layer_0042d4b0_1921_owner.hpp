// Owner declarations for Run1921 (boundary of 0042d4b0).
// Requested exact spelling in build-1877.log:
//   ?sink_0042d4b0@porsche@@YIEPAX0@Z
//   (unsigned char __fastcall porsche::sink_0042d4b0(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments, plain ret, AL return; AL = byte [self+0x178].
// The upper 24 bits of EAX are untouched by the body.
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no x87 use.
// No data-cell owner conflicts.
#pragma once
namespace porsche {
unsigned char __fastcall sink_0042d4b0(void* self, void* unused_edx);
}
