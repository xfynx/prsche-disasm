// Owner declarations for Run2113 (boundary of 0041b2f0).
// Requested exact symbol in build-2099.log:
//   ?sink_0041b2f0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_0041b2f0(void*, void*))
// The 8-byte body at 0041b2f0..0041b2f7 matches that fastcall ABI: ECX is the
// receiver (self), EDX is ignored, the body writes byte 1 at [self+0x102] and
// exits with plain RET (void result, no stack arguments).
// Caller declaration: Run2088 startup_layer_00430c30_2088_owner.hpp declares
// the exact same symbol and ABI (`void __fastcall sink_0041b2f0(void* self,
// void* unused_edx);` and calls it as sink_0041b2f0(self)); no caller
// declaration needs alignment. No prior provider was found in
// source/recovered/functions.json, non-probe source/recovered, runs/*/*.cpp
// definitions, canonical porsche/ headers or admitted libraries.
// No direct callees, no data cells, no 3DNow!, no external handler jump, no
// mid-function entry, no data-cell owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_0041b2f0(void* self, void* unused_edx);
}
