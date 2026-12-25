// Owner declarations for Run2081 (boundary of 0056ca50).
// Requested exact symbol in build-2041.log:
//   ?sink_0056ca50@porsche@@YAXPAXIH@Z
//   (void __cdecl porsche::sink_0056ca50(void*, unsigned int, int))
// The 166-byte body at 0056ca50..0056caf6 matches that cdecl ABI: three stack
// arguments (data pointer, mode, count), plain RET (caller cleans 12), void
// result. Run1733 declares the same symbol as void __cdecl sink_0056ca50(
// void*, uint32, int32) and calls it at two sites, so no caller alignment is
// needed.
//
// Existing unowned direct callee that admission would expose:
//   0056cb00  callee_0056cb00: 469-byte body 0056cb00..0056ccd5, no stack
//             arguments, plain RET, no receiver (ECX is overwritten at entry);
//             builds internal BSS tables and sets 006a5ff4=1. It has no
//             registry owner, no non-probe source/recovered definition and no
//             runs/*/*.cpp definition; Ghidra prototypes.h infers
//             void __stdcall FUN_0056cb00(void), but with zero arguments the
//             caller/callee stack behaviour is identical for cdecl/stdcall.
//             Transport declaration below uses the project's cdecl spelling.
//
// New data cells with no prior source owner found (only Ghidra DAT_ labels):
//   006a5ff4  stream_init_flag_006a5ff4 (uint32 BSS; 0 triggers callee_0056cb00)
//   006a63f8  stream_mode_word_006a63f8 (uint32 BSS; receives mode argument)
//   006b4f60  stream_header_word_006b4f60 (uint32 BSS; big-endian first word
//             built from data[0..3])
//   006b4f80  stream_scale_word_006b4f80 (uint32 BSS; ((frame_scale<<15) *
//             chunk_scale) fixed-point result)
//   006b4f84  stream_output_weights_006b4f84[63] (uint32 BSS array,
//             006b4f84..006b507f; loop destination, Ghidra DAT_006b4f84)
//   006b5080  stream_data_pointer_006b5080 (uint32 BSS; stores data+4 bits)
//   006b5084  stream_chunk_word_006b5084 (uint32 BSS; stores 0x20)
//   005bed70  stream_frame_scale_005bed70 (file-backed .rdata const uint32;
//             PE value 0x00000008; Ghidra DAT_005bed70 int)
//   005bed74  stream_frame_index_table_005bed74[63] (file-backed .rdata const
//             uint32 array; PE values 0x10,0x13,0x16,...,0x53; ends at
//             005bee6f before Ghidra DAT_005bee70; Ghidra DAT_005bed74)
//   005e283c  stream_chunk_scale_005e283c (file-backed .rdata const uint32;
//             PE value 0x00002000; Ghidra DAT_005e283c int)
//   005e2840  stream_chunk_coefficient_table_005e2840[63] (file-backed .rdata
//             const uint32 array; PE values 0x1712,...,0x1a463; ends at
//             005e293b before Ghidra DAT_005e2940; Ghidra DAT_005e2840)
// No competing source owner found for any of these cells; Ghidra globals.h
// labels record the provisional names/conflicts.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t stream_init_flag_006a5ff4;
extern std::uint32_t stream_mode_word_006a63f8;
extern std::uint32_t stream_header_word_006b4f60;
extern std::uint32_t stream_scale_word_006b4f80;
extern std::uint32_t stream_output_weights_006b4f84[63];
extern std::uint32_t stream_data_pointer_006b5080;
extern std::uint32_t stream_chunk_word_006b5084;
extern const std::uint32_t stream_frame_scale_005bed70;
extern const std::uint32_t stream_frame_index_table_005bed74[63];
extern const std::uint32_t stream_chunk_scale_005e283c;
extern const std::uint32_t stream_chunk_coefficient_table_005e2840[63];
void __cdecl callee_0056cb00();
}
