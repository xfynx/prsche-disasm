// Owner declarations for Run2157 (boundary of 00483a90).
// Requested exact symbol in build-2135.log:
//   ?sink_00483a90@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::sink_00483a90(void*, void*, void*))
// Body 00483a90..00483bc9 uses ECX as receiver self, ignores incoming EDX,
// reads one stack arg at [esp+4] through EBX, exits with ret 4 and void result.
// Existing caller declaration in Run1799 (startup_layer_00488090_1799_owner.hpp)
// matches exactly; no alignment needed. No canonical porsche/ declaration for
// this VA.
// Canonical porsche/ declarations reused:
//   porsche/application_context_base.hpp:
//     application_context_member_storage_004211d0(bytes, mode)
//     application_context_clear_004237d0(address, bytes, value)
//     (004237d0 also has admitted same-ABI spelling
//      game_setup_movie_delta_004237d0; 004211d0 has legacy Run706
//      scene_slot_object_004211d0 spelling)
// Provided helpers reused from Run835/Run849/Run1727 (not in porsche/ headers):
//   0042bcb0  assign_dword_if_nonnull_0042bcb0  (cdecl dst, src)
//   0046db70  copy_dword_range_0046db70         (cdecl first, last, dst -> dst end)
// Unowned direct callee admission would expose:
//   00484ae0  callee_00484ae0  (fastcall ECX receiver, one stack dword arg,
//             ret 4, void; 1503-byte unprovided body 00484ae0..004850bb),
//             no provider found in source/recovered, runs/*/*.cpp or admission
// Data-cell owner conflicts: none (no absolute data operands).
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
void __cdecl assign_dword_if_nonnull_0042bcb0(std::uint32_t* dst,
    const std::uint32_t* src);
std::uint32_t* __cdecl copy_dword_range_0046db70(
    const std::uint32_t* first, const std::uint32_t* last,
    std::uint32_t* dst);
void __fastcall callee_00484ae0(void* self, void* unused_edx,
    std::uint32_t value);
}
