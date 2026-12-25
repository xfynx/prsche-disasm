// Owner declarations for Run2149 (boundary of 00423af0).
// Requested exact symbol in build-2135.log:
//   ?sink_00423af0@porsche@@YIXPAX0III@Z
//   (void __fastcall porsche::sink_00423af0(void*, void*, unsigned int,
//    unsigned int, unsigned int))
// The 264-byte body 00423af0..00423bf8 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, three stack dwords are read at
// [esp+0x24], [esp+0x28] and [esp+0x2c] (the third read as float bits), and
// the only exit is ret 0xc (void return). Caller declarations Run1687,
// Run1709, Run1775 and Run2139 already use the exact same symbol and ABI; no
// caller declaration needs alignment. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, and UNDEF in the admitted a2135 libraries.
// No canonical porsche/ declaration exists for this VA.
//
// Reused provided callees (all defined in admitted entry-289 bridges):
//   004367e0 tiny_copy_c_004367e0 (Run965; fastcall ECX receiver + one
//            uint32* out, ret 4, void; SECT5 symbol
//            ?tiny_copy_c_004367e0@porsche@@YIXPAX0PAI@Z).
//   004367c0 tiny_pair_b_004367c0 (Run962; fastcall ECX receiver + two
//            uint32 args, ret 8, void; SECT6 symbol
//            ?tiny_pair_b_004367c0@porsche@@YIXPAX0II@Z).
//   005a0f98 audio_stream_ftol_005a0f98 (Run522; cdecl int64, consumes live
//            ST0 with RC=chop; SECT6 symbol
//            ?audio_stream_ftol_005a0f98@porsche@@YA_JXZ).
// Owner-spelling conflicts recorded for 005a0f98: Run2127 also uses
// audio_stream_ftol_005a0f98; other declarations use startup_vtable_callee_
// 005a0f98 (int64 cdecl) and ftol_005a0f98 (int cdecl); all one VA. The
// admitted symbol is the int64 __cdecl form reused here.
// Unowned direct callees admission would expose: none.
//
// Data cells:
//   0060c98c new run-local std::int32_t data_0060c98c (BSS global, raw value
//            0; no owner in functions.json, canonical/run headers, runs or
//            admitted a2135 libraries; Ghidra DAT_0060c98c). Stores the low
//            __ftol result; no provider definition is introduced.
//   0060c998 new run-local std::uint8_t data_0060c998 (BSS flag byte, raw
//            value 0; no owner found; Ghidra DAT_0060c998). Bit 0 gates the
//            one-time ftol conversion.
// No data-cell owner conflicts for these two cells.
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t data_0060c98c;
extern std::uint8_t data_0060c998;

void __fastcall tiny_copy_c_004367e0(void* self, void* unused_edx,
    std::uint32_t* out);
void __fastcall tiny_pair_b_004367c0(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
}
