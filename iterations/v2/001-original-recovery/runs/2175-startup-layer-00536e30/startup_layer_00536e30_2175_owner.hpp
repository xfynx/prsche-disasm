// Owner declarations for Run2175 (boundary of 00536e30).
// Slot 3 of this batch was assigned 00539b00, but that VA is already provided
// in the admitted a2167 library and source/recovered/functions.json
// (Run506 defines cdecl wrappers render_matrix_attach_00539b00 and
// render_display_transform_attach_00539b00 in render_matrix_506.cpp). The
// build-2167 unresolved name ?sink_00539b00@porsche@@YIXPAX00@Z is a
// spelling/ABI mismatch against that existing owner, not a missing body:
// Run506's wrappers are cdecl two-stack-argument functions, whereas the
// original 45-byte body at 00539b00..00539b2c is fastcall with ECX=destination
// transform, one stack argument source matrix, RET 4, and calls 005398b0 with
// (source, destination, 64-byte temporary). That owner conflict is recorded,
// not overwritten; this slot instead recovers the next smallest eligible
// unprovided function VA in build-2167.log.
//
// Requested exact symbol in build-2167.log:
//   ?compare_00536e30@porsche@@YAHPBX0@Z
//   (int __cdecl porsche::compare_00536e30(void const *, void const *))
// The 21-byte body 00536e30..00536e44 (including RET at 00536e44; Run1916's
// prose says 20B but the SHA-checked raw extent is 21 bytes) is absent from
// the automatic index (supplemented in original-index-supplement.jsonl from
// the SHA-checked raw PE extent; 00536e45..00536e4f is NOP padding before the
// next indexed entry 00536e50..00536f5x, so no overlap or interior entry). It
// is a standalone
// leaf: loads two cdecl pointer arguments from [esp+4]/[esp+8], zero-extends
// the 16-bit words at each pointer's +0, returns their 32-bit difference in
// EAX, and exits with plain RET. No 3DNow!, no external handler jump and no
// calls. Existing caller Run1916 declares the exact symbol and ABI in
// startup_layer_00536df0_1916_owner.hpp; no caller declaration needs
// alignment.
//
// No data cells, no data-cell owner conflicts and no callees; admission
// exposes no new unowned callee.
#pragma once
#include <cstdint>
namespace porsche {
}
