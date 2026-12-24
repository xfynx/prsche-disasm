// Owner declarations for Run1927 (boundary of 0047bab0).
// Requested exact spelling in build-1877.log:
//   ?sink_0047bab0@porsche@@YIMPAX0I@Z
//   (float __fastcall porsche::sink_0047bab0(void*, void*, unsigned int))
// The body matches it: ECX is the receiver, EDX is ignored, one stack dword
// index is read at [esp+4], the callee pops it with ret 4, and the return
// value is loaded as float from [self+0x10+index*4] into ST0. Run1800
// (00479900) pushes an index, calls it with the receiver in ECX, and compares
// ST0 with a global float via fcomp.
// This packet replaces the requested 00439f40 candidate: 00439f40 is absent
// from the automatic index and build-1877.log (no function boundary exists
// between 00439f40 and the SHA-checked PE code there), while the 15-byte
// 00539f40 in the log already has a real definition in Run484
// (render_transform_484.cpp) and is therefore excluded by the unprovided
// criterion. The next smallest unprovided function VA in build-1877.log after
// 0047bac0, 0042d490 and 004378d0 is 0047bab0 (11 bytes).
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no data-cell owner conflicts.
// No x87 control-word side effects beyond the return load.
#pragma once
#include <cstdint>
namespace porsche {
float __fastcall sink_0047bab0(void* self, void* unused_edx, std::uint32_t index);
}
