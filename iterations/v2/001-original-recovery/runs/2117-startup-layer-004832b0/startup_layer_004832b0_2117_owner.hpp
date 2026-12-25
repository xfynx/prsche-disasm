// Owner declarations for Run2117 (body of 004832b0).
// Requested exact symbol in build-2099.log:
//   ?sink_004832b0@porsche@@YIXPAX0I@Z
//   (void __fastcall porsche::sink_004832b0(void*, void*, unsigned int))
// The 46-byte body at 004832b0..004832de matches that fastcall ABI: ECX is
// the receiver (self), EDX is ignored, the single stack dword flag is consumed
// by RET 4, and the result is void. Caller Run2087 declares the same symbol and
// ABI; no caller declaration needs alignment.
//
// Reused provided callee (admitted build a2099, porsche_game_entry_bridges.lib
// SECT3):
//   00482dd0  sink_00482dd0 (Run1860; void __fastcall(void*, void*), plain RET,
//             14-byte body 00482dd0..00482ddd reading [receiver+0x18/+0x1c]).
// Unowned direct callee admission would expose (transport declaration only):
//   00483070  sink_00483070: 181-byte body 00483070..00483125, fastcall
//             ECX = receiver, one stack dword argument (the dword copied from
//             [cell+0x24] in this caller), RET 4, void result. No definition in
//             functions.json, non-probe source/recovered or runs/*/*.cpp; no
//             canonical porsche/ declaration.
// Data-cell owner/conflicts:
//   00628960  frame_service_root_00628960 (std::uint32_t; admitted definition
//             in the bridge libraries). Conflict: Run1431/Run1432 spell the same
//             cell void* as startup_table_root_00628960; Run1570/Run1574
//             alias the two mangles. This packet reuses the admitted uint32
//             storage, matching Run2087.
// The first two calls dispatch through the object pointer stored at [self]
// (vtable slot [object_vtable+0x28], then sink_00482dd0 with the object as
// ECX). Those receiver fields are caller-owned, not data cells.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t frame_service_root_00628960;

void __fastcall sink_00482dd0(void* self, void* unused_edx);
void __fastcall sink_00483070(void* self, void* unused_edx,
    std::uint32_t arg);
}
