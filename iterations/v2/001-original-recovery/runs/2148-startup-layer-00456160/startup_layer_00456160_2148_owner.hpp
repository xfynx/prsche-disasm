// Owner declarations for Run2148 (boundary of 00456160).
// Requested exact symbol in build-2135.log:
//   ?startup_vtable_callee_00456160@porsche@@YIPAXPAX0HH@Z
//   (void* __fastcall porsche::startup_vtable_callee_00456160(
//        void*, void*, int, int))
// The 258-byte body 00456160..00456261 is thiscall-shaped fastcall: ECX is
// the receiver, EDX is ignored, two stack dwords are consumed by ret 8, and
// EAX returns the first stack argument (the output pointer). The build
// mangling keeps both stack parameters as int (H H); the body proves they are
// actually pointers: arg1 is an output pair of dwords (written at +0 and +4),
// and arg2 is a const float* read at offsets 0 and 8. This matches Run1469's
// existing declaration and caller (both pointers passed through int-typed
// parameters); no caller alignment is needed and the exact build spelling is
// preserved.
//
// Reused canonical/admitted data owners (no direct callees):
//   005b23f8 rectangle_zero_005b23f8 (const float 0.0f; raw PE bytes
//            00 00 00 00; admitted symbol ?rectangle_zero_005b23f8@porsche@@3MB
//            SECT5). Conflicts recorded: audio_voice_zero_005b23f8
//            (Run1573/Run1316), const_005b23f8, constant_005b23f8,
//            float_005b23f8, data_005b23f8 (float Run1471 and uint32 view
//            Run1155/Run1167), float_zero_005b23f8, mix_zero_005b23f8,
//            session_cell_005b23f8, startup_frame_zero_005b23f8,
//            startup_vtable_float_005b23f8 (non-const float), and Ghidra's
//            global; this packet reuses the canonical admitted spelling.
//   005b2468 audio_coded_quarter_005b2468 (const std::uint32_t 0x3e800000;
//            raw PE bytes 00 00 80 3e = 0.25f; admitted symbol
//            ?audio_coded_quarter_005b2468@porsche@@3IB). Conflicts recorded:
//            data_005b2468 (uint32), constant_005b2468 (float),
//            float_005b2468 (const float), session_cell_005b2468 (pointer),
//            aliased by /alternatename in several data-owner runs to the
//            admitted uint32 storage; this packet reuses the admitted const
//            uint32 spelling.
//   005b2464 session_cell_005b2464[4] (raw PE bytes 00 00 20 40 = 2.5f
//            float, 0x40200000; admitted symbol
//            ?session_cell_005b2464@porsche@@3PAEA, unsigned char* type).
//            Conflicts recorded: Run1553 declares const float
//            startup_scale_two_half_005b2464; Run1570/Run1574/Run1855/Run1873
//            define `unsigned char* session_cell_005b2464 = nullptr` (runtime
//            value 0, not raw 2.5f), and Run1712 adds /alternatename from the
//            const float spelling to the pointer symbol. Run1286 already
//            declares `unsigned char session_cell_005b2464[4]` (same 3PAEA
//            mangling), which this packet reuses and whose fixture pins the
//            raw 2.5f bytes; the admitted owner's nullptr initializer is
//            recorded as an unresolved semantic conflict.
//
// No 3DNow!, no external handler jump, no mid-function entry, no internal
// overlap and no unowned direct callees (the body has no calls).
#pragma once
#include <cstdint>
namespace porsche {
extern const float rectangle_zero_005b23f8;
extern const std::uint32_t audio_coded_quarter_005b2468;
extern unsigned char session_cell_005b2464[4];
}
