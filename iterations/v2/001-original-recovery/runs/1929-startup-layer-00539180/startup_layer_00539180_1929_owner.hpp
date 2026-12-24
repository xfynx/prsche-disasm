// Owner declarations for Run1929 (boundary of 00539180).
// Requested exact spelling in build-1878.log:
//   ?sink_00539180@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00539180(void*, void*))
// matches the 36-byte body at 00539180..005391a3: ECX is the receiver, EDX is
// ignored, no stack arguments, plain ret, void return. It saves/restores ESI,
// calls the IAT slot 006bd970 with no arguments, then clears dword
// [[self+0x1c8]+0x14] and dword [render_driver_context_0069e0d4] to zero.
// Canonical porsche/ declarations reused:
//   006bd910  porsche/render_loader.hpp render_thrash_exports_006bd910[43]
//             (admitted owner source/recovered/Porsche.exe/render_loader.cpp);
//             slot 24 = 006bd970.
//   006bd970  porsche/render_display.hpp render_display_flush_006bd970
//             (void __stdcall(void)); matches the no-argument indirect call.
//             Endpoint name conflict recorded: porsche/game_setup.hpp
//             game_setup_render_prepare_006bd970 (void __stdcall(void)) has the
//             same ABI and slot, so no canonical endpoint name is silently
//             picked beyond the render_display spelling used by the fixture.
// Run-local data-cell declaration reused (no canonical porsche/ header):
//   0069e0d4  render_driver_context_0069e0d4 (void*; Run515 definition/header,
//             reused by Run518/Run525/Run797/Run979/Run1769). Ghidra
//             Global::DAT_0069e0d4 conflict=true variants: `int *` for 005390d0,
//             `int` for many consumers, `undefined4 *` for 00539180 and
//             `undefined4` for 00538ab0/00538ce0 over the same 4-byte cell.
//             The only C++ owner found is Run515's void* cell; recorded here
//             without changing its storage shape.
// No other data cells and no other unowned callees. No x87 use.
#pragma once
#include <cstdint>
#include "porsche/render_loader.hpp"
#include "porsche/render_display.hpp"

namespace porsche {
extern void* render_driver_context_0069e0d4;
}
