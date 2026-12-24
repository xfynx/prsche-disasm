// Owner declarations for Run1669 (boundary of 004689c0).
// Canonical porsche/ declarations reused:
//   00628130  porsche/render_startup.hpp render_display_00628130 (RenderDisplay*)
//   0053c3d0  porsche/render_display.hpp render_display_texture_reset_0053c3d0
// Admitted tree-owned cells (porsche_original.lib):
//   00606a8c/00606a90/00606a98  frame_reset_word_* (std::uint32_t;
//             Run400/692/976/1186, also alias spellings data_*/entry_fe_word_*)
//   00627df0  scene_stage_tree_root_00627df0 (void*; Run721/1046, conflict:
//             Run1270 spells the same cell startup_global_00627df0 uint32)
//   0061bc38  scene_route_root_object_0061bc38 (void*; Run702/1040)
// New cells with no canonical owner:
//   00628148  data_00628148 (std::uint32_t clock accumulator)
//   00627f5c  data_00627f5c (std::int16_t, read with movsx)
// Unowned callees with transport-only declarations below:
//   004680d0, 0053c3f0, 0053c410, 004551e0, 0044fcb0, 0044f1a0, 0044ec80,
//   00468ba0, 00467230, 004672a0, 00425950, 00468ca0, 00425810, 004680f0.
// Callee 0053c2e0 is owned as audio_probe_clock_0053c2e0 (Run464/691/981).
#pragma once
#include <cstdint>
#include "porsche/render_display.hpp"
#include "porsche/render_startup.hpp"
namespace porsche {
extern std::uint32_t frame_reset_word_00606a8c;
extern std::uint32_t frame_reset_word_00606a90;
extern std::uint32_t frame_reset_word_00606a98;
extern std::uint32_t data_00628148;
extern void* scene_stage_tree_root_00627df0;
extern std::int16_t data_00627f5c;
extern void* scene_route_root_object_0061bc38;
unsigned int __cdecl audio_probe_clock_0053c2e0();
unsigned int __fastcall sink_004680d0(void* self, void* unused_edx);
void __cdecl sink_0053c3f0();
void __cdecl sink_0053c410();
void __fastcall sink_004551e0(void* self, void* unused_edx);
float __fastcall sink_0044fcb0(void* self, void* unused, std::int32_t arg);
float __cdecl sink_0044f1a0(float value);
void __cdecl sink_0044ec80();
void __fastcall sink_00468ba0(void* self, void* unused_edx);
void __fastcall sink_00467230(void* self, void* unused_edx, std::uint32_t arg);
void __fastcall sink_004672a0(void* self, void* unused_edx);
void __cdecl sink_00425950(std::uint32_t arg);
void __fastcall sink_00468ca0(void* self, void* unused_edx);
void __cdecl sink_00425810(std::uint32_t arg);
std::uint32_t __fastcall sink_004680f0(void* self, void* unused_edx);
}
