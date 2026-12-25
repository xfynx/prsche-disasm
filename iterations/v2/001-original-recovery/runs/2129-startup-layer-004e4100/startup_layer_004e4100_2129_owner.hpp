// Owner declarations for Run2129 (boundary of 004e4100).
// Requested exact symbol in build-2112.log:
//   ?tree_find_range_004e4100@porsche@@YIPAPAXPAX0PAPAXPBX@Z
//   (void** __fastcall porsche::tree_find_range_004e4100(
//        void* self, void* unused_edx, void** out, const void* key_range))
// The 196-byte body 004e4100..004e41c3 is fastcall: ECX is the tree object
// whose [ECX] is the sentinel node, EDX is ignored, stack arg1 is the out
// pointer, stack arg2 is the key-range pointer (two dwords), ret 8, and EAX
// returns the out pointer. The requested fastcall ABI matches the body and
// Run2058's caller declaration exactly; no caller alignment is needed.
//
// Reused provided callee (defined in the admitted entry-289 library SECT3):
//   00424330 sink_00424330(uint32_t a1, uint32_t a2, uint32_t a3,
//                         uint32_t a4) -> int __cdecl
//            (Run1853/1777; symbol ?sink_00424330@porsche@@YAHIIII@Z; no
//             canonical porsche/ header exists; plain cdecl, signed int)
//
// No data cells, no owner conflicts, no indirect call targets.
#pragma once
#include <cstdint>
namespace porsche {
int __cdecl sink_00424330(std::uint32_t a1, std::uint32_t a2,
                          std::uint32_t a3, std::uint32_t a4);
}
