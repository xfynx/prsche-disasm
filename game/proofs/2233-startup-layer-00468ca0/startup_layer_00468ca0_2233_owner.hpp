// Owner declarations for Run2233 (body of 00468ca0).
// Requested exact symbol in build-game-2212.log (exposed by Run1669):
//   ?sink_00468ca0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00468ca0(void*, void*))
// The 395-byte body 00468ca0..00468e2a matches the requested fastcall ABI:
// ECX is receiver self, EDX is ignored, no stack arguments, plain RET, void
// result. Caller Run1669 sets ECX=edi and calls with no stack arguments.
// Target was unprovided: absent from source/recovered/functions.json, no real
// definition in non-probe source/recovered or runs/*/*.cpp, unresolved in
// build-game-2212.log. No 3DNow!, no external handler jump, no mid-function
// entry, no overlapping/interior index entry; automatic-index body_bytes=395
// matches the SHA-checked file-backed PE bytes.
//
// Reused canonical declarations/providers (all admitted in canonical build):
//   004611a0 callee_004611a0 (Run2165, cdecl void(void*))
//   00537890 render_driver_set_state2_00537890 (Run797, fastcall void(void*,void*,uint32), RET 4)
//   00459a70 callee_00459a70 (Run2164, fastcall unsigned int(void*,void*))
//   00466e60 callee_00466e60 (Run2168, fastcall void(void*,void*,uint32), RET 4)
//   00467230 sink_00467230 (Run1769, fastcall void(void*,void*,uint32), RET 4)
//   00468ae0 callee_00468ae0 (Run2169, fastcall void(void*,void*,void*), RET 4)
//   004672a0 sink_004672a0 (Run1893, fastcall void(void*,void*))
//   0044fea0 callee_0044fea0 (Run2163, cdecl void())
//   00657424 canonical arena word application_state_006573e8+0x3c (Run2078);
//            conflicts: Run1828 defines int data_00657424 separately, Run1712
//            aliases data_00657424 to global_00657424 reference, Ghidra DAT_00657424.
//   00628144 data_00628144 (Run1712/Run1828 std::uint32_t; conflicts: Run1649/1984
//            declare same exact cell, Ghidra DAT_00628144)
//   00628130 render_display_00628130 (porsche/render_startup.hpp RenderDisplay*;
//            conflicts: data_00628130 uint32/uint32*, application_core_00628130,
//            address view; canonical porsche_original.lib storage reused)
//   006197cc canonical render_mode_state_00619790+0x3c byte-range float cell
//            (porsche/render_mode.hpp, Run2078 reuse); conflict: storage split
//            float data_006197cc defined separately by Run2162, Ghidra DAT_006197cc.
//   005b2680 session_tick_scalar_005b2680 (Run1007 const std::uint32_t 0x3eaaaaab;
//            Run1873/1855 aliases float/uint32 spellings including 3MB->3IB);
//            conflicts: const float session_tick_scalar_005b2680, data_005b2680,
//            Ghidra DAT_005b2680.
//   005b251c session_float_005b251c (Run1873 non-const float 50.0f; conflicts:
//            const float float_005b251c, Run1286 pointer/array spelling, Run1444
//            const_005b251c, Ghidra DAT_005b251c)
//   00627f43 application_core_00627f43 (Run1828 std::uint8_t; conflict: separate
//            data_00627f43 definition in the same admitted pass, Ghidra DAT_00627f43)
//   0065742c data_0065742c (Run1828 int; conflicts: porsche_original
//            global_0065742c reference alias to arena +0x44, Run2131 reuses
//            bridge scalar data_0065742c, Ghidra DAT_0065742c)
//   00627e1c scene_flare_aux_00627e1c (Run882 void*; no competing owner found)
// Unowned direct callee admission would expose:
//   004275a0 callee_004275a0: 34-byte body 004275a0..004275c1; cdecl no
//            arguments, plain RET, returns unsigned char AL. Body calls 41e840
//            and uses 60ca3c; no prior definition/canonical header.
// No registry, canonical header or production build file is modified.
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
#include "porsche/render_mode.hpp"
#include "porsche/render_startup.hpp"
namespace porsche {
extern std::uint32_t data_00628144;
extern const std::uint32_t session_tick_scalar_005b2680;
extern float session_float_005b251c;
extern std::uint8_t application_core_00627f43;
extern std::int32_t data_0065742c;
extern void* scene_flare_aux_00627e1c;

unsigned char __cdecl callee_004275a0();
void __cdecl callee_004611a0(void* pointer);
void __fastcall render_driver_set_state2_00537890(void* cfg, void* unused_edx,
    std::uint32_t value);
unsigned int __fastcall callee_00459a70(void* self, void* unused_edx);
void __fastcall callee_00466e60(void* self, void* unused_edx,
    std::uint32_t value);
void __fastcall sink_00467230(void* self, void* unused_edx, unsigned int arg);
void __fastcall callee_00468ae0(void* self, void* unused_edx, void* child);
void __fastcall sink_004672a0(void* self, void* unused_edx);
void __cdecl callee_0044fea0();
}
