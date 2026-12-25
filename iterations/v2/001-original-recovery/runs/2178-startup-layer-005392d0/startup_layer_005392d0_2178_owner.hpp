// Owner declarations for Run2178 (boundary of 005392d0).
// Requested exact symbol in build-2167.log:
//   ?sink_005392d0@porsche@@YIXPAX0III@Z
//   (void __fastcall porsche::sink_005392d0(void*, void*, unsigned int,
//                                             unsigned int, unsigned int))
// The 168-byte body 005392d0..00539377 matches the requested fastcall ABI:
// ECX is the receiver (surface), EDX is ignored, three stack dwords are
// consumed by ret 0xc, and the result is void. Caller declarations in Run2082
// and Run2083 use this exact symbol and ABI, so no caller alignment is needed
// for the target. The body was unresolved in build-2167.log. No 3DNow!, no
// external handler jump, no mid-function entry, no overlapping or interior
// index entry; gen-body needed no supplement because automatic-index
// body_bytes=168 matches the SHA-checked file-backed PE bytes.
//
// Owner conflict recorded (the VA is mapped in source/recovered/functions.json
// to Run506): Run506 render_matrix_506.cpp defines cdecl facades
// render_surface_config_005392d0 (unsigned int __cdecl(void*, uint, uint, uint))
// and render_display_surface_config_005392d0 (void __cdecl(void*, uint, uint,
// uint)) for this VA. Both put the surface on the stack and use plain ret; the
// original body uses ECX=surface and ret 0xc. porsche/render_display.hpp
// declares render_display_surface_config_005392d0 and Run484/Run496/source
// recovered render_display.cpp call that cdecl facade. Those cdecl callers and
// Run506's source/header/provider must be aligned to the original fastcall
// boundary if they are to name this original body; the Run2082/Run2083
// fastcall callers already match sink_005392d0.
//
// Callee ABI correction exposed:
//   00539c90 render_matrix_identity_00539c90: original 55-byte body
//            00539c90..00539cc6 uses ECX=matrix and plain ret (55B, writes
//            16 dwords identity matrix). Run503 render_surface_503.hpp/.cpp
//            declares/defines it as void __cdecl(void*) (admitted SECT8 symbol
//            ?render_matrix_identity_00539c90@porsche@@YAXPAX@Z); Run503's
//            constructors and Run506 render_matrix_506.cpp call that cdecl
//            facade. Run179 already inferred __fastcall. The corrected
//            declaration is void __fastcall render_matrix_identity_00539c90(
//            void* matrix, void* unused_edx); its symbol
//            ?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z is not yet
//            provided in a2167. Every caller/provider declaration must be
//            aligned to the fastcall signature (Run503 header/source and its
//            constructors, Run506 caller, and Run2178/Run2180 packets).
//
// Data-cell owner conflict:
//   005b2624 reused global ::_DAT_005b2624 (float, raw PE bytes 000080bf =
//            0xbf800000 = -1.0f; admitted entry-289 SECT3
//            ?_DAT_005b2624@@3MA from Run468 audio_fixed_vector_468.cpp
//            __declspec(allocate(".orig$fc")) float _DAT_005b2624=-1.0f).
//            Run506 README names Run468's global::_DAT_005b2624 as canonical.
//            Conflict: porsche::mix_negative_unit_005b2624 (Run1332 header;
//            admitted SECT4 ?mix_negative_unit_005b2624@porsche@@3MA defined
//            by Run1716 startup_data_corrected.cpp = -1.0f) names the same
//            4-byte cell under a different namespace/symbol. Global
//            _DAT_005b2624 is reused; fixture definition is proof-only.
#pragma once
#include <cstdint>
extern float _DAT_005b2624;
namespace porsche {
void __fastcall render_matrix_identity_00539c90(void* matrix,
    void* unused_edx);
}
