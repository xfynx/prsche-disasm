// Owner declarations for Run1928 (boundary of 00537b40).
// Requested exact spelling in build-1878.log:
//   ?sink_00537b40@porsche@@YAXPBXHH@Z
//   (void __cdecl porsche::sink_00537b40(void const*, int, int))
// matches the 416-byte cdecl body at 00537b40..00537cdf: the caller cleans
// three stack dwords (the body ends in a plain ret). arg1 is a descriptor
// shape pointer, arg2/arg3 are signed x/y coordinates.
// Canonical porsche/ declarations reused:
//   005de620  porsche/window_shutdown.hpp window_shutdown_config_005de620[12]
//             (admitted owner source/recovered/Porsche.exe/window_shutdown.cpp;
//             window_shutdown_mode_005de630 is its byte 16 alias and
//             window_shutdown_state_005de64c is its dword index 11 alias).
//             The body addresses 005de630/005de64c/005de62d directly as
//             absolute operands; this packet binds them to the canonical array
//             at +0x10 (byte), +0x2c (dword) and +0x0d (byte) so the same
//             storage is written without reference-symbol indirection.
//   006bd910  porsche/render_loader.hpp render_thrash_exports_006bd910[43]
//             (admitted owner source/recovered/Porsche.exe/render_loader.cpp).
//             The four indirect call slots are entries 29 (006bd984), 9
//             (006bd934), 27 (006bd97c) and 17 (006bd954).
//   006bd984  porsche/render_display.hpp render_display_getstate_006bd984
//             (uint32 __stdcall(uint32)); matches push key, ret-4 cleanup.
//   006bd97c  porsche/render_display.hpp render_display_setstate_006bd97c
//             (void __stdcall(uint32,uint32)); matches two pushed dwords, no
//             caller add esp, ret-8 cleanup.
//   006bd954  porsche/render_display.hpp render_display_set_texture_006bd954
//             (void __stdcall(uint32)); matches one pushed dword, ret-4.
//   006bd934  porsche/render_settings.hpp render_settings_current_device_006bd934
//             (const RenderSettingsDevice* __cdecl(void)); matches the no-arg
//             indirect call and the field dereferences [eax+0x30] then
//             [ptr+0x18].
// Endpoint declaration/owner conflicts recorded (not silently resolved):
//   006bd984  endpoint name conflict: render_display_getstate_006bd984 versus
//             porsche/render_settings.hpp render_settings_get_state_006bd984
//             (same uint32 stdcall(uint32) ABI and same slot).
//   006bd97c  endpoint name/signature conflicts: render_display_setstate
//             006bd97c (chosen, matches ABI) versus render_settings_set_state
//             006bd97c (uint32 __stdcall(uint32,uint32), different return) and
//             render_loader_set_state_006bd97c (void __cdecl(uint32,uint32,
//             uint32), incompatible three-argument cdecl). Storage conflict:
//             canonical array slot 27 versus Run1052/Run1068 4-byte scalar
//             `int sim_exit_callback_006bd97c` (closure_data_1068.cpp).
//   006bd934  endpoint name/signature conflicts: render_settings_current_device
//             006bd934 (chosen, no stack arg) versus render_loader_about
//             006bd934 (const uint32_t* __cdecl(uint32), one stack argument and
//             a wrapper-shaped declaration in render_loader.hpp).
//   006bd954  endpoint conflict: render_display_set_texture_006bd954 versus
//             Run1052/Run1068 4-byte loader-zero slot comment; no storage owner
//             other than the canonical array slot found.
// Run-local accepted ABI declarations reused (no canonical porsche/ header):
//   00537f90  render_descriptor_bits_00537f90 (Run374/Run521/Run1709;
//             uint32 __cdecl(const void*));
//   00572a90  render_choptex_create_00572a90 (Run890; __cdecl(4 dwords),
//             RenderChopTex* return);
//   00572b40  render_choptex_draw_00572b40 (Run890; __cdecl(RenderChopTex*,
//             const void*, int32 x, int32 y, int32 dst_w, int32 dst_h));
//   00572ee0  render_choptex_free_00572ee0 (Run890; int32 __cdecl(RenderChopTex*));
//   00571630  render_shape_transfer_00571630 (Run734/Run741;
//             void __cdecl(const void*, int32 x, int32 y, const void* const*));
//   006a6450  render_choptex_handle_006a6450 (Run890; RenderChopTex* cell);
//   006b4b20  render_pixel_palette_006b4b20 (Run380/Run696; uint32[256] cell;
//             Ghidra globals.jsonl DAT_006b4b20 reports 1-byte undefined1 with
//             conflict=false but this body indexes dwords 0..255, so the
//             1024-byte palette is the only shape consistent with the code).
// New run-local data-cell declarations (no prior C++ owner found):
//   005de770  render_shape_transfer_table_005de770 (4-byte opaque cell whose
//             address is passed as render_shape_transfer_00571630 argument 4;
//             body never reads or writes it. Ghidra Global::PTR_LAB_005de770
//             conflict=false, 4-byte undefined*).
//   005de784  render_choptex_callback_005de784 (4-byte dword; body stores 0 or
//             literal 00537ce0. Ghidra Global::DAT_005de784 conflict=false but
//             reports 1-byte undefined; observed dword stores show 4-byte width).
//   005de78c  render_choptex_mode_005de78c (4-byte dword; body stores 0x7b or
//             0. Ghidra Global::DAT_005de78c conflict=false but reports 1-byte
//             undefined; observed dword stores show 4-byte width).
//   006bda08  render_choptex_descriptor_state_006bda08 (4-byte dword storing
//             the 005349e0 return; Ghidra Global::DAT_006bda08 conflict=false,
//             4-byte undefined4).
// Unowned direct callee exposed on admission:
//   005349e0  sink_005349e0(const void*, void*) (431-byte body, cdecl two
//             stack args, uint32* return per Ghidra; named only in the
//             automatic index FUN_005349e0 and build-1855/1878 unresolved
//             references are absent - it is new on admission of this body).
#pragma once
#include <cstdint>
#include "porsche/window_shutdown.hpp"
#include "porsche/render_loader.hpp"
#include "porsche/render_display.hpp"
#include "porsche/render_settings.hpp"

namespace porsche {
struct RenderChopTex {
    std::uint32_t textures[2];
    void* tile_shape;
};
static_assert(sizeof(RenderChopTex) == 12u, "original 12-byte chop-tex record");

extern RenderChopTex* render_choptex_handle_006a6450;
extern std::uint32_t render_pixel_palette_006b4b20[256];
extern std::uint32_t render_shape_transfer_table_005de770;
extern std::uint32_t render_choptex_callback_005de784;
extern std::uint32_t render_choptex_mode_005de78c;
extern std::uint32_t render_choptex_descriptor_state_006bda08;

std::uint32_t __cdecl render_descriptor_bits_00537f90(const void* descriptor);
RenderChopTex* __cdecl render_choptex_create_00572a90(
    std::int32_t width, std::int32_t height, std::int32_t depth, std::uint32_t flags);
std::int32_t __cdecl render_choptex_draw_00572b40(
    RenderChopTex* chop, const void* shape, std::int32_t x, std::int32_t y,
    std::int32_t dst_w, std::int32_t dst_h);
std::int32_t __cdecl render_choptex_free_00572ee0(RenderChopTex* chop);
void __cdecl render_shape_transfer_00571630(
    const void* shape, std::int32_t x, std::int32_t y, const void* const* table);
std::uint32_t* __cdecl sink_005349e0(const void* descriptor, void* output);

void __cdecl sink_00537b40(void const* descriptor, int x, int y);
}
