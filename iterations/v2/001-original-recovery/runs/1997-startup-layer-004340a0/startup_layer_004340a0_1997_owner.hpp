// Owner declarations for Run1997 (boundary of 004340a0).
// Requested exact spelling in build-1966.log:
//   ?sink_004340a0@porsche@@YIXPAX0III@Z
//   (void __fastcall porsche::sink_004340a0(void*, void*, unsigned int,
//    unsigned int, unsigned int))
// The 111-byte body matches the requested ABI: ECX is the receiver, EDX is
// overwritten before any read (ignored), three stack dwords are read at entry
// [esp+4], [esp+8] and [esp+0xc], and the exits use ret 0xc. Return is void.
// The receiver is a 0xa0-byte state block; the body stores arg1 at [self+0x10],
// arg2 at [self+0x14], arg3 at [self+0x9c], zero at [self+0x7c] and +0x8c,
// 1.0f (0x3f800000) at [self+0x80] and +0x90, and converts three 32-bit
// integers to IEEE-754 single precision:
//   [self+0x74] = (float)(int)[self+0x24]
//   [self+0x78] = (float)(int)([self+0x28] + arg3)
//   [self+0x84] = (float)(int)(arg1 + [self+0x24])
//   [self+0x88] = (float)(int)([self+0x28] + arg3)
// EAX ends as arg1 + [self+0x24] and EDX as 0x3f800000.
// No absolute data cells, no callees, no data-cell owner conflicts and no new
// data owner. No canonical porsche/ declaration exists for this VA.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_004340a0(void* self, void* unused_edx,
    unsigned int arg1, unsigned int arg2, unsigned int arg3);
}
