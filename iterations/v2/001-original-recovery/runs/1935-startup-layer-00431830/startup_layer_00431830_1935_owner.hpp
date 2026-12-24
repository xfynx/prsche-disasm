// Owner declarations for Run1935 (boundary of 00431830).
// Requested exact spelling in build-1877.log:
//   ?sink_00431830@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00431830(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments and void return. It stores dword 0x10 at [self+0xe0] and then
// tail-jumps to 0041ca60 with ECX still holding self.
// Run1801 (00425950) calls it with ECX=[sim_obj_0060ca1c] and no stack
// arguments, then calls 00431840 with the same receiver.
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no x87 use, no data-cell owner conflicts.
// Unowned callee with transport-only declaration below:
//   0041ca60  sink_0041ca60 (void __fastcall(void*, void*); ECX receiver,
//             EDX ignored, no stack arguments, plain ret). Its 14-byte body
//             at 0041ca60 loads [ecx+0xc8] and stores 0xccff0000 at +0x24.
//             It is not named in build-1877.log; admission of this packet
//             would expose it as a new unowned callee.
#pragma once
namespace porsche {
void __fastcall sink_0041ca60(void* self, void* unused_edx);
}
