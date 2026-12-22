// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include "porsche/application_state.hpp"
#include "porsche/application_services_next.hpp"
#include <cstdint>
#include "../1011-track-segment-eax/entry_fe_service_1011.hpp"
namespace porsche {
static_assert(sizeof(void*) == 4, "original x86 pointer ABI");

// Shared proof arena: the route object base 00627f42 lives at +0x10c2.
extern unsigned char fixture_arena[0x10000];

// Canonical state names from earlier runs (declared only, run-local storage).
extern void* startup_network_00628c70;
extern std::uint32_t global_005e99f4;
extern const float render_surface_half_005b23f0;
extern const float rectangle_zero_005b23f8;
extern std::uint32_t fe_loop_word_00606850;
extern float session_scale_005b2604;
extern std::uint32_t fe_loop_word_00606870;

// Direct call boundaries of the 1060-byte body.
void __fastcall sector_track_relocate_00474440(void*, void*, const float*);
unsigned char __cdecl startup_route_call_00426a60();
void __cdecl startup_route_call_004617c0(std::uint32_t);
float __cdecl vec3_dot_00532910(const float*, const float*);
void __cdecl startup_route_call_00461590(std::uint32_t);
void __cdecl startup_route_call_00413b80(std::uint32_t);
void __cdecl startup_route_call_00461d50(std::uint32_t);
void __cdecl startup_route_call_00461a30(std::uint32_t);
void __cdecl startup_route_call_00461e80(std::uint32_t, std::uint32_t);
void __cdecl startup_route_call_004623d0(std::uint32_t, std::uint32_t);
void __cdecl startup_route_call_00462980(std::uint32_t);
void __cdecl startup_route_call_00463410(std::uint32_t);
void __cdecl startup_route_call_00462e30(std::uint32_t);
unsigned char __cdecl view_slot_height_query_00461370(int, const float*, float*);
void __cdecl vec3_sub_batch_00532330(int, const float*, const float*, float*);
void __cdecl vec3_add_batch_00532300(int, const float*, const float*, float*);
void __cdecl startup_route_call_00462f30(std::uint32_t);
void __cdecl view_slot_camera_transform_004618b0(std::int32_t);
void __cdecl startup_route_call_00463a50(std::uint32_t);
void __cdecl startup_route_call_00463b60(std::uint32_t);

void __cdecl view_route_finish_00463c30(void);
}
