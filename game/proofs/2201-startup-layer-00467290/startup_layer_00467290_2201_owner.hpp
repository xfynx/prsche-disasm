// Owner declarations for Run2201 (body of 00467290).
// Requested exact symbol in build-game-data.log:
//   ?sink_00467290@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00467290(void*, void*))
// The 8-byte body 00467290..00467297 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, no stack arguments, void result.
// Caller 00468ae0 (Run2169 startup_layer_00468ae0_2169.cpp) loads
// ECX = render_display_00628130 and calls this symbol with no pushed args.
// The body replaces ECX with [self+0x54] and tail-jumps to 00466660, which
// ends in plain ret, so the ABI remains fastcall receiver-only with no stack
// cleanup. Target was unprovided: absent from source/recovered/functions.json,
// no real definition in non-probe source/recovered or runs/*/*.cpp, and
// unresolved in build-game-data.log. No 3DNow!, no external handler jump, no
// mid-function entry and no overlapping/interior index entry; automatic-index
// body_bytes=8 matches the SHA-checked file-backed PE bytes.
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition is created here):
//   00466660 callee_00466660: 617-byte body 00466660..004668c8, fastcall
//            ECX receiver only, EDX ignored, plain RET (no stack pop), void.
//            Ghidra inferred void __fastcall FUN_00466660(int param_1). Its
//            body reads the renderer/THRASH slot at 006bd97c and related
//            renderer cells, makes memory-indirect calls through the receiver,
//            and calls 0050e2c0, 004668d0, 00423840, 004237d0, 00466d10 and
//            00466d60; no canonical porsche/ header declares it and no prior
//            owner exists.
// Data-cell owners/conflicts: none (the body has no absolute data operand;
// [self+0x54] is caller-owned receiver memory).
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall callee_00466660(void* self, void* unused_edx);
}
