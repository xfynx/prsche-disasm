// Owner declarations for Run2180 (boundary of 005391b0).
// Requested exact symbol in build-2167.log:
//   ?sink_005391b0@porsche@@YIXPAX0IIII@Z
//   (void __fastcall porsche::sink_005391b0(void*, void*, unsigned int,
//                                            unsigned int, unsigned int,
//                                            unsigned int))
// The 278-byte body 005391b0..005392c5 matches the requested fastcall ABI:
// ECX is the receiver (surface), EDX is ignored, four stack dwords are
// consumed by ret 0x10, and the result is void. Caller declarations in Run2082
// and Run2133 use this exact symbol and ABI; no caller alignment is needed for
// the target. The body was unresolved in build-2167.log. No 3DNow!, no external
// handler jump, no mid-function entry, no overlapping or interior index entry;
// gen-body needed no supplement because automatic-index body_bytes=278 matches
// the SHA-checked file-backed PE bytes.
//
// Callee ABI correction exposed (same conflict as Run2178):
//   00539c90 render_matrix_identity_00539c90: original 55-byte body
//            00539c90..00539cc6 writes 16 identity dwords through ECX and plain
//            ret. Run503 render_surface_503.hpp/.cpp declares/defines it as
//            void __cdecl(void*) (admitted SECT8 ?...@@YAXPAX@Z); Run503
//            constructors and Run506 call that cdecl facade. Run179 inferred
//            __fastcall. Corrected declaration: void __fastcall
//            render_matrix_identity_00539c90(void* matrix, void* unused_edx);
//            symbol ?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z is not
//            yet provided in a2167. Admission exposes it; Run503 header/source
//            and constructors, Run506 caller, and Run2178/Run2180 must align.
//
// Data-cell owners/conflicts:
//   005b24a8 reused global ::_DAT_005b24a8 (float, raw PE bytes 0000803f =
//            0x3f800000 = 1.0f; admitted entry-289 SECT3
//            ?_DAT_005b24a8@@3MA from Run221 original_scalars.cpp
//            __declspec(allocate(".orig$fc")) float _DAT_005b24a8 = 1.0f;).
//            Conflicts: admitted entry-289 SECT5 porsche::_DAT_005b24a8
//            defined by Run1128 transform_data_1128.cpp; non-admitted
//            porsche::_DAT_005b24a8 const (3MB) definitions in Run1570/Run1573;
//            and aliases audio_voice_one_005b24a8, audio_voice_ratio_limit,
//            const_005b24a8, float_005b24a8, session_cell_005b24a8,
//            session_scale_005b24a8, unit_scale_005b24a8, data_005b24a8,
//            float_one_005b24a8, startup_const_005b24a8,
//            startup_vtable_float_005b24a8 and mix_unit_005b24a8 exist across
//            data-owner runs. Global _DAT_005b24a8 is reused.
//   005bb894 data_005bb894, 005bb890 data_005bb890 and 005bb88c data_005bb88c
//            (new run-local declarations; no prior owner in functions.json,
//            canonical/run headers, runs or admitted libraries). Raw PE bytes:
//            005bb894 = 2efa0e3c (0x3c0efa2e), 005bb890 = 2efa0e3c
//            (0x3c0efa2e), 005bb88c = d00fc93f (0x3fc90fd0 = approx pi/2).
//            Fixture definitions are proof-only transport; no provider
//            definitions introduced.
#pragma once
#include <cstdint>
extern float _DAT_005b24a8;
namespace porsche {
extern float data_005bb894;
extern float data_005bb890;
extern float data_005bb88c;
void __fastcall render_matrix_identity_00539c90(void* matrix,
    void* unused_edx);
}
