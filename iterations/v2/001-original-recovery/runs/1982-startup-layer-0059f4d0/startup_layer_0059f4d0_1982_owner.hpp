// Owner declarations for Run1982 (boundary of 0059f4d0).
// Requested exact spelling in build-1966.log:
//   ?sink_0059f4d0@porsche@@YIIPAX0I@Z
//   (unsigned int __fastcall porsche::sink_0059f4d0(void*, void*,
//    unsigned int))
// The 90-byte body matches it: ECX is the receiver, EDX is overwritten before
// any read and is ignored, one stack dword is read at [esp+0x14] after four
// saved-register pushes ([esp+4] at entry), and the body exits with ret 4
// returning an unsigned int count in EAX.
// Behavior: flags = dword[self+4]; index = dword[self+0xc]; count_bytes =
// ((flags >> 5) << 4); if (flags & 2) start = self + index*16 else start =
// index; if (flags & 2) end = self + index*16 + count_bytes else end = index +
// count_bytes. For each 16-byte entry from start to end: word = dword[entry];
// if (byte[entry+4] & 1) word = (word & 0xffff2020) | 0x2020; if (word ==
// stack_arg) ++eax. Returns EAX. No absolute data cells, no callees and no
// x87 use.
#pragma once
#include <cstdint>
namespace porsche {
}
