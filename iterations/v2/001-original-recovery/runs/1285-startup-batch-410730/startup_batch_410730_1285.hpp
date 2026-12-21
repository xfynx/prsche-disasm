// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
static_assert(sizeof(void*) == 4, "original x86 pointer ABI");

// Canonical state names from earlier runs (run-local storage).
extern std::uint32_t data_00657430;
extern std::uint32_t startup_state_006573ec;
extern std::uint32_t data_00657494;
extern void* track_road_data_00628bc0;
extern unsigned short startup_night_shape_enabled_00628a28;

// Read-only float cells with no unique canonical owner.
extern float session_float_005b273c;
extern float session_float_005b2738;

// Direct call boundaries of the 1581-byte reset body.
void __cdecl startup_frame_reset_0040f0b0(std::uint32_t self);
void __fastcall startup_frame_init_00473210(void* self, void* unused_edx, std::uint32_t value);
void __cdecl startup_frame_call_004a1280(std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_0049b510(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_004a1510(std::uint32_t);
void __cdecl startup_frame_call_0049e220(std::uint32_t);
void __cdecl startup_frame_call_00493cf0(std::uint32_t, std::uint32_t);
void* __cdecl startup_frame_slot_0046d290(std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_00410430(std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_004703d0(std::uint32_t);
void __fastcall sector_track_relocate_00474440(void*, void*, const float*);
void __cdecl startup_frame_call_00410580(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_0049b090(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
float __cdecl startup_frame_float_00416290(std::uint32_t);
void __cdecl startup_service_noop_00516950();
void __cdecl startup_frame_call_00478f00();
void __cdecl session_helper_tick_child_0049af70(void*);
void __fastcall view_slot_snapshot_00473190(void*, void*, const void*);
void __cdecl callee_00406d50(void*);

void __cdecl frame_player_reset_00410730(unsigned int object, int index);
}
