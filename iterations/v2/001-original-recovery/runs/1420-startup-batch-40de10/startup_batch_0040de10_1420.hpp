// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t application_player_object_table_005e8b34[];
extern std::uint32_t data_005e8e24;
extern std::uint32_t session_extension_count_005e747c;
extern std::uint32_t session_random_state_005d1028;
extern std::uint32_t session_random_multiplier_005d102c;
extern std::uint32_t session_random_product_00655a0c;
extern float session_tick_scalar_005b241c;
extern std::uint32_t vtable_005b24f0;
extern std::uint32_t vtable_005b2710;
extern std::uint32_t startup_lookup_005cc4a0[];
extern char startup_label_005cc450[];
extern char startup_label_005cc448[];
void __cdecl startup_frame_call_0049b090(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
void* __fastcall startup_403e40_call_0040de10(void*, void*, void*);
}
