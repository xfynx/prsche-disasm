// Owner declarations for Run1701 (boundary of 004879d0).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (conflicts: render_allocate_0059ef90, render_display_allocate_0059ef90,
//             startup_network_allocate in other headers; admitted original library
//             defines startup_network_allocate_0059ef90)
//   0059eff0  porsche/application_alloc.hpp application_allocate_array_0059eff0
//   0059f050  porsche/application_alloc.hpp application_release_0059f050
//   00505810  porsche/context_services.hpp context_empty_range_00505810
//   004ad670, 004ad6c0  porsche/splash_progress.hpp
//             splash_progress_resource_begin_004ad670 / _end_004ad6c0
//   005366e0  porsche/window_runtime.hpp timed_callbacks_005366e0
//             (uint32 __cdecl(uint32); conflicts: application_main.hpp
//             application_main_function_005366e0 void, file_wait.hpp
//             file_pump_005366e0 uint32, splash_progress.hpp
//             splash_progress_pump_005366e0 void, window_create.hpp
//             window_timed_callback_005366e0 uint32, window_position.hpp
//             window_position_timed_005366e0 uint32; admitted original library
//             defines timed_callbacks_005366e0)
// Proved/owned boundaries reused:
//   00423840  scene_tree_node_advance_00423840 (Run814; admitted original
//             library defines this exact symbol: void __fastcall(void*,void*))
//   0050e2c0  child_0050e2c0 (Run1270/Run1278: void* __fastcall(void*,void*,void* out))
// Unowned callees with transport-only declarations:
//   0046d1d0, 0046d9c0 (cdecl no args, plain ret; 0046d9c0 returns int)
//   00477710, 00478040, 0047cc80, 00482840, 00483640 (fastcall ECX + one stack arg,
//             ret 4, return receiver pointer)
//   00479900 (fastcall ECX + two stack args, ret 8, returns receiver pointer)
//   00478690 (fastcall ECX, plain ret, returns uint32)
//   0047b660 (fastcall ECX + one stack arg, ret 4)
//   00482dd0 (fastcall ECX, plain ret)
//   00483170 (cdecl one stack arg, plain ret; caller cleans)
//   00488090, 00488a60, 00488d40 (fastcall ECX, plain ret)
//   004888b0, 00488db0, 00489370 (fastcall ECX + one stack arg, ret 4)
//   00488f10 (fastcall ECX + two stack args, ret 8)
//   00488ff0 (fastcall ECX + two stack args, ret 8, copies two words and returns ECX)
//   00489830 (fastcall ECX + two stack args, ret 8, initializes local record)
//   0053c2f0 (cdecl no args, plain ret, returns int)
//   0059f4d0 (fastcall ECX + one stack arg, ret 4, returns uint32 count)
//   0059f530 (fastcall ECX + three stack args, ret 0xc, returns pointer)
// No absolute data cells are referenced by the body itself.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/context_services.hpp"
#include "porsche/splash_progress.hpp"
#include "porsche/window_runtime.hpp"
namespace porsche {
void __fastcall scene_tree_node_advance_00423840(void* self, void* unused_edx);
void* __fastcall child_0050e2c0(void* self, void* unused_edx, void* out);
void __cdecl sink_0046d1d0();
int __cdecl sink_0046d9c0();
void* __fastcall sink_00477710(void* self, void* unused_edx, std::uint32_t arg);
void* __fastcall sink_00478040(void* self, void* unused_edx, std::uint32_t arg);
unsigned int __fastcall sink_00478690(void* self, void* unused_edx);
void* __fastcall sink_00479900(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b);
void __fastcall sink_0047b660(void* self, void* unused_edx, void* arg);
void* __fastcall sink_0047cc80(void* self, void* unused_edx, std::uint32_t arg);
void* __fastcall sink_00482840(void* self, void* unused_edx, std::uint32_t arg);
void __fastcall sink_00482dd0(void* self, void* unused_edx);
void __cdecl sink_00483170(void* arg);
void* __fastcall sink_00483640(void* self, void* unused_edx, std::uint32_t arg);
void __fastcall sink_00488090(void* self, void* unused_edx);
void __fastcall sink_004888b0(void* self, void* unused_edx, void* arg);
void __fastcall sink_00488a60(void* self, void* unused_edx);
void __fastcall sink_00488d40(void* self, void* unused_edx);
void __fastcall sink_00488db0(void* self, void* unused_edx, void* arg);
void __fastcall sink_00488f10(void* self, void* unused_edx, void* a, void* b);
void* __fastcall sink_00488ff0(void* self, void* unused_edx,
    const std::uint32_t* a, const std::uint32_t* b);
void __fastcall sink_00489370(void* self, void* unused_edx, void* arg);
void* __fastcall sink_00489830(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b);
int __cdecl sink_0053c2f0();
unsigned int __fastcall sink_0059f4d0(void* self, void* unused_edx, std::uint32_t key);
void* __fastcall sink_0059f530(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t key);
}