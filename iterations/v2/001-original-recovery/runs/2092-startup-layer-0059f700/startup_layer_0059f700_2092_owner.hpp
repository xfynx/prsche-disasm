// Owner declarations for Run2092 (boundary of 0059f700).
// Requested exact symbols in build-2043.log:
//   ?sink_0059f700@porsche@@YIPAXPAX0III@Z
//     (void* __fastcall(void*, void*, unsigned, unsigned, unsigned))
//   ?startup_vtable_callee_0059f700@porsche@@YIPAXPAX0HHPBD@Z
//     (void* __fastcall(void*, void*, int, int, const char*))
// The 181-byte body at 0059f700..0059f7b4 matches both machine ABIs exactly:
// ECX is the receiver/self, EDX is ignored, three stack dwords are read at
// [esp+0x10], [esp+0x14], [esp+0x18] (a1,a2,a3), EAX returns a pointer/value
// and the exit is RET 0xc. The two mangled names are two spellings of the
// same original VA with identical calling convention and stack cleanup; no
// ABI correction is needed. They are separate linker symbols, so one body
// definition emits only the primary requested symbol ?sink_0059f700@...;
// admission needs /alternatename:?startup_vtable_callee_0059f700@porsche@@YIPAXPAX0HHPBD@Z
// =?sink_0059f700@porsche@@YIPAXPAX0III@Z (or alignment of Run1470's caller
// declaration) to close the second legacy spelling. Callers: Run1685 and
// Run1729 call sink_0059f700 (a1,tag,-1,-1); Run1470 calls
// startup_vtable_callee_0059f700 with the same stack words and no EDX use.
//
// Behavior: reads self+4 flags, self+0xc offset and self+8 field8. If bit1 of
// flags is set the base is self + offset*16, otherwise raw offset; the local
// slot is base + ((flags>>5)*16). A zero limit returns zero immediately.
// For a2 == -1 it calls 0059f5e0(&local, field8, a1); if the returned value
// equals a1 it returns local, otherwise it recomputes the element pointer.
// For a2 != -1 it calls 0059f5e0(&local, field8, (a1&0xffff0000)|a2); when
// ((ret&0xffff2020)|0x2020) == a1 and a3 >= (ret&0xffff) it returns local,
// otherwise the recomputed element pointer.
//
// Unowned direct callee admission would expose (transport declaration only):
//   0059f5e0  sink_0059f5e0: unsigned int __cdecl(uint32* slot,
//             uint32 base, uint32 key), plain RET, caller cleans 0xc.
//             Its 167-byte body 0059f5e0..0059f686 is a binary search over
//             0x10-byte records, updates *slot, and returns a dword. No prior
//             provider or competing declaration found.
// Data: no absolute data relocation and no standalone data cell; all state is
// the caller-owned receiver bytes at +4/+8/+0xc.
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __cdecl sink_0059f5e0(std::uint32_t* slot, std::uint32_t base,
    std::uint32_t key);
}
