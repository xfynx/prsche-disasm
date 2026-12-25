// Owner declarations for Run2235 (body of 004a8120).
// Requested exact symbol in build-game-2212.log (exposed by Run1668):
//   ?sink_004a8120@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_004a8120(void))
// The 390-byte body 004a8120..004a82a5 matches the requested cdecl ABI: no
// stack arguments read, plain RET, unsigned int result in EAX (early exit
// leaves the loaded gate word in EAX; full path leaves the last called
// endpoint's EAX). Caller Run1668 calls it with no pushed arguments and
// ignores EAX. Target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, unresolved in build-game-2212.log. No
// 3DNow!, no external handler jump, no mid-function entry, no overlapping or
// interior index entry; automatic-index body_bytes=390 matches the SHA-checked
// file-backed PE bytes.
//
// Reused canonical declarations/providers (all admitted in canonical build):
//   00516950 startup_service_noop_00516950 (porsche/startup_service_516950.hpp,
//            single RET cdecl no-op; conflicts: startup_sequence_call_00516950
//            and application_core_effect_00516950 wrappers are different symbols)
//   004b0a20 application_sim_boundary_004b0a20 (Run985 cdecl void(), 708B)
//   005323a0 vec3_distance_005323a0 (Run671 cdecl float(const float*,const float*),
//            returns ST0)
//   005a0f98 audio_stream_ftol_005a0f98 (Run522 cdecl int64(), consumes ST0)
//   005b3e68 sky_blend_scale_005b3e68 (Run920 const float 65536.0f; no conflict)
//   00657c94 canonical arena word application_state_006573e8+0x8ac
//            (Run1712 separately defines std::uint32_t data_00657c94, storage
//            split; Run1659/1661 record arena as canonical; Ghidra DAT_00657c94)
//   00657c98 canonical arena word application_state_006573e8+0x8b0
//            (source/recovered uses arena.word(0x00657c98); no separate owner)
//   00657404 canonical arena word application_state_006573e8+0x1c
//            (source/recovered application_globals.cpp defines reference
//            global_00657404 to this arena word; Run1645/1996/2184 declare
//            startup_00657404; Run1712 aliases startup_00657404 to reference;
//            Ghidra DAT_00657404)
//   005d1734 application_audio_active_005d1734 (porsche/application_services.hpp
//            std::uint32_t; source/recovered application_services.cpp definition)
//   005d1750 data_005d1750 (Run1712 std::uint32_t admitted bridge definition,
//            initial 0x7f; conflict: canonical frame_services_words_005d1740[4]
//            storage split, Run1659/1661 bind cell data_005d1750, Ghidra
//            DAT_005d1750)
// New data owner (no canonical or prior run owner; cells are only touched by
// this body and its unprovided endpoints):
//   00655d60..00655f4f startup_audio_state_00655d60[0x1f0] (std::uint8_t):
//            covers 4-entry 0x38-byte table at +0x00..+0xdf, +0xe0 end sentinel,
//            +0xe4 (pushed to 004654a0), +0xf0/+0xf4/+0xf8 3-dword vector copied
//            to +0x1e4/+0x1e8/+0x1ec, and +0x1d4 written before 004a7660.
//            Conflicts recorded: Ghidra DAT_00655d60, DAT_00655f34,
//            DAT_00655f44/48/4c; no C++ owner exists.
// Unowned direct callees admission would expose (transport declarations only):
//   004a8380 callee_004a8380: 92-byte cdecl no-arg body, plain RET, void.
//   004654a0 callee_004654a0: 713-byte cdecl three stack-arg body, plain RET,
//            void; body reads arg1 index, writes 3 dwords via arg2 pointer and
//            uses arg3 as a pointer/cell.
//   004a7dc0 callee_004a7dc0: 863-byte cdecl three stack-arg body, plain RET,
//            void.
//   004a7660 callee_004a7660: 1880-byte cdecl one stack-arg body, plain RET,
//            void.
//   004a7080 callee_004a7080: 1501-byte cdecl two stack-arg body, plain RET,
//            void; arg2 is a 0..3 table index.
// No registry, canonical header or production build file is modified.
#pragma once
#include <cstdint>
#include "porsche/application_services.hpp"
#include "porsche/application_state.hpp"
#include "porsche/startup_service_516950.hpp"
namespace porsche {
extern const float sky_blend_scale_005b3e68;
extern std::uint8_t startup_audio_state_00655d60[0x1f0];
extern std::uint32_t data_005d1750;

void __cdecl application_sim_boundary_004b0a20();
void __cdecl callee_004a8380();
void __cdecl callee_004654a0(void* first, void* second, void* third);
void __cdecl callee_004a7dc0(void* first, std::uint32_t second,
    std::uint32_t third);
float __cdecl vec3_distance_005323a0(const float* a, const float* b);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
void __cdecl callee_004a7660(std::uint32_t arg);
void __cdecl callee_004a7080(std::uint32_t first, std::uint32_t index);
}
