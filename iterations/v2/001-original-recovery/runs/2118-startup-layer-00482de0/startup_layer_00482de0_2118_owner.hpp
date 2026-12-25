// Owner declarations for Run2118 (body of 00482de0).
// Requested exact symbol in build-2099.log:
//   ?sink_00482de0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00482de0(void*, void*))
// The 99-byte body at 00482de0..00482e43 matches that fastcall ABI: ECX is
// the receiver (self), EDX is ignored, there are no stack arguments, the exit
// is a plain RET, and the result is void. Caller Run2087 declares the same
// symbol and ABI; no caller declaration needs alignment.
//
// Unowned direct callee admission would expose (transport declaration only):
//   00482ea0  sink_00482ea0: 201-byte body 00482ea0..00482f69, fastcall
//             ECX = receiver, three stack dwords (tag, vector pointer, matrix
//             pointer), RET 0xc, returns EAX = index/-1. Its body calls
//             00478640 and reads/copies receiver fields +0x18..+0x48; absent
//             from functions.json, non-probe source/recovered and
//             runs/*/*.cpp; no canonical porsche/ declaration. New boundary
//             symbol.
// Data-cell owners/conflicts:
//   005bb2b0  context_entry_defaults_005bb2b0 (uint32; admitted build
//             resolves this spelling through /alternatename to Run1015
//             session_player_fallback_vector_005bb2b0, const float[3] zeros,
//             SECT3). Conflicts: Run1015/Run1459 declare const float[3] as
//             session_player_fallback_vector_005bb2b0 / data_005bb2b0
//             (Run1828 aliases data_005bb2b0 to the vector); Run1509/Run1685
//             spell the scalar uint32 context_entry_defaults_005bb2b0. This
//             packet reuses the Run1685 uint32 spelling; the admitted storage
//             is the Run1015 float[3] alias, and no competing storage is
//             defined here.
//   005bb2b4  context_entry_defaults_005bb2b4 (uint32; admitted SECT4
//             definition). Same Run1015/Run1459 float-vector conflict for the
//             neighbouring cell; the body loads this value then overwrites
//             the local slot with 10000.0f.
//   005bb2b8  context_entry_defaults_005bb2b8 (uint32; admitted SECT4
//             definition). Same Run1015/Run1459 float-vector conflict.
//   005bb2d0  startup_identity_matrix_005bb2d0 (const float[9]; admitted SECT4
//             definition, Run1552; PE bytes are the 3x3 identity matrix).
//             Conflict: Run1735 defines the same symbol as const float[16],
//             over-reading the following PE string bytes at 005bb2f4 as floats.
//             This packet reuses the Run1552 [9] declaration matching the PE.
// The body's receiver fields +0x34 (capacity/test count) and +0x48 (iteration
// count, cleared at entry and exit) are caller-owned, not data cells.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t context_entry_defaults_005bb2b0;
extern std::uint32_t context_entry_defaults_005bb2b4;
extern std::uint32_t context_entry_defaults_005bb2b8;
extern const float startup_identity_matrix_005bb2d0[9];

int __fastcall sink_00482ea0(void* self, void* unused_edx,
    std::uint32_t tag, const float* local, const float* matrix);
}
