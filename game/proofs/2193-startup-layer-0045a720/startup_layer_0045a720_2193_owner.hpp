// Owner declarations for Run2193 (body of 0045a720).
// Exact unresolved symbol in the canonical build-game.log
// (porsche_game_entry_bridges.lib(startup_layer_0045d2b0_2187.obj) LNK2019):
//   ?callee_0045a720@porsche@@YIIPAX0MI@Z
//   (unsigned int __fastcall porsche::callee_0045a720(void*, void*, float, unsigned int))
// The 216-byte body 0045a720..0045a7f7 matches the requested fastcall ABI:
// ECX is the receiver (cursor-like object), EDX is ignored, float value at
// [ebp+8], uint32 flag at [ebp+0xc], ret 8, and the 32-bit packed result is
// returned in EAX. The target was unprovided at handoff: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, and unresolved in build-game.log.
// No 3DNow!, no external handler jump, no mid-function entry and no
// overlapping or interior index entry; gen-body needed no supplement because
// the automatic-index extent matches the SHA-checked file-backed PE bytes.
//
// Caller declaration alignment: Run2187's owner header declares
//   std::uint32_t __fastcall callee_0045a720(void* self, void* unused_edx,
//                                           float value, std::uint32_t flag);
// which matches this body and the build symbol exactly; no caller declaration
// needs alignment. The second automatic-index caller 0045d2e0 is unprovided.
// dumpbin /symbols on both /Od and /O2 body objects confirms the exact defined
// symbol ?callee_0045a720@porsche@@YIIPAX0MI@Z, plus undefined externs
// ?sky_blend_scale_005b3e68@porsche@@3MB and ?data_005b3e64@porsche@@3MA.
//
// Existing canonical data-cell owner reused:
//   005b3e68 sky_blend_scale_005b3e68 (float const 65536.0f, raw PE bytes
//            00 00 80 47 = 0x47800000; canonical owner is Run920
//            sky_select_blend_920.cpp, which replaces frozen Run917). The
//            canonical declaration in runs/917-sky-select-and-blend/
//            sky_select_blend_917.hpp is `extern const float
//            sky_blend_scale_005b3e68;` in namespace porsche. Title/name reused.
//
// Unowned data cell admission would expose (no source owner or competing
// spelling found in the registry, manifest source list, or runs/*/*.cpp):
//   005b3e64 data_005b3e64 (readonly file-backed float in .rdata; raw PE bytes
//            9c 53 49 36 = 0x3649539c = 3.000000106112566e-06f). Ghidra only
//            records undefined DAT_005b3e64 (consumers: 0045a720, 0045a800,
//            0045d2e0, 0045d3b0). The body compares a table float against this
//            cell with fcomp/fnstsw/test AH,0x41. No prior provider exists.
//            This packet uses `extern float data_005b3e64;` matching the
//            data-pass owner convention (e.g. Run2126/Run2162 data_005b3e0c);
//            exact mangled symbol is ?data_005b3e64@porsche@@3MA.
//
// Unowned direct callees admission would expose: none (the body has no call
// instructions; its only relocations are the two absolute data operands
// 005b3e68 and 005b3e64).
#pragma once
#include <cstdint>
namespace porsche {
extern const float sky_blend_scale_005b3e68;
extern float data_005b3e64;
}
