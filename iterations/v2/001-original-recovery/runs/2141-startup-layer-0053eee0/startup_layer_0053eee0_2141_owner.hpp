// Owner declarations for Run2141 (body of 0053eee0).
// Requested exact symbol in build-2135.log:
//   ?compare_0053eee0@porsche@@YAHPBX0@Z
//   (int __cdecl porsche::compare_0053eee0(void const *, void const *))
// The 51-byte body 0053eee0..0053ef12 is absent from the automatic index
// (supplemented from the SHA-checked raw PE extent; neighbors 0053eea0..0053eeb2
// and 0053eff0..0053f024 do not overlap or cover this entry). It compares
// unsigned 16-bit word at +2 first; when those differ it returns the zero-extended
// difference of the +2 words, otherwise the zero-extended difference of the +0
// words. It uses cdecl two-pointer arguments, plain RET, preserves ESI, and
// touches no data cells or callees.
// Existing caller Run2107 declares the exact symbol and const-pointer ABI in
// startup_layer_0053e220_2107_owner.hpp; no caller declaration needs alignment.
// (The Run2107 comment text spells the mangled name with PAX0, but its actual
// declaration uses const void* and matches the build-2135.log PBX0 symbol.)
// No data cells, no data owner conflicts and no unowned callees.
#pragma once
#include <cstdint>
namespace porsche {
std::int32_t __cdecl compare_0053eee0(const void* a, const void* b);
}
