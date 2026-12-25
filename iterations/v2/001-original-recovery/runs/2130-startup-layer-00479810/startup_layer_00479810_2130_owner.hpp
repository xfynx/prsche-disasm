// Owner declarations for Run2130 (boundary of 00479810).
// Requested exact symbol in build-2112.log:
//   ?sink_00479810@porsche@@YIXPAX0II0I@Z
//   (void __fastcall porsche::sink_00479810(
//        void*, void*, unsigned int, unsigned int, void*, unsigned int))
// The 235-byte body at 00479810..004798f9 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, four stack dwords (a, b, out,
// flag) are consumed by RET 0x10, and EAX ends as the updated *out count.
// Caller declaration: Run1800 startup_layer_00479900_1800_owner.hpp declares
// the exact same symbol and ABI; no caller declaration needs alignment.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in non-probe source/recovered or runs/*/*.cpp, and
// unresolved in build-2112.log.
//
// Reused provided callee:
//   00478d90 session_world_row_reset_00478d90 (Run872; fastcall ECX row +
//            four stack dwords, RET 0x10, void; also reused by Run1800).
//
// Unowned direct callees admission would expose (transport declaration only):
//   0047c3a0 callee_0047c3a0: 232-byte body 0047c3a0..0047c488, fastcall
//            ECX receiver + two stack args, RET 8, returns pointer in EAX.
//   0047c2c0 callee_0047c2c0: 211-byte body 0047c2c0..0047c392, fastcall
//            ECX receiver + three stack args, RET 0xc, void return.
// Neither has a definition in functions.json, non-probe source/recovered,
// runs/*/*.cpp or the admitted a2112 libraries, and neither has a canonical
// porsche/ declaration.
//
// No absolute data cells are read or written; receiver/record/count memory is
// caller-owned object/stack data. No data-cell owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall session_world_row_reset_00478d90(void* row, void* unused_edx,
    const void* first, const void* second, const void* third,
    std::uint32_t value);
void* __fastcall callee_0047c3a0(void* self, void* unused_edx,
    std::uint32_t a, void* out);
void __fastcall callee_0047c2c0(void* self, void* unused_edx,
    std::uint32_t a, void* b, void* c);
}
