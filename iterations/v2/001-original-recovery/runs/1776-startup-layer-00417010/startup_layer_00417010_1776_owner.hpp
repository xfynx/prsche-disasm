// Owner declarations for Run1776 (boundary of 00417010).
// Requested ?sink_00417010@porsche@@YAIXZ (unsigned int __cdecl(void)) matches
// the body: cdecl no stack arguments, plain ret, EAX is the return value.
// Canonical porsche/ declarations reused:
//   00606ac4  porsche/startup_sequence.hpp startup_sequence_word_00606ac4
//   005e8bfc  porsche/application_services_next.hpp
//             application_audio_source_storage_005e8bfc[] (admitted bridge
//             definition; the body reads its first dword as the route count;
//             conflicts: route_object_count_005e8bfc)
//   006573e8  porsche/application_state.hpp application_state_006573e8 arena
//             base word (conflicts: global_006573e8 reference in
//             porsche/application_main.hpp, application_core_address_006573e8,
//             and data_006573e8 scalar spellings)
//   00416ac0  Run1703 callee_00416ac0(unsigned int) cdecl (admitted bridge
//             definition; conflict: an unused unresolved fastcall overload)
// Direct admitted-bridge data owners reused:
//   00628bc0  track_road_data_00628bc0 (void*; Run664/976; conflicts:
//             data_00628bc0 pointer, table_00628bc0, object_table_00628bc0,
//             startup_render_context_00628bc0)
//   005e8ae8  session_ext_primary_count_005e8ae8 (int32; Run896; conflicts:
//             startup_object_count_005e8ae8 in Run1570/Run1727, data_005e8ae8
//             scalar/pointer spellings)
//   005b2460  session_tick_scalar_005b2460 (const float; Run1008; conflicts:
//             data_005b2460, const_005b2460, session_float_005b2460)
//   006573f0  session_ext_speed_mode_006573f0 (int32; Run896; conflicts:
//             global_006573f0 reference in application_globals.cpp and data
//             spellings)
//   005e8e2c  session_ext_primary_list_005e8e2c (void** symbol; admitted
//             bridge definition; conflicts: data_005e8e2c[64] in Run1727,
//             startup_object_list_005e8e2c in Run1570/Run1429, data_005e8e2c
//             arrays in Run1144/1568/1678); bound here as an indexable array
//             placeholder of 16 pointers matching the direct [ecx] access.
//   00606a8c  frame_reset_word_00606a8c (uint32; Run692/976/1669; conflicts:
//             data_00606a8c pointer, startup_00606a8c)
//   00657300  audio_queue_tail_00657300 (uint32; Run790/794/985)
//   005e8c00  route_object_registry_005e8c00 (void** symbol; admitted bridge
//             definition; conflicts: array[16] declarations in Run1695/1703 and
//             pointer variable definition in Run1570/1574); bound as array[16].
//   00656ae4  audio_queue_head_00656ae4 (uint32; Run790/794/985/992)
//   006573a8  frame_audio_primary_handle_006573a8 (int32; Run608/794/985)
//   006573ac  frame_audio_secondary_handle_006573ac (int32; Run608/794/985)
#pragma once
#include <cstdint>
#include "porsche/application_services_next.hpp"
#include "porsche/application_state.hpp"
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern void* track_road_data_00628bc0;
extern std::int32_t session_ext_primary_count_005e8ae8;
extern const float session_tick_scalar_005b2460;
extern std::int32_t session_ext_speed_mode_006573f0;
extern void* session_ext_primary_list_005e8e2c[16];
extern std::uint32_t frame_reset_word_00606a8c;
extern std::uint32_t audio_queue_tail_00657300;
extern void* route_object_registry_005e8c00[16];
extern std::uint32_t audio_queue_head_00656ae4;
extern std::int32_t frame_audio_primary_handle_006573a8;
extern std::int32_t frame_audio_secondary_handle_006573ac;

unsigned int __cdecl callee_00416ac0(std::uint32_t arg);
}
