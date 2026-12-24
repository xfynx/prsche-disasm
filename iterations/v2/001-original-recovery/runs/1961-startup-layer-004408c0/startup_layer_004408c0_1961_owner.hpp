// Owner declarations for Run1961 (boundary of 004408c0).
// Requested exact spelling in build-1932.log:
//   ?startup_vtable_callee_004408c0@porsche@@YIXPAX0HH@Z
//   (void __fastcall porsche::startup_vtable_callee_004408c0(void*, void*,
//    int, int))
// The body matches it: receiver in ECX, unused EDX, two stack dwords popped
// by ret 8; the first stack dword is a pointer stored into receiver array
// [ecx + second*4 + 0xd0], the second is the array index. No return value.
// No canonical porsche/ declaration exists for this VA; Run1469's probe
// boundary header uses the same spelling and signature.
// Scope substitution: the batch's fourth VA 00420c10 was recovered by this
// worker in Run1960 after concurrent Run1950 defined the original third VA
// 00420c00; Run1965 concurrently took the next free VA 00478e50. Per the
// packet rule this run recovers the next smallest still-unprovided function
// VA, 004408c0 (71 bytes).
// Reused accepted Run774 boundary declarations (admitted bridge definitions):
//   00537a70  scene_blur_state_flag_00537a70 (fastcall ECX receiver, one stack
//             dword, ret 4, void; stores value at receiver+0x14 and +0x18)
//   00536470  scene_blur_state_commit_00536470 (fastcall ECX receiver, one
//             stack dword const void*, ret 4, void; commits 28 state bytes)
// No absolute data cells are referenced; no data owners or owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall scene_blur_state_flag_00537a70(void* self, void* unused_edx,
    std::uint32_t value);
void __fastcall scene_blur_state_commit_00536470(void* self, void* unused_edx,
    const void* state_28_bytes);
}
