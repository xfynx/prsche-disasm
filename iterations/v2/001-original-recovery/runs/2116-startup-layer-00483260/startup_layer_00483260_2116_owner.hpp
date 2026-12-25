// Owner declarations for Run2116 (boundary of 00483260).
// Requested exact symbol in build-2099.log:
//   ?sink_00483260@porsche@@YIIPAX0III@Z
//   (unsigned int __fastcall porsche::sink_00483260(
//        void*, void*, unsigned int, unsigned int, unsigned int))
// The 38-byte body at 00483260..00483285 matches that fastcall ABI: ECX is the
// receiver (self), EDX is ignored, three stack dwords are consumed by RET 0xc,
// and EAX returns the pre-increment dword [self+0xc].
// Caller declaration: Run2087 startup_layer_0046d1d0_2087_owner.hpp declares
// the exact same symbol and ABI (`unsigned int __fastcall sink_00483260(
// void* self, void* unused_edx, std::uint32_t a, std::uint32_t b,
// std::uint32_t c);` and pushes three arguments before calling with ECX=world);
// no caller declaration needs alignment. No prior provider was found in
// source/recovered/functions.json, non-probe source/recovered, runs/*/*.cpp
// definitions, canonical porsche/ headers or admitted libraries.
//
// Unowned direct callee admission would expose (transport declaration only):
//   00482ea0  callee_00482ea0: 201-byte body 00482ea0..00482f68, fastcall
//             ECX = receiver (the dword loaded from [self]), three stack dwords
//             in order (a,b,c), RET 0xc, returns int (EAX = pre-increment
//             receiver index at [receiver+0x48] on success, -1 on failure). It
//             reads receiver fields +0x34/+0x38/+0x3c/+0x40/+0x48, calls
//             00478640, and copies 9 dwords with rep movsd. No provider or
//             prior declaration was found in functions.json, non-probe
//             source/recovered, runs/*/*.cpp, canonical porsche/ headers or
//             admitted libraries (Run2087 only mentions the address in a
//             comment).
// No absolute data cells; [self] (dword receiver pointer) and the counter
// [self+0xc] are caller-owned object memory. No 3DNow!, no external handler
// jump, no mid-function entry, no data-cell owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
int __fastcall callee_00482ea0(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t c);
}
