// Owner declarations for Run2211 (body of 004520a0).
//
// Original body 004520a0..004520f6 (87 bytes, SHA-256 computed by config from
// PE bytes): ECX/EDX ignored on entry, no stack arguments, plain RET exits at
// 004520f6 and 004520eb, void result. The requested build-2193 symbol
//   ?sink_004520a0@porsche@@YAXXZ
// (void __cdecl sink_004520a0(void)) matches bytes and caller 00468ae0
// (Run2169), which calls it with no arguments and no stack cleanup. Ghidra's
// empty signature is consistent; no caller ABI correction.
//
// Behavior:
//   sector_track_step_00474060(view_slot+0xdc, ?, view_slot+0x24, 1) (fastcall
//     ECX=self, EDX ignored, two stack args; callee RET 8 cleans them)
//   if byte [view_slot+0xe6] != 0: dword [0061bcbc]=0; RET
//   else:
//     p1 = sector_sample_vector_004745f0(view_slot+0xdc, ?, index=0) (fastcall
//          ECX=self, one stack dword, callee RET 4; leaves view_slot+0x24 on
//          the stack for the later ray call)
//     p2 = sector_axis_a_00474420(view_slot+0xdc, ?) (fastcall ECX=self, no
//          stack args, plain RET; pushed p1 remains on stack)
//     ST0 = ray_plane_param_0048a060(p2, p1, view_slot+0x24) (cdecl three
//           pointer args, plain RET, float result in ST0)
//     fadd dword [session_scale_005b2604]; add esp,0xc; fstp [0061bcbc].
//
// Existing canonical data owner reused:
//   00627e80  view_slot_table_00627e80[0x218] (std::uint8_t; Run693 defines,
//             Run701/702/832/835/849/1011/1442 reference; admitted original
//             library definition in application_view_lifecycle_693.cpp,
//             symbol ?view_slot_table_00627e80@porsche@@3PAEA). Aliases/
//             conflicts recorded: Run1434 table_00627ea4[256] uint32, Run1436
//             record_00627ea4[256] uint32, Run1700 record_00627e80 pointer,
//             Run1570/1855/1873 alternatename record_00627e80/table_00627e80 ->
//             view_slot_table_00627e80, Ghidra DAT_00627ea4/DAT_00627f5c/
//             DAT_00627f66 individual scalar guesses. This packet reuses the
//             canonical array owner and binds 00627ea4=+0x24, 00627f5c=+0xdc,
//             00627f66=+0xe6. Run849 00463410 calls the same
//             sector_track_step_00474060(view_slot+0xdc, ?, view_slot+0x24, 1)
//             shape, confirming the offsets.
//   005b2604  session_scale_005b2604 (const float, raw PE bytes cd cc cc 3d =
//             0.1f; reused Runs1284/1440/1441/1514/1518/1521/1524/1530; admitted
//             definition Run1873 startup_data_corrected.cpp defines non-const
//             float ?session_scale_005b2604@porsche@@3MA and aliases 3MB -> 3MA).
//             Conflicts recorded: Run1444 float_005b2604 const (3MB), Run1471
//             data_005b2604 float mutable (3MA), Run1286 session_cell_005b2604
//             uint8[4] (3PAEA), Ghidra DAT_005b2604 undefined1.
// New run-local data cell (no prior C++ owner in functions.json, recovered
// source, runs headers/sources or admitted libraries; fixture definition is
// proof-only transport):
//   0061bcbc  data_0061bcbc (float; raw PE BSS cell, written by this body in
//             both paths and read as float by 00451d60 `fsub dword [0x61bcbc]`).
//             Ghidra Global::DAT_0061bcbc reports 1-byte undefined; no C++
//             owner found. Consumer 00451d60 is not changed here.
//
// Existing owned direct callees reused (all in functions.json/non-probe
// archive under the non-proof names used by Run1011/1015/1438; conflicts with
// Run849 proof-suffixed duplicate definitions recorded):
//   00474060  sector_track_step_00474060 (void __fastcall(void*, void*,
//             const float*, std::uint8_t), RET 8; Run1011/1438/1518, also
//             Run849 `sector_track_step_00474060_proof_849` duplicate owner at
//             same VA; functions.json maps 00474060 to Run849).
//   004745f0  sector_sample_vector_004745f0 (const float* __fastcall(void*,
//             void*, std::int32_t), RET 4; Run1015/1438/1518; Run1015 and
//             Run1438 sources define it; no functions.json entry).
//   00474420  sector_axis_a_00474420 (const float* __fastcall(void*, void*),
//             plain RET; Run1015/1438/1518).
//   0048a060  ray_plane_param_0048a060 (float __cdecl(const float*,
//             const float*, const float*), plain RET; Run1011/849; Run849
//             `ray_plane_param_0048a060_proof_849` duplicate owner at same VA;
//             functions.json maps 0048a060 to Run849).
// No unowned direct callees beyond these owned providers; no 3DNow!, no
// external handler jump, no mid-function entry, no overlapping/interior index.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t view_slot_table_00627e80[0x218];
extern float data_0061bcbc;
extern const float session_scale_005b2604;
void __fastcall sector_track_step_00474060(
    void* self, void* unused_edx, const float* pos, std::uint8_t reuse_cached);
const float* __fastcall sector_sample_vector_004745f0(
    void* self, void* unused_edx, std::int32_t index);
const float* __fastcall sector_axis_a_00474420(void* self, void* unused_edx);
float __cdecl ray_plane_param_0048a060(
    const float* normal, const float* plane_pt, const float* ray_origin);
}
