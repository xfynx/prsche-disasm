// Owner declarations for Run1741 (boundary of 00420490).
// Requested exact spellings in build-1737.log:
//   ?sink_00420490@porsche@@YAIXZ   (18 references, majority; used here)
//   ?callee_00420490@porsche@@YAIXZ (2 references, Run1647 probe)
// Both have the same unsigned int __cdecl(void) ABI; the body matches it:
// no arguments, plain RET. One definition is emitted for this VA under the
// majority requested symbol; the alternate spelling is recorded as a symbol
// conflict for /alternatename canonicalization at admission.
// No canonical porsche/ declaration exists for this body.
// Data cells reused (existing owners):
//   0060c818  sim_lists_vec_0060c818 (Run813 owner: SimVector12_813* pointing
//             to a 12-byte {begin,end,capacity_end} header; admitted SECT4
//             owner; no conflicting owner found beyond unsigned-view aliases).
//   0060c95c  DAT_0060c95c (Run242 owner: int storage; the unsigned view is
//             the same cell through /alternatename; Run1613/Run1672 reuse this
//             shape; no conflicting owner found).
// No direct callees.
#pragma once
#include <cstdint>
namespace porsche {
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern SimVector12_813* sim_lists_vec_0060c818;
extern std::int32_t DAT_0060c95c;
}
