// Owner declarations for Run1709 (boundary of 00422df0).
// Requested ?callee_00422df0@porsche@@YIIPAX0IIIIIIIIII@Z (unsigned int
// __fastcall(void*,void*, ten uint32 stack args)) matches the body: ECX is the
// receiver, EDX is not read, 10 stack words are consumed and the exit is
// ret 0x28 returning receiver in EAX.
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//   004211d0  porsche/application_context_base.hpp
//             application_context_member_storage_004211d0
//   00423610  porsche/context_services.hpp context_identity_00423610
//   005a1a40  porsche/context_services.hpp context_move_005a1a40
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   005a0fbf  porsche/formatter_entry.hpp formatter_entry_005a0fbf
//   0059dd00  porsche/resource_predicate.hpp resource_predicate_0059dd00
//   005322b0, 005322c0  porsche/heap.hpp heap_enter/leave_005322b0/c0
//   00535950, 00534480, 00537e00, 00533f80  porsche/render_display.hpp
//             render_display_texture_create/bind/fill/release_texture_0053*
//   00628130  porsche/render_startup.hpp render_display_00628130
//   0059d8e0  porsche/splash_progress.hpp splash_progress_load_resource_0059d8e0
//             (conflicts: porsche/game_setup.hpp game_setup_resource_file_open
//             and Run1140 resource_open_0059d8e0; admitted bridge defines all)
//   00534550  porsche/splash_progress.hpp
//             splash_progress_driver_frame_end_00534550 (conflicts:
//             porsche/window_shutdown.hpp window_shutdown_prepare_00534550,
//             both defined in admitted libraries)
//   0065b310  porsche/install_paths.hpp install_paths_table_0065b2a0 + 0x70
//             (element 28 of the canonical 60-pointer table)
// Owned/provided callees reused:
//   0059f070  scene_stage_group_ctor_0059f070 (Run742: fastcall self, no stack
//             args, returns self)
//   00403520  game_setup_object_init_raw_00403520 (Run590/admitted bridge:
//             fastcall ECX object + one stack byte count, ret 4; conflicts:
//             porsche/game_setup.hpp cdecl game_setup_object_init_00403520)
//   00423620  child_00423620 (Run1375: fastcall ECX iterator, ret 0)
//   00424060  tiny_copy_word_byte_00424060 (Run972: fastcall ECX dest + 2 stack
//             args, ret 8)
//   00423e90  tiny_copy_f_00423e90 (Run968: fastcall ECX dest + 1 stack arg,
//             ret 4)
//   00537fb0  render_resource_node_palette_00537fb0 (Run537/bridge)
//   00537f90  render_descriptor_bits_00537f90 (Run521/bridge)
//   00537f30  scene_shape_table_count_00537f30 (Run810/bridge)
//   00537ed0  render_color_pack_00537ed0 (Run807/bridge)
//   00535bc0  render_resource_node_ctor_00535bc0 (Run536/bridge)
//   005379d0  render_resource_node_state_ctor_005379d0 (Run536/bridge)
//   00537a40  scene_blur_state_one_00537a40 (Run774/bridge; same VA also
//             defined as scene_blur_state_commit_00537a40)
//   00537a70  scene_blur_state_flag_00537a70 (Run774/bridge)
//   00536470  scene_blur_state_commit_00536470 (Run774/bridge)
// Data cells with competing owners / new cells:
//   0060c99c  container_0060c99c (void*; Run1638 owner)
//   0060c9a0  data_0060c9a0 (uint32; Run1589 owner)
//   0060c9a4  data_0060c9a4 (new uint32 scalar; incremented counter)
//   005e4fe8  heap_manager_005e4fe8 (void*; Run1677/Run1683 owner; conflicts:
//             data_005e4fe8, startup_global_005e4fe8, startup_heap_state_005e4fe8
//             and canonical application_context_heap_state_005e4fe8() view)
//   005cccc0  data_005cccc0 (new read-only string "HUD:%s")
//   005cccc8  string_005cccc8 (Run1140 owner; "%s%s.fsh")
//   004235dc  jump_table_004235dc[6] (read-only .text switch offsets; original
//             entries 0x423038,0x423057,0x423042,0x42306b,0x423061,0x423073;
//             patched to base+offset for original and C++ separately because
//             the body's switch targets are internal instruction offsets)
//   004235f4  data_004235f4[18] (read-only byte selector table; original bytes
//             00 05 05 05 05 05 05 05 05 05 05 01 05 05 02 05 03 04)
// Literal-only operands without a data owner (left as original literals):
//   005b2bcc (vtable address stored into receiver)
// Unowned callees with transport-only declarations:
//   00436740  sink_00436740 (fastcall ECX receiver + 4 stack args, ret 0x10)
//   00423eb0  sink_00423eb0 (fastcall ECX receiver + 2 stack args, ret 8)
//   004242c0  sink_004242c0 (cdecl 2 pointer args, returns AL)
//   00537d20  sink_00537d20 (cdecl 1 pointer arg, plain ret)
//   00424080  sink_00424080 (fastcall ECX receiver + 4 stack args, ret 0x10)
//   00423af0  sink_00423af0 (fastcall ECX receiver + 3 stack args, ret 0xc)
//   004238f0  sink_004238f0 (fastcall ECX receiver + 4 stack args, ret 0x10)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/context_services.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/resource_predicate.hpp"
#include "porsche/render_display.hpp"
#include "porsche/render_startup.hpp"
#include "porsche/splash_progress.hpp"
#include "porsche/install_paths.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* container_0060c99c;
extern std::uint32_t data_0060c9a0;
extern std::uint32_t data_0060c9a4;
extern void* heap_manager_005e4fe8;
extern const char data_005cccc0[];
extern const char string_005cccc8[];
extern std::uint32_t jump_table_004235dc[6];
extern std::uint8_t data_004235f4[18];

void __fastcall sink_00436740(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
void* __fastcall scene_stage_group_ctor_0059f070(void* self, void* unused_edx);
void __fastcall sink_00423eb0(void* self, void* unused_edx, void* a1, void* a2);
std::uint8_t __cdecl sink_004242c0(const void* a, const void* b);
void __cdecl sink_00537d20(void* value);
void* __fastcall sink_00424080(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
void __fastcall sink_00423af0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
void __fastcall sink_004238f0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);

void __fastcall game_setup_object_init_raw_00403520(
    void* object, void* unused_edx, std::uint32_t bytes);
void __fastcall child_00423620(void* iter, void* unused_edx);
void __fastcall tiny_copy_word_byte_00424060(void* self, void* unused_edx,
    const std::uint32_t* first, const unsigned char* second);
void __fastcall tiny_copy_f_00423e90(void* self, void* unused_edx,
    const void* source);
void* __cdecl render_resource_node_palette_00537fb0(const void* descriptor);
std::uint32_t __cdecl render_descriptor_bits_00537f90(const void* descriptor);
std::uint32_t __cdecl scene_shape_table_count_00537f30(const void* table);
std::uint32_t __cdecl render_color_pack_00537ed0(std::uint32_t value);
void* __fastcall render_resource_node_ctor_00535bc0(void* self, void* unused_edx,
    const void* descriptor, void* parent, std::uint32_t flags, const char* source);
void* __fastcall render_resource_node_state_ctor_005379d0(void* self, void* unused_edx);
void __fastcall scene_blur_state_one_00537a40(void* self, void* unused_edx,
    std::uint32_t value);
void __fastcall scene_blur_state_flag_00537a70(void* self, void* unused_edx,
    std::uint32_t value);
void __fastcall scene_blur_state_commit_00536470(void* self, void* unused_edx,
    const void* state);
}
