// Owner declarations for Run2234 (body of 004a0110).
// Requested exact symbol in build-game-2212.log (exposed by Run2064):
//   ?sink_004a0110@porsche@@YAXPAX0@Z
//   (void __cdecl porsche::sink_004a0110(void*, void*))
// The 387-byte body 004a0110..004a0292 matches the requested cdecl ABI:
// two caller-cleaned stack pointers ([ebp+8] output record, [ebp+0xc] source
// state), plain RET, void result. Caller Run2064 pushes source then out_record
// and cleans both; no ECX receiver is used. Target was unprovided: absent
// from source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, unresolved in build-game-2212.log. No
// 3DNow!, no external handler jump, no mid-function entry, no overlapping or
// interior index entry; automatic-index body_bytes=387 matches the SHA-checked
// file-backed PE bytes.
//
// Reused canonical declarations/providers (all admitted in canonical build):
//   00606ac4 startup_sequence_word_00606ac4 (porsche/startup_sequence.hpp
//            std::uint32_t; conflicts: Run1414 startup_time_00606ac4, Run1286
//            session_cell pointer/array, Run1567 array[0x400], Run1680
//            global_00606ac4 reference; canonical scalar reused)
//   005b23f0 render_surface_half_005b23f0 (Run511 const float 0.5f; conflicts:
//            Run1570 audio_voice_selector_scale non-const, const_/float_/
//            data_/session_cell_ spellings, Ghidra DAT_005b23f0)
//   005b3e68 sky_blend_scale_005b3e68 (Run920 const float 65536.0f; no
//            competing spelling found)
//   005b2428 data_005b2428 (Run1873 float 1000.0f; no competing spelling found)
//   005b23f8 rectangle_zero_005b23f8 (Run382 const float 0.0f; conflicts:
//            Run1873 aliases const_/constant_/float_/startup_frame_zero_ and
//            Run1712 audio_voice_zero_/float_zero_/data_ to it; Ghidra DAT_005b23f8)
//   005b2448 sky_map_minus_half_005b2448 (Run911 const float -0.5f; conflicts:
//            Run1873 float_005b2448 alias, Run1286/1443 session_cell/float_
//            const spellings)
//   005b242c startup_limit_005b242c (Run1873 non-const float 100.0f; conflicts:
//            Run1873 separately defines const float const_005b242c and
//            float_005b242c, aliases point float_/const_ to startup_limit but
//            both symbols also have definitions in the same admitted pass;
//            Run1411/1444 const_005b242c/float_005b242c; Ghidra DAT_005b242c)
//   005a0f98 audio_stream_ftol_005a0f98 (Run522 canonical cdecl int64(),
//            consumes live ST0 with chop rounding and returns EDX:EAX)
// Unowned direct callee admission would expose:
//   0049fe60 callee_0049fe60: 440-byte body 0049fe60..004a0017; cdecl two
//            stack pointers (int* 9-dword source, unsigned short* 4-word
//            output), plain RET; Ghidra inferred __stdcall incorrectly (the
//            Run2234 call site cleans with add esp,8). Body calls 5624b0 twice.
//            No prior definition or canonical porsche/ declaration.
// No registry, canonical header or production build file is modified.
#pragma once
#include <cstdint>
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern const float render_surface_half_005b23f0;
extern const float sky_blend_scale_005b3e68;
extern float data_005b2428;
extern const float rectangle_zero_005b23f8;
extern const float sky_map_minus_half_005b2448;
extern float startup_limit_005b242c;

void __cdecl callee_0049fe60(int* param_1, unsigned short* param_2);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
}
