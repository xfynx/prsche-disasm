// Owner declarations for Run2191 (boundary of 005400b0).
// Requested exact symbol exposed by Run2177 (00448110):
//   ?callee_005400b0@porsche@@YAXIIII@Z
//   (void __cdecl porsche::callee_005400b0(unsigned int, unsigned int,
//                                          unsigned int, unsigned int))
// The 458-byte body 005400b0..00540279 pushes/pops no callee-cleaned
// arguments, reads four stack dwords at [esp+0x434..0x440] (and shifted
// positions after its 0x430 frame and three register pushes), ends in a
// plain RET at 00540279, and returns void. This matches Run2177's caller,
// which pushes four dwords and cleans add esp,0x10. Ghidra's inferred
// __stdcall is disproved by the plain RET and the caller's add esp,0x10.
//
// Canonical porsche/ declarations reused:
//   005de620  porsche/window_shutdown.hpp window_shutdown_config_005de620[12]
//             (admitted original-library definition, source/recovered/
//             Porsche.exe/window_shutdown.cpp). The body copies 12 dwords
//             from 005de620 and also binds absolute byte 005de62d to element
//             offset +0x0d (config byte 13). Copied stack bytes +0x10
//             (mode, 005de630) and +0x2c (state, 005de64c) are read from
//             that copy; the same array storage is referenced through the
//             copy only, so no separate owner is needed for those aliases.
//   006bd910  porsche/render_loader.hpp render_thrash_exports_006bd910[43]
//             (admitted original-library definition, source/recovered/
//             Porsche.exe/render_loader.cpp). The four indirect calls use
//             slots 29 (006bd984, +0x74), 9 (006bd934, +0x24),
//             27 (006bd97c, +0x6c), and 17 (006bd954, +0x44).
//   006bd984  porsche/render_display.hpp render_display_getstate_006bd984
//             (uint32 __stdcall(uint32)); matches push key, ret-4.
//   006bd97c  porsche/render_display.hpp render_display_setstate_006bd97c
//             (void __stdcall(uint32,uint32)); matches two pushed dwords,
//             no caller add esp, ret-8.
//   006bd954  porsche/render_display.hpp render_display_set_texture_006bd954
//             (void __stdcall(uint32)); matches push value, ret-4.
//   006bd934  porsche/render_settings.hpp render_settings_current_device_006bd934
//             (const RenderSettingsDevice* __cdecl(void)); matches the
//             no-argument indirect call and [return+0x30] dereference.
//
// Endpoint declaration/owner conflicts recorded (not silently resolved):
//   006bd984  render_display_getstate_006bd984 (chosen) versus
//             render_settings_get_state_006bd984 (same uint32 stdcall(uint32)
//             ABI at the same canonical array slot 29).
//   006bd97c  storage conflict: canonical array slot 27 versus Run1052/Run1068
//             4-byte scalar `int sim_exit_callback_006bd97c` in
//             closure_data_1068.cpp. Endpoint conflicts: chosen
//             render_display_setstate_006bd97c (void stdcall(uint32,uint32))
//             versus render_settings_set_state_006bd97c (uint32
//             stdcall(uint32,uint32)) versus render_loader_set_state_006bd97c
//             (void __cdecl(uint32,uint32,uint32), incompatible three args).
//   006bd934  render_settings_current_device_006bd934 (chosen, no stack arg)
//             versus render_loader_about_006bd934 (const uint32_t* __cdecl
//             (uint32), one stack argument) at the same canonical slot 9.
//   006bd954  render_display_set_texture_006bd954 (chosen) versus Run1052/
//             Run1068 loader-zero slot comment; no competing C++ storage owner.
//
// Reused archival owners:
//   005dfb7c  Run890 render_choptex_color_005dfb7c (std::uint32_t initialized
//             .data color; raw PE bytes ffffffff = 0xffffffff). Ghidra
//             Global::DAT_005dfb7c conflict=true (uint vs undefined4) over the
//             same 4 bytes; consumers 005400b0 and 00572b40. No competing C++
//             storage owner found; Run890 spelling is reused.
//   006a6450  Run890 render_choptex_handle_006a6450 (RenderChopTex* .bss cell,
//             initialized to 0; tested/set to the create return). Conflict
//             recorded: Run890 RenderChopTex* versus Run250 `int DAT_006a6450`;
//             same 4-byte cell. Run890 spelling is reused.
//
// Reused accepted ABI declarations (porsche/ has no canonical headers for
// these VAs; run-local declarations match accepted definitions):
//   00537f90  render_descriptor_bits_00537f90 (Run521:
//             uint32 __cdecl(const void*)). Verified body is 18 bytes
//             (00537f90..00537fa1), cdecl one stack arg, plain ret.
//   005346d0  render_getclutptr_from_resource_005346d0 (Run696:
//             uint32* __cdecl(const void*, uint32*), RET0; 352-byte body).
//   00572a90  render_choptex_create_00572a90 (Run890:
//             RenderChopTex* __cdecl(int32 width,int32 height,int32 depth,
//             uint32 flags), 172-byte body).
//   00572b40  render_choptex_draw_00572b40 (Run890:
//             int32 __cdecl(RenderChopTex*, const void*, int32 x,int32 y,
//             int32 dst_w,int32 dst_h), 921-byte body).
//   00571630  render_shape_transfer_00571630 (Run734/Run741:
//             void __cdecl(const void*, int32 x,int32 y,const void* const*),
//             853-byte body, partial-native-differential-verified owner).
//
// New run-local data-cell declarations (no prior C++ owner found in
// functions.json, non-probe source/recovered, runs headers/sources or
// admitted libraries; fixture definitions are proof-only transport):
//   005ded08  render_shape_transfer_table_005ded08[8]: raw PE dwords at
//             005ded08..005ded27 are {0053fe20,0053ff30,0053ff70,0053ffb0,
//             00540030,00000000,00000003,0000007d}. The body passes its base
//             as argument 4 to render_shape_transfer_00571630 and writes
//             dword elements 5 (005ded1c) and 7 (005ded24); element 6
//             (005ded20=3) and the five function-pointer entries are not
//             modified by this body. render_shape_transfer reads table[0..7]
//             (Run741 lines table[5], table[7], table[6], table[0..4]); the
//             8-dword table is therefore the observed shape. Ghidra
//             Global::PTR_LAB_005ded08 reports a 4-byte pointer and
//             DAT_005ded1c/DAT_005ded24 report 1-byte undefined, both
//             inconsistent with the body's dword stores and the contiguous
//             raw table; recorded as width conflicts.
//   0069ebb4  render_palette_data_pointer_0069ebb4: 4-byte pointer cell; raw
//             PE BSS (not file-backed). Body stores the 005346d0 result there,
//             reloads it as the row-scaling source base for the 256-row loop,
//             and in the scaled path replaces it with the local 0x400-byte
//             output buffer address. Ghidra Global::DAT_0069ebb4 reports
//             undefined1* 4 bytes, conflict=false, consumer 005400b0 only.
//
// Unowned direct callees exposed on admission (transport declarations only;
// no provider definitions created):
//   00540280  callee_00540280(std::uint32_t scale): body 00540280..005402ae
//             (47 bytes), cdecl one stack dword, plain ret, void result
//             (Ghidra inferred __stdcall disproved). It compares the argument
//             with [0069ecb8]; when different, it writes a 256-byte table at
//             0069ebb8: byte[i] = (uint8_t)((i*scale)>>8) using sar, then
//             stores scale at 0069ecb8. Both cells have no prior C++ owner.
//   005402b0  callee_005402b0(std::uint8_t* dst, const std::uint8_t* src,
//             std::int32_t factor): body 005402b0..005402f6 (71 bytes), cdecl
//             three stack dwords, plain ret, void result (Ghidra inferred
//             __stdcall disproved). For each of four bytes it computes
//             dst[k] = (uint8_t)((int32(src[k]) * factor) >> 8) using
//             imul/sar, leaving the upper 24 bits of each intermediate
//             unobserved; called by this body 256 times in the scaled path
//             (local buffer + 4*i as dst, palette source + 4*i as src, arg4
//             as factor). No prior C++ owner found.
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

extern std::uint32_t render_choptex_color_005dfb7c;
extern RenderChopTex* render_choptex_handle_006a6450;
extern std::uint32_t render_shape_transfer_table_005ded08[8];
extern std::uint32_t* render_palette_data_pointer_0069ebb4;

std::uint32_t __cdecl render_descriptor_bits_00537f90(const void* descriptor);
std::uint32_t* __cdecl render_getclutptr_from_resource_005346d0(
    const void* descriptor, std::uint32_t* palette);
RenderChopTex* __cdecl render_choptex_create_00572a90(
    std::int32_t width, std::int32_t height, std::int32_t depth, std::uint32_t flags);
std::int32_t __cdecl render_choptex_draw_00572b40(
    RenderChopTex* chop, const void* shape, std::int32_t x, std::int32_t y,
    std::int32_t dst_w, std::int32_t dst_h);
void __cdecl render_shape_transfer_00571630(
    const void* shape, std::int32_t x, std::int32_t y, const void* const* table);
void __cdecl callee_00540280(std::uint32_t scale);
void __cdecl callee_005402b0(
    std::uint8_t* dst, const std::uint8_t* src, std::int32_t factor);

void __cdecl callee_005400b0(std::uint32_t a1, std::uint32_t a2,
    std::uint32_t a3, std::uint32_t a4);
}
