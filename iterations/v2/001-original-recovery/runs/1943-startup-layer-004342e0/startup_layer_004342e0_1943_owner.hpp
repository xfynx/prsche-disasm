// Owner declarations for Run1943 (boundary of 004342e0).
// Requested exact spelling in build-1877.log / build-1878.log:
//   ?sink_004342e0@porsche@@YIXPAX0II@Z
//   (void __fastcall porsche::sink_004342e0(void*, void*, unsigned int,
//    unsigned int))
// The body matches it: ECX is the receiver, EDX is ignored, two stack dwords
// are read at [esp+8]/[esp+0xc] after push esi (arguments lo, hi), and
// callee-clean ret 8 removes both. Return is void.
// No canonical porsche/ declaration exists for this body.
// No data cells, no data-cell owner conflicts, no new data owner.
// Unowned direct callee admission would expose:
//   00434310  sink_00434310 (fastcall ECX=receiver, 2 stack args, ret 8,
//             void; automatic-index body 00434310..00434482, 371 bytes).
//             It is not defined in source/recovered, any non-probe run TU, or
//             the registry at handoff.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_00434310(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
void __fastcall sink_004342e0(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
}
