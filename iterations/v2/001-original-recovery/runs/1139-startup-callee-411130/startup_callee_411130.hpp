// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/fe_stream.hpp"
namespace porsche {
void __cdecl startup_table_acquire_0049c3a0();
void __cdecl startup_table_release_0049c460();
void __cdecl startup_slot_initialize_0049c4c0(void* slot);
void __cdecl startup_object_register_0040f160(void* object);
void __cdecl startup_player_object_build_00410d60(void* object, std::int32_t index);
void __cdecl startup_sorted_table_insert_00414c30(void* table, std::uint32_t value0, std::uint32_t value1, std::int32_t key);
extern std::uint32_t data_00658080;
extern std::uint32_t data_0065807c;
extern std::uint8_t startup_slot_storage_0065808c[];
extern const char startup_alloc_name_005cc5b4[];
extern const char startup_alloc_name_005cc5a4[];
extern std::uint32_t startup_slot_table_00628fc0[];
extern std::uint32_t application_player_object_table_005e8b34[];
extern std::uint32_t data_0606ad0;
extern std::uint32_t data_0606acc;
extern std::uint32_t frame_reset_secondary_table_005e8c24[];
extern std::uint32_t data_005e8bd0;
extern std::uint32_t application_active_player_count_005e8b58;
extern std::uint32_t session_ext_primary_count_005e8ae8;
extern std::uint32_t data_005e8e28;
extern std::uint32_t application_audio_source_storage_005e8bfc;
extern std::uint32_t data_005e8bf8;
extern std::uint32_t data_005e8e24;
extern std::uint32_t session_ext_active_count_005e8abc;
extern std::uint32_t data_005e8ab8;
extern std::uint32_t data_005e8b5c;
void __cdecl child_00411130();
}
