// Owner declarations for Run2177 (boundary of 00448110).
// Requested exact symbol in build-2167.log:
//   ?callee_00448110@porsche@@YIXPAX0PBM@Z
//   (void __fastcall porsche::callee_00448110(void*, void*, float const*))
// The 164-byte body 00448110..004481b3 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, one stack pointer argument
// (float array) is consumed by ret 4, and the result is void. Caller:
// Run2146's owner header declares the exact symbol and ABI; no alignment
// needed. The target was unprovided: absent from source/recovered/functions.json,
// no real definition in non-probe source/recovered or runs/*/*.cpp (Run2146
// only declares and calls it), unresolved in build-2167.log. No 3DNow!, no
// external handler jump, no mid-function entry, no overlapping or interior
// index entry; gen-body needed no supplement because automatic-index
// body_bytes=164 matches the SHA-checked file-backed PE bytes.
//
// Reused provided callee:
//   0053d570 splash_progress_driver_draw_0053d570(std::uint32_t, std::int32_t,
//            std::int32_t) void __cdecl; canonical porsche/splash_progress.hpp;
//            admitted SECT25 bridge (Run890). The body pushes three dwords and
//            cleans them with add esp,0xc.
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition was created):
//   005400b0 callee_005400b0: 458-byte body 005400b0..00540279; four stack
//            dwords, plain ret (cdecl; Ghidra's inferred __stdcall is disproved
//            by plain ret and the caller's add esp,0x10), void result. No
//            definition in functions.json, non-probe source/recovered,
//            runs/*/*.cpp or admitted libraries.
//
// Data-cell owners/conflicts:
//   005b23f8 rectangle_zero_005b23f8 (const float, raw PE bytes 00000000 =
//            0.0f; admitted entry-289 SECT5 ?rectangle_zero_005b23f8@porsche@@3MB,
//            Run382 rectangle.cpp owner). Spelling conflicts recorded:
//            non-const rectangle_zero_005b23f8 (3MA), const_005b23f8,
//            constant_005b23f8, float_005b23f8, audio_voice_zero_005b23f8,
//            float_zero_005b23f8, mix_zero_005b23f8, data_005b23f8 (float and
//            uint32 views), session_cell_005b23f8, startup_frame_zero_005b23f8
//            and startup_vtable_float_005b23f8 all alias the one 4-byte cell.
//   005b38ec session_probe_threshold_005b38ec (const float, raw PE bytes
//            00006040 = 0x40600000 = 3.5f; admitted entry-289 SECT3
//            ?session_probe_threshold_005b38ec@porsche@@3MB, Run1010
//            session_player_selection_1010.cpp definition). Conflicts:
//            Run1573 startup_data_1573.cpp defines non-const 3MA float;
//            Run1712 alternatename aliases 3MA onto the admitted 3MB symbol;
//            Run1557 declares non-const float. The admitted const spelling is
//            reused; the fixture definition is proof-only transport.
#pragma once
#include <cstdint>
#include "porsche/splash_progress.hpp"
namespace porsche {
extern const float rectangle_zero_005b23f8;
extern const float session_probe_threshold_005b38ec;
void __cdecl callee_005400b0(std::uint32_t a1, std::uint32_t a2,
    std::uint32_t a3, std::uint32_t a4);
}
