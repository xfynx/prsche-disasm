// Owner declarations for Run2119 (body of 004382e0).
// Requested exact symbol in build-2099.log:
//   ?callee_004382e0@porsche@@YIMPAX0H@Z
//   (float __fastcall porsche::callee_004382e0(void*, void*, int))
// The 161-byte body at 004382e0..00438381 matches that fastcall ABI: ECX is
// the receiver (self), EDX is ignored, the single stack int index is consumed
// by RET 4, and the float result is returned in ST0. Caller Run2079 declares
// the same symbol and ABI; no caller declaration needs alignment.
//
// Reused provided callees (admitted build a2099, porsche_game_entry_bridges.lib
// SECT3):
//   00465d80  startup_vtable_callee_00465d80 (Run1912; int __cdecl(int),
//             plain RET, 47-byte body reading 00628c70/00606858/0065741c).
//   00465770  startup_vtable_callee_00465770 (Run1871; int __cdecl(int),
//             plain RET, 23-byte body indexing 00627f3c with the arg).
// Unowned direct callees admission would expose: none (both direct callees are
// provided; there are no indirect calls).
// Data-cell owners/conflicts:
//   00627f43  application_core_00627f43 (std::uint8_t; admitted SECT3
//             definition in the bridge library). Conflict: data_00627f43 is
//             also defined separately as std::uint8_t (storage-split cluster
//             recorded by Run2036), Run2036 aliases the pointer spelling
//             data_00627f43* (3PAEA) to the byte spelling; Run1452/Run1457 use
//             application_core_00627f43, Run1466/Run1694 use data_00627f43.
//             This packet reuses application_core_00627f43; no competing
//             storage is defined here.
//   005b242c  startup_limit_005b242c (float, PE 100.0f; admitted SECT3
//             definition). Conflicts: _DAT_005b242c (float), session_cell_
//             005b242c (unsigned char*), const_005b242c / float_005b242c,
//             startup_const_005b242c (uint), as recorded by Run1800.
//   005b35ac  data_005b35ac (new const float[10]; PE bytes are ten 1.0f
//             values; no prior declaration or owner found).
//   005b35d4  data_005b35d4 (new const float[10]; PE bytes are 1,1,1,0,1,1,
//             1,0,0,1; no prior declaration or owner found).
// Receiver fields [self+0xf4] (object pointer), [object+0x4e4 + index*4]
// (ten cached floats) and [object+0x520] are caller-owned, not data cells.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t application_core_00627f43;
extern float startup_limit_005b242c;
extern const float data_005b35ac[10];
extern const float data_005b35d4[10];

int __cdecl startup_vtable_callee_00465d80(int arg);
int __cdecl startup_vtable_callee_00465770(int arg);

float __fastcall callee_004382e0(void* self, void* unused_edx,
    std::int32_t index);
}
