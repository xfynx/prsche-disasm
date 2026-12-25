// Owner declarations for Run2174 (boundary of 00478640).
// Requested exact symbol in build-2167.log:
//   ?callee_00478640@porsche@@YIHPAX0I@Z
//   (int __fastcall porsche::callee_00478640(void *, void *, unsigned int))
// The 39-byte body 00478640..00478666 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored on entry, one stack dword (the tag
// at [esp+8] after the saved ESI push) is consumed by RET 4, and EAX returns
// the matching index or -1. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2145 only declares and calls it),
// unresolved in build-2167.log. No 3DNow!, no external handler jump, no
// mid-function entry and no overlapping or interior index entry; gen-body
// needed no supplement (automatic-index body_bytes=39 matches the raw PE).
//
// Run2145 already declares the exact build symbol and fastcall ABI in
// startup_layer_00482ea0_2145_owner.hpp (with std::uint32_t tag), and its call
// site pushes one stack dword; no caller declaration needs alignment.
//
// Receiver state is caller-owned object memory only: [self+0x34] is the signed
// slot count (non-positive short-circuits to -1), [self+0x3c] is the base of a
// 0x38-byte-stride record array, and each record's tag is the dword at +0x30.
// No data cells, no data-cell owner conflicts, no callees and no unowned
// callees; admission exposes no new symbol other than this body.
#pragma once
#include <cstdint>
namespace porsche {
}
