// Owner declarations for Run2183 (body of 004672f0).
// Requested exact symbol in build-2167.log:
//   ?sink_004672f0@porsche@@YIIPAX0IIIIIIII@Z
//   (unsigned int __fastcall porsche::sink_004672f0(void*, void*, uint32 x8))
// The 372-byte body 004672f0..00467463 matches the requested fastcall ABI:
// ECX is receiver self, EDX is ignored, eight stack dwords are consumed by
// RET 0x20, and EAX returns the 0x138-byte program object pointer (or zero on
// its allocation failure). The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run1658/Run1778/Run1984 only declare and
// call it), and unresolved in build-2167.log. No 3DNow!, no external handler
// jump, no mid-function entry and no overlapping or interior index entry.
// gen-body needed no supplement: automatic-index body_bytes=372 matches the
// SHA-checked file-backed PE bytes.
//
// Canonical porsche/ declaration reused:
//   0059ef90 porsche/application_alloc.hpp startup_network_allocate_0059ef90
//            (void* __cdecl(uint32); admitted porsche_original.lib defines it;
//            conflicts: render_allocate_0059ef90 and
//            render_display_allocate_0059ef90 in other canonical headers)
//
// ABI corrections proved by the body (canonical cdecl declarations are
// disproved by the original callee bodies and this caller's stack contract):
//   00538d10  render_display_surface_ctor_00538d10 body starts with
//             `mov esi,ecx`, reads its stack arg at [esp+8] and ends `ret 4`.
//             Real ABI: void* __fastcall(void*, void*, uint32) with ECX=
//             surface and one stack dword (driver_field). porsche/
//             render_display.hpp and Run503 declare/define the cdecl spelling
//             ?render_display_surface_ctor_00538d10@porsche@@YAPAXPAXI@Z.
//             The corrected fastcall spelling
//             ?render_display_surface_ctor_00538d10@porsche@@YIPAXPAX0I@Z is
//             currently unprovided and is exposed by this packet. Caller
//             declarations that must be aligned before admission:
//             source/include/porsche/render_display.hpp,
//             runs/484-render-constructor-repair/render_display_484.hpp/.cpp,
//             runs/496-render-present-caller-repair/render_display_496.hpp/.cpp,
//             runs/503-render-surface-construction/render_surface_503.hpp/.cpp
//             (provider currently cdecl), and source/recovered/Porsche.exe/
//             render_display.cpp (model call).
//   00466e80  render_display_local_transform_00466e80 body is
//             `mov eax,[esp+4]; mov [ecx],eax; ret 4`: fastcall ECX receiver +
//             one stack dword. porsche/render_display.hpp, Run484/Run496 and
//             porsche_original.lib define the cdecl spelling
//             ?render_display_local_transform_00466e80@porsche@@YAXPAXI@Z.
//             The corrected fastcall spelling
//             ?render_display_local_transform_00466e80@porsche@@YIXPAX0I@Z is
//             unprovided and matches the concurrent Run2168 correction.
//             Caller declarations to align: porsche/render_display.hpp,
//             runs/484-render-constructor-repair/render_display_484.hpp/.cpp,
//             runs/484-render-constructor-repair/render_transform_484.hpp/.cpp
//             (provider currently cdecl), runs/496-render-present-caller-repair/
//             render_display_496.hpp/.cpp, runs/2168-startup-layer-00466e60/
//             startup_layer_00466e60_2168_owner.hpp, and source/recovered/
//             Porsche.exe/render_display.cpp.
//   00538da0  original body uses ECX=surface, six stack dwords and `ret 0x18`.
//             Reused admitted Run511 fastcall owner spelling/signature
//             render_surface_init_bits_00538da0 (unsigned int __fastcall(void*,
//             void*, uint32 x6)), which matches the real ABI. The same VA also
//             has a canonical cdecl wrapper named
//             render_display_surface_init_00538da0 (porsche/render_display.hpp,
//             Run484/Run496/Run511); that name is an adapter, not the original
//             body ABI, and is recorded as a conflicting owner.
//
// Unowned direct callee admission would expose:
//   004661e0 sink_004661e0 (56-byte body, fastcall ECX=object, EDX ignored,
//            plain RET, returns EAX=ECX; copies nine dwords from 0x005bb2d0
//            into [object] and [object+0x30], zeroes +0x24/+0x28/+0x2c and
//            +0x54/+0x58/+0x5c). It is not referenced by any admitted caller yet,
//            so it is absent from build-2167.log's unresolved list; it will be
//            exposed on admission. No definition exists in functions.json,
//            non-probe source/recovered or runs/*/*.cpp.
//
// Canonical data cells reused:
//   00619780 render_display_mode_index_00619780 (uint32 scalar;
//            porsche/render_activate.hpp; admitted porsche_original.lib SECT3)
//   00619784 render_display_actual_width_00619784 (uint32 scalar;
//            porsche/render_display.hpp; admitted porsche_original.lib SECT3)
//   00619788 render_display_actual_height_00619788 (uint32 scalar;
//            porsche/render_display.hpp; admitted porsche_original.lib SECT3)
//   00619784/00619788 conflicts recorded by earlier packets: Run1568 declares
//            both as uint32[0x400] arrays and Run1580 aliases pointer spellings
//            (?render_display_actual_width_00619784@porsche@@3PAIA and the
//            height analogue). 00619780 has no conflicting owner found.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::uint32_t render_display_mode_index_00619780;
extern std::uint32_t render_display_actual_width_00619784;
extern std::uint32_t render_display_actual_height_00619788;

void* __fastcall render_display_surface_ctor_00538d10(
    void* self, void* unused_edx, std::uint32_t driver_field);
void __fastcall render_display_local_transform_00466e80(
    void* self, void* unused_edx, std::uint32_t value);
void* __fastcall sink_004661e0(void* self, void* unused_edx);
unsigned int __fastcall render_surface_init_bits_00538da0(
    void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5, std::uint32_t a6);
}
