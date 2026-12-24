#pragma once
// Owner declarations for Run1987 (boundary of 004242c0).
// Requested exact spelling in build-1966.log:
//   ?sink_004242c0@porsche@@YAEPBX0@Z
//   (unsigned char __cdecl porsche::sink_004242c0(void const*,
//    void const*))
// The 98-byte body matches that ABI: two cdecl stack pointer arguments, plain
// RET, EAX holds AL=1 when the first {begin,end} byte range compares
// lexicographically less than the second and 0 otherwise.
// No canonical porsche/ declaration exists for this VA; the Run1709 caller
// header declares the same exact symbol and requires no alignment.
// The body reads only the two caller descriptors and the byte ranges they
// point to. It reads no absolute data cells, calls no callees and uses no
// x87 state. No data-cell owner conflicts and no new data owner.
// Note the body overwrites the two cdecl argument slots on the caller stack
// with the computed byte lengths: after push ebx/esi/edi, [esp+0x10] and
// [esp+0x14] alias the entry [esp+4] and [esp+8] argument words.
// Unowned direct callees admission would expose: none.
#include <cstdint>
namespace porsche {
unsigned char __cdecl sink_004242c0(const void* a, const void* b);
}
