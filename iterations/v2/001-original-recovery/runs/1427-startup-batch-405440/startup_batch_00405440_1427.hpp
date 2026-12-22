// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/startup_sequence.hpp"
#include "porsche/application_state.hpp"
namespace porsche {
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t startup_scene_list_005e8bac[8];
extern std::uint32_t startup_render_context_00628bc0;
extern std::uint32_t view_slot_objects_005e6774[4];
extern const float const_005b23f8;
extern std::uint32_t render_service_005e752c;
extern const float const_005b242c;
extern std::int32_t random_state_005d102c;
extern std::int32_t random_seed_005d1028;
extern std::int32_t random_value_00655a0c;
std::int32_t __cdecl startup_403e40_call_00403120(std::uint32_t, std::uint32_t);
std::int32_t __fastcall track_segment_advance_004817d0(void*, void*, std::int32_t, std::int32_t, std::int32_t);
std::int32_t __fastcall startup_403e40_call_0040e4b0(void*, void*, std::uint32_t, std::uint32_t);
std::int32_t __cdecl startup_403e40_call_00407cc0(std::uint32_t);
std::int32_t __fastcall startup_403e40_call_0040e5a0(void*, void*, std::uint32_t, std::uint32_t);
std::uint32_t __fastcall startup_403e40_call_00405440(void* self, void* unused_edx);
}
