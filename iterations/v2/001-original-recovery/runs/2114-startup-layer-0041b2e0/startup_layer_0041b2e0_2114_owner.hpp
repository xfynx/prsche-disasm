// Owner declarations for Run2114 (boundary of 0041b2e0).
// Requested exact symbol in build-2099.log:
//   ?sink_0041b2e0@porsche@@YIXPAX0I@Z
//   (void __fastcall porsche::sink_0041b2e0(void*, void*, unsigned int))
// The 13-byte body at 0041b2e0..0041b2ec matches that fastcall ABI: ECX is
// the receiver (self), EDX is ignored, one stack dword is loaded from
// [esp+4] via EAX and stored at [self+0xfc], then RET 4 cleans the argument.
// Caller declaration: Run2088 startup_layer_00430c30_2088_owner.hpp declares
// the exact same symbol and ABI (`void __fastcall sink_0041b2e0(void* self,
// void* unused_edx, std::uint32_t value);` and pushes 0xfffab400 before calling
// with ECX=self); no caller declaration needs alignment. No prior provider was
// found in source/recovered/functions.json, non-probe source/recovered,
// runs/*/*.cpp definitions, canonical porsche/ headers or admitted libraries.
// No direct callees, no data cells, no 3DNow!, no external handler jump, no
// mid-function entry, no data-cell owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_0041b2e0(void* self, void* unused_edx,
    std::uint32_t value);
}
