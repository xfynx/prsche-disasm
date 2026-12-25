// Owner declarations for Run2182 (body of 00478930).
// Requested exact symbol in build-2167.log:
//   ?sink_00478930@porsche@@YAXI@Z
//   (void __cdecl porsche::sink_00478930(unsigned int))
// The 354-byte body 00478930..00478a91 matches the requested cdecl ABI:
// ECX/EDX are ignored, one stack dword is read and caller-cleaned by the
// plain RET, and void is returned. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run1800 only declares and calls it), and
// unresolved in build-2167.log. No 3DNow!, no external handler jump, no
// mid-function entry and no overlapping or interior index entry. gen-body
// needed no supplement: automatic-index body_bytes=354 matches the
// SHA-checked file-backed PE bytes.
//
// Canonical porsche/ declarations reused:
//   0059ef90 porsche/application_alloc.hpp startup_network_allocate_0059ef90
//            (void* __cdecl(uint32); admitted porsche_original.lib defines it;
//            conflicts: render_allocate_0059ef90 and
//            render_display_allocate_0059ef90 in other canonical headers)
//   0059eff0 porsche/application_alloc.hpp application_allocate_array_0059eff0
//            (void* __cdecl(uint32); admitted porsche_original.lib defines it)
// Reused provided callees (admitted porsche_game_entry_bridges.lib):
//   005379f0 scene_mode_ctor_005379f0 (void* __fastcall(void*, void*),
//            accepts ECX receiver and ignores EDX; Run726 spelling). Duplicate
//            provider at the same VA: scene_blur_stage_acquire_005379f0 with
//            the same signature, also defined in the admitted bridge library.
//   00468240 scene_blur_program_ctor_00468240 (void* __fastcall(void*, void*,
//            uint32 x5), RET 0x14; Run726/Run736)
//   004685e0 scene_blur_program_setup_004685e0 (void __fastcall(void*, void*,
//            uint32 x6), RET 0x18; Run726/Run736)
//
// New data cells (no prior owner found in source/recovered or runs):
//   00628b60 data_00628b60 (uint32 count)
//   00628b64 data_00628b64 (uint32* allocation pointer)
//   00628b68 data_00628b68 (void* program pointer)
//   00628b6c data_00628b6c (void* stage pointer)
// No data-cell owner conflicts found for these four cells.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::uint32_t data_00628b60;
extern std::uint32_t* data_00628b64;
extern void* data_00628b68;
extern void* data_00628b6c;

void* __fastcall scene_mode_ctor_005379f0(void* self, void* unused_edx);
void* __fastcall scene_blur_program_ctor_00468240(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t c,
    std::uint32_t d, std::uint32_t e);
void __fastcall scene_blur_program_setup_004685e0(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t c,
    std::uint32_t d, std::uint32_t e, std::uint32_t f);
}
