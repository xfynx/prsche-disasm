// Owner declarations for Run1703 (boundary of 00416ac0).
// Requested ?callee_00416ac0@porsche@@YIIPAX0@Z (unsigned int __fastcall(
// void*,void*)) is disproved by the body: ECX/EDX are never read, the single
// argument is read from [ebp+8] and the caller cleans it (plain ret). Corrected
// to unsigned int __cdecl callee_00416ac0(std::uint32_t arg); the requested
// unsigned-int return spelling is retained because the body leaves the loop
// index in EAX (Run1686 deferred this correction to this packet).
// Canonical porsche/ declarations reused:
//   00606ac4  porsche/startup_sequence.hpp startup_sequence_word_00606ac4
//             (uint32 scalar; conflicts: Run1414 startup_time_00606ac4,
//             Run1286 session_cell_00606ac4[4], Run1567 array[0x400],
//             Run1680 global_00606ac4 reference alias)
// Owned/provided callee reused:
//   00493cf0  startup_frame_call_00493cf0 (Run1411 provider:
//             void __cdecl(uint32_t, uint32_t), plain ret; this body calls it
//             with two stack arguments and cleans 8)
// Data cells with competing owners / new cells:
//   005b2738  session_float_005b2738 (float; original bits 0x3ba3d70a =
//             0.005f; conflicts: Run479 const audio_mixer_gain_floor_005b2738,
//             Run1570/Run1574 alternatename spellings)
//   005b27b0  data_005b27b0 (float; original bits 0x48742400; no prior owner)
//   005b27b4  audio_adpcm_factor_scale_005b27b4 (float; original bits
//             0x3a83126f = 0.001f; Run504 spelling; conflicts: Run1471
//             data_005b27b4)
//   005e8ae8  startup_object_count_005e8ae8 (int32; admitted bridge/ Run1688
//             spelling; conflicts: session_ext_primary_count_005e8ae8 in
//             Run1012/Run1139/Run1287/Run1421/Run1514, data_005e8ae8 in
//             Run1144, Run1568 data_005e8ae8[0x400])
//   005e8bd4  startup_owner_table_005e8bd4[16] (void*[]; conflicts: Run1144
//             data_005e8bd4[], Run1220 startup_owner_005e8bd4 scalar, Run867
//             session_history_players_005e8bd4[9])
//   005e8bf8  data_005e8bf8 (uint32 count; conflicts: Run1220/Run1229
//             startup_count_005e8bf8, Run1139/Run1144 data_005e8bf8)
//   005e8bfc  route_object_count_005e8bfc (int32; Run1695 admitted-bridge
//             spelling; conflicts: canonical porsche/application_services_next
//             .hpp application_audio_source_storage_005e8bfc uint32[],
//             Run1570/Run1574 spellings)
//   005e8c00  route_object_registry_005e8c00[16] (void*[]; Run1488/Run1695
//             spelling; conflicts: Run1570 void** pointer binding)
//   005e8c24  application_player_table_005e8c24[16] (void*[]; Run1501
//             spelling; conflicts: Run1570 pointer binding)
//   00608b38  data_00608b38[256] (uint32 table of 16-byte records; no prior
//             owner found)
//   006573ec  global_006573ec (uint32 scalar; Run1556/Run1696 admitted
//             spelling; conflicts: global_006573ec reference alias in source
//             recovered application_globals.cpp)
//   006573f0  session_ext_speed_mode_006573f0 (int32; Run896/Run1287/Run1570;
//             conflicts: Run889 global_006573f0 reference alias)
//   0065741c  data_0065741c (exact 4-byte cell; Run1678/Run1688 neutral
//             binding; conflicts: canonical arena word +0x34 /
//             global_0065741c alias, Run1645 startup_0065741c, Run1567
//             data_0065741c[0x400], int32/pointer spellings)
//   00657494  startup_gate_flag_00657494 (int32; Run1520/Run1570/Run1673/
//             Run1696 spelling; conflicts: Run1537 alternatename to
//             global_00657494 array view)
//   0065807c  data_0065807c (int32 count; Run1501/Run1570 spelling; conflicts:
//             Run1085/1138/1139/1186 uint32 spellings)
#pragma once
#include <cstdint>
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern float session_float_005b2738;
extern float data_005b27b0;
extern float audio_adpcm_factor_scale_005b27b4;
extern std::int32_t startup_object_count_005e8ae8;
extern void* startup_owner_table_005e8bd4[16];
extern std::uint32_t data_005e8bf8;
extern std::int32_t route_object_count_005e8bfc;
extern void* route_object_registry_005e8c00[16];
extern void* application_player_table_005e8c24[16];
extern std::uint32_t data_00608b38[256];
extern std::uint32_t global_006573ec;
extern std::int32_t session_ext_speed_mode_006573f0;
extern std::uint32_t data_0065741c;
extern std::int32_t startup_gate_flag_00657494;
extern std::int32_t data_0065807c;

void __cdecl startup_frame_call_00493cf0(std::uint32_t, std::uint32_t);
}
