// Owner declarations for Run2146 (boundary of 00448010).
// Requested exact symbol in build-2135.log:
//   ?callee_00448010@porsche@@YIXPAX0II@Z
//   (void __fastcall porsche::callee_00448010(void*, void*, unsigned int,
//                                              unsigned int))
// The 253-byte body 00448010..0044810c is thiscall-shaped fastcall:
// ECX is the receiver (the Run2115 caller passes self+0x98), EDX is ignored,
// two stack dwords are consumed by ret 8, and the result is void. The first
// stack dword is used as the base pointer of 0x34-byte records indexed by the
// 0xc-byte descriptor's first dword; the second stack dword is a float-array
// pointer forwarded to 00448110. The build mangling keeps both as uint32_t;
// the existing Run2115 caller declaration matches exactly, so no caller
// declaration needs alignment.
//
// Reused provided callees (all defined in the admitted entry-289 library):
//   00535fb0 callee_00535fb0(void*, void*, void*, void*)
//            fastcall ECX receiver + EDX + two stack pointers, ret 8,
//            void result (Run1235 provider SECT3).
//   005345a0 child_005345a0(void*, void*)
//            cdecl two stack pointers, plain ret, returns void* in EAX
//            (Run1190 provider SECT3).
//   00534480 render_display_texture_bind_00534480(void*)
//            cdecl one stack pointer, plain ret, void (canonical
//            porsche/render_display.hpp; admitted SECT1B wrapper calling
//            SECT15 render_descriptor_bind_00534480). Conflicts recorded:
//            Run374/Run1590 declare uint32 __cdecl
//            render_descriptor_bind_00534480(void*); porsche/splash_progress.hpp
//            declares int32 __cdecl splash_progress_bind_texture_00534480(uint32).
//            This body ignores the return value.
//   0053d570 splash_progress_driver_draw_0053d570(uint32, int, int)
//            cdecl three stack dwords, plain ret, void (canonical
//            porsche/splash_progress.hpp; Run890 provider SECT25).
//   00534550 window_shutdown_prepare_00534550()
//            cdecl no stack args, plain ret, uint32 return (canonical
//            porsche/window_shutdown.hpp; admitted SECT7 in porsche_original).
//            Conflict recorded: porsche/splash_progress.hpp declares void
//            splash_progress_driver_frame_end_00534550(), an admitted
//            recovered_links wrapper at SECT25 that forwards to 00534550;
//            this body ignores the return.
//   00533f80 render_display_release_texture_00533f80(void*)
//            cdecl one stack pointer, plain ret, void (canonical
//            porsche/render_display.hpp; admitted SECT5 wrapper calling
//            render_resource_release_texture_00533f80 SECT7). Conflicts
//            recorded: Run494/Run1733 declare uint32 __cdecl
//            render_resource_release_texture_00533f80(void*);
//            porsche/splash_progress.hpp declares void
//            splash_progress_release_texture_00533f80(uint32). Return ignored.
//   00535ff0 callee_00535ff0(void*, void*)
//            fastcall ECX receiver, EDX ignored, plain ret, void (Run1236
//            provider SECT3).
//
// Unowned direct callee admission would expose:
//   00448110 callee_00448110(void*, void*, const float*)
//            fastcall ECX receiver, EDX ignored, one stack float-array
//            pointer, ret 4, void result. 164-byte body 00448110..004481b3
//            reads cell 005b23f8 and calls 0053d570/005400b0; absent from
//            functions.json, non-probe source/recovered and runs/*/*.cpp
//            definitions; no canonical porsche/ declaration. Transport
//            declaration only.
//
// No absolute data cells are referenced by 00448010; receiver fields
// [self], [self+4] and the caller-owned records/objects are caller memory.
// No 3DNow!, no external handler jump, no mid-function entry and no data-cell
// owner conflict.
#pragma once
#include <cstdint>
#include "porsche/render_display.hpp"
#include "porsche/splash_progress.hpp"
#include "porsche/window_shutdown.hpp"
namespace porsche {
void __fastcall callee_00535fb0(void* self, void* unused_edx, void* out1, void* out2);
void* __cdecl child_005345a0(void* self, void* argument);
void __fastcall callee_00535ff0(void* self, void* unused_edx);
void __fastcall callee_00448110(void* self, void* unused_edx, const float* values);
}
