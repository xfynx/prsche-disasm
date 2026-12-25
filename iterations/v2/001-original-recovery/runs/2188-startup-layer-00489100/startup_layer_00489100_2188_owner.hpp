// Owner declarations for Run2188 (body of 00489100).
// Requested exact symbol in build-2172.log:
//   ?sink_00489100@porsche@@YAXPAXPBX@Z
//   (void __cdecl porsche::sink_00489100(void*, void const*))
// The 31-byte body 00489100..0048911f matches the requested cdecl ABI:
// two stack pointer arguments, plain RET, caller cleans both arguments. The
// target was unprovided: absent from source/recovered/functions.json, no real
// definition in non-probe source/recovered or runs/*/*.cpp (Run2161 only
// declares and calls it), unresolved in build-2172.log. No 3DNow!, no external
// handler jump, no mid-function entry, no overlapping or interior index entry.
// gen-body needed no supplement: automatic-index body_bytes=31 matches the
// SHA-checked file-backed PE bytes.
//
// Caller declaration alignment: Run2161's owner header declares
//   void __cdecl sink_00489100(void* destination, const void* source);
// which matches this body and the build-2172 symbol exactly; no caller
// declaration needs alignment.
//
// Reused provided callees: none.
// Unowned direct callees admission would expose: none (leaf body).
// Data-cell owners/conflicts: none (no absolute data cells referenced).
#pragma once
#include <cstdint>
namespace porsche {
}
