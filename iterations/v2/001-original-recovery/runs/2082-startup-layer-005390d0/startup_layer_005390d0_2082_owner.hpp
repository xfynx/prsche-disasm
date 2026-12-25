// Owner declarations for Run2082 (boundary of 005390d0).
// Requested spelling in build-2041.log:
//   ?sink_005390d0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_005390d0(void*, void*))
// The 167-byte body uses ECX as receiver, ignores EDX, takes no stack
// arguments, and exits with a plain ret. No ABI correction.
//
// Canonical declarations reused:
//   006bd9b4 porsche/render_loader.hpp render_thrash_exports_006bd910[43]
//            (defined in source/recovered/Porsche.exe/render_loader.cpp);
//            slot 41 at offset +0xa4 is IAT entry _THRASH_clip@16.
//   005a0f98 audio_stream_ftol_005a0f98 (std::int64_t __cdecl(void),
//            Run522 header; admitted bridge definition matches the exact
//            symbol ?audio_stream_ftol_005a0f98@porsche@@YA_JXZ). It consumes
//            live ST0 and returns EDX:EAX.
// Data cell:
//   0069e0d4 render_driver_context_0069e0d4 (void*; Run515 definition/header,
//            admitted bridge symbol ?render_driver_context_0069e0d4@porsche@@3PAXA).
//            Ghidra DAT_0069e0d4 identity variants (int*, int, undefined4*,
//            undefined4) over the same 4-byte cell remain recorded as in
//            Run1929; the Run515 void* cell is reused.
//
// Unowned/original-ABI boundaries introduced with transport declarations:
//   005391b0 sink_005391b0 (fastcall ECX=receiver, EDX ignored, four stack
//            arguments, ret 0x10; Ghidra FUN_005391b0, 278 bytes). No owner or
//            prior declaration found in source/runs/admitted libraries.
//   005392d0 sink_005392d0 (fastcall ECX=receiver, EDX ignored, three stack
//            arguments, ret 0xc; Ghidra FUN_005392d0, 168 bytes). Owner
//            conflict: Run506 defines cdecl wrappers render_surface_config_005392d0
//            (unsigned int) and render_display_surface_config_005392d0 (void) at
//            the same VA, both taking the surface as a stack argument and using
//            plain ret. The original body at 005390d0 passes the receiver in ECX,
//            pushes three words and expects ret 0xc, so the cdecl wrappers
//            cannot satisfy this call ABI; the original-ABI boundary is declared
//            run-locally and the conflict is reported for admission.
#pragma once
#include <cstdint>
#include "porsche/render_loader.hpp"
namespace porsche {
extern void* render_driver_context_0069e0d4;
std::int64_t __cdecl audio_stream_ftol_005a0f98();
void __fastcall sink_005391b0(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d);
void __fastcall sink_005392d0(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t c);
}