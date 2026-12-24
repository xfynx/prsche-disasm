// Owner declarations for Run1771 (boundary of 00406720).
// Requested ?sink_00406720@porsche@@YAIXZ (unsigned int __cdecl()) matches
// the body: no arguments, plain ret, EAX ends holding the loop count (the
// initial branch loads it, and each loop reload also leaves it in EAX).
// Existing owner spellings reused:
//   005e8b58  application_active_player_count_005e8b58 (int32; Run853,
//             admitted build provider; conflict with startup_scene_count_
//             005e8b58 in startup_data_1188)
//   005e8b34  application_player_object_table_005e8b34 (uint32[]; admitted
//             build provider; conflicts: data_005e8b34, table_005e8b34,
//             startup_object_list_005e8b34)
//   005e6774  session_ext_type_table_005e6774 (void*[]; Run1287; admitted
//             build provider; conflicts: session_player_extension_slots_
//             005e6774, view_slot_objects_005e6774, startup_slot_table_
//             005e6774, data_005e6774)
//   005e6654  session_ext_delta_ms_005e6654 (int32; Run1382; admitted build
//             provider; conflicts: startup_counter_005e6654,
//             startup_frame_word_005e6654)
// New cells with no prior owner (Ghidra undefined DAT_005e6650/DAT_005e66a0;
// both written as dwords by 00414b10 through the pushed output pointers):
//   005e6650  data_005e6650 (uint32)
//   005e66a0  data_005e66a0 (uint32)
// Unowned direct callee with transport-only declaration:
//   00414b10  sink_00414b10 (cdecl, 8 stack arguments, plain ret, returns
//             EAX flag; caller cleans 0x20; no provider found).
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t application_player_object_table_005e8b34[];
extern void* session_ext_type_table_005e6774[];
extern std::int32_t session_ext_delta_ms_005e6654;
extern std::uint32_t data_005e6650;
extern std::uint32_t data_005e66a0;

std::uint32_t __cdecl sink_00414b10(std::uint32_t a1, std::uint32_t a2,
    std::uint32_t a3, std::uint32_t a4, void* out5, void* out6, void* out7,
    std::uint32_t flag8);
}
