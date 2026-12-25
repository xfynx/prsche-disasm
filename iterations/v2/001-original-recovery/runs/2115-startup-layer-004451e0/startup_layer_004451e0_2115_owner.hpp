// Owner declarations for Run2115 (boundary of 004451e0).
// Requested exact symbol in build-2099.log:
//   ?callee_004451e0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_004451e0(void*, void*))
// The 38-byte body at 004451e0..00445205 matches that fastcall ABI: ECX is
// the receiver (self), EDX is ignored, there are no stack arguments and the
// single exit is plain RET (void result).
// Caller declaration: Run2079 startup_layer_00438230_2079_owner.hpp declares
// the exact same symbol and ABI (`void __fastcall callee_004451e0(void* self,
// void* unused_edx);` and calls it with ECX=self); no caller declaration needs
// alignment. No prior provider was found in source/recovered/functions.json,
// non-probe source/recovered, runs/*/*.cpp definitions, canonical porsche/
// headers or admitted libraries.
//
// Unowned direct callee admission would expose (transport declaration only):
//   00448010  callee_00448010: 253-byte body 00448010..0044810c, fastcall
//             ECX = receiver (self+0x98), two stack dwords, plain tail RET 8
//             (void result). The body reads receiver fields [self], [self+4]
//             and calls 00535fb0/005345a0/00534480/0053d570/00534550/00448110/
//             00533f80/00535ff0. No provider or prior declaration was found in
//             functions.json, non-probe source/recovered, runs/*/*.cpp,
//             canonical porsche/ headers or admitted libraries (Run2079 only
//             mentions the address in a comment). Calls from 004451e0 pass
//             ECX=self+0x98 and push [self+0xf4]+0x4e4 then [self+0x78]; the
//             callee's RET 8 cleans both dwords, matching the caller's plain
//             RET.
// No absolute data cells; receiver fields +0x47c, +0xf4, +0x78 and the
// receiver pointer self+0x98 are caller-owned object memory. Literal 0x4e4 is
// an immediate only. No 3DNow!, no external handler jump, no mid-function
// entry, no data-cell owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall callee_00448010(void* self, void* unused_edx,
    std::uint32_t first, std::uint32_t second);
void __fastcall callee_004451e0(void* self, void* unused_edx);
}
