// Owner declarations for Run2197 (body of 00440720).
// Requested exact symbol (same two-argument cdecl shape declared by Run2189
// for its exposed callee; exact mangled spelling verified with dumpbin
// /symbols):
//   ?callee_00440720@porsche@@YAXPAXPBX@Z
//   (void __cdecl porsche::callee_00440720(void*, void const*))
// The 24-byte body 00440720..00440737 matches the requested cdecl ABI:
// two stack pointer arguments (dst, src), plain `ret`, no return value.
// `dst` is loaded after saving EDI and tested for null; if non-null it saves
// ESI, loads `src`, and copies exactly 0x26 dwords (152 bytes) from `src` to
// `dst` with `rep movsd`, then restores ESI/EDI. If `dst` is null it skips
// the copy and does not read `src`. No calls and no absolute data operands.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in non-probe source/recovered or runs/*/*.cpp (Run2189
// only declares and calls it at 004403d8, inside 004402f0), and unresolved in
// build-2172.log. No 3DNow!, no external handler jump, no mid-function entry
// and no overlapping or interior index entry; gen-body needed no supplement
// because the automatic-index extent matches the SHA-checked file-backed PE
// bytes (24 bytes, hash pinned in native-config).
//
// Unowned direct callees admission would expose: none (no call instructions).
// Unowned data cells admission would expose: none (no absolute data operands).
// Owner conflicts: none found; no other definition or caller exists in the
// registry, shared source tree, archive runs or admitted build.
#pragma once
#include <cstdint>
namespace porsche {
}
