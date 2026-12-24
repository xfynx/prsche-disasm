// Owner declarations for Run1936 (boundary of 004898d0).
// Requested exact spelling in build-1877.log:
//   ?sink_004898d0@porsche@@YIXPAX00I@Z
//   (void __fastcall porsche::sink_004898d0(void*, void*, void*, unsigned int))
// The body matches it: ECX is the receiver, EDX is ignored, the two stack
// arguments are [esp+4] (out pointer) and [esp+8] (unsigned int argument),
// and the body returns with `ret 8` (callee pops both stack arguments), void
// return. It reads dword [self+0xc] and writes an 8-byte record at *out:
// dword 0..3 = [self+0xc], byte 4 = 0, byte 5 untouched, word 6..7 = arg low
// 16 bits.
// Run1799 (00488090) calls it with ECX=[eax+0x14], EDX=stack address (ignored),
// push 0, push out-pointer, call sink_004898d0.
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no x87 use.
// No data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_004898d0(void* self, void* unused_edx,
    void* out, std::uint32_t arg);
}
