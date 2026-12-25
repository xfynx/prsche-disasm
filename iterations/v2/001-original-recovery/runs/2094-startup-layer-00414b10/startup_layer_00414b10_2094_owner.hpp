// Owner declarations for Run2094 (boundary of 00414b10).
// Requested exact symbol in build-2043.log:
//   ?sink_00414b10@porsche@@YAIIIIIPAX00I@Z
//   (unsigned int __cdecl(unsigned int, unsigned int, unsigned int,
//    unsigned int, void*, void*, void*, unsigned int))
// The 185-byte body at 00414b10..00414bc8 matches that cdecl ABI: plain RET,
// eight stack dwords at entry [esp+4..0x20], returns a boolean in EAX. Run1771
// (00406720) declares the same exact symbol and parameter shape and cleans
// 0x20 after the call, so no caller declaration or cleanup alignment is needed.
// Note that the body reads a3 ([esp+0xc]) as an x87 float bit pattern for the
// main path and treats a4 ([esp+0x10]) as an integer multiplier; a3/a4 types
// in the requested mangled name are unsigned but the x86 stack slot layout is
// identical and the body is preserved verbatim.
//
// Reused provided callee (admitted build a2044):
//   005a0f98  audio_stream_ftol_005a0f98() (Run522; std::int64_t __cdecl(void),
//             consumes ST0 with FISTP qword under forced chop and returns
//             EDX:EAX; admitted SECT6; also named ftol_005a0f98 in other runs).
// Reused canonical/owned data (admitted a2044):
//   00606ac4  startup_sequence_word_00606ac4 (uint32; porsche/startup_sequence.hpp;
//             startup_sequence.cpp definition, admitted SECT3). Owner conflicts:
//             startup_time_00606ac4 (uint32, Run1414), session_cell_00606ac4
//             (unsigned char[4] in Run1286 and pointer in Run1570), and
//             startup_sequence_word_00606ac4[0x400] array spelling in Run1567;
//             Run1537 also aliased session_cell_00606ac4 to startup_time_00606ac4.
//             The canonical scalar spelling is used here.
// New read-only table owners (no prior C++ owner for 005cc700..005cc7bf found):
//   005cc700  lod_weight_table_005cc700[7] = {0,1,2,4,8,16,32}
//   005cc71c  lod_inverse_table_005cc71c[7] = {32,32,16,8,4,2,1}
//   005cc738  lod_scale_table_005cc738[7] = uint bits {0,0x3f800000,0x3f000000,
//             0x3e800000,0x3e000000,0x3d800000,0x3d000000}
//   005cc754  lod_mask_table_005cc754[7] = {63,31,15,7,3,1,0}
//   005cc770  lod_index_table_005cc770[80] = 4 rows x 20 signed bytes (PE bytes
//             5cc770..5cc7bf; rows 0..3 selected by a2*20)
//   005cc718  lod_default_bits_005cc718 = 0x00000020 (overlaps the contiguous
//             original table region; separate fixture scalar keeps exact value)
//   005cc734  lod_default_one_005cc734 = 0x00000001 (same region)
//   005cc750  lod_default_scale_bits_005cc750 = 0x3d000000 (0.03125f; same region)
// The neighboring cell 005cc7c4 is owned by Run1668/Run1735 as
// startup_index_table_005cc7c4 (starts at 5cc7c4; this packet's tables end at
// 5cc7bf, so they do not overlap). The 4 bytes at 005cc7c0..005cc7c3 (255.0f)
// are not referenced by this body.
//
// No unowned direct callees: the only direct call is provided
// audio_stream_ftol_005a0f98. No 3DNow!, no external handler jump.
#pragma once
#include <cstdint>
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern const std::uint32_t lod_weight_table_005cc700[7];
extern const std::uint32_t lod_inverse_table_005cc71c[7];
extern const std::uint32_t lod_scale_table_005cc738[7];
extern const std::uint32_t lod_mask_table_005cc754[7];
extern const std::int8_t lod_index_table_005cc770[80];
extern const std::uint32_t lod_default_bits_005cc718;
extern const std::uint32_t lod_default_one_005cc734;
extern const std::uint32_t lod_default_scale_bits_005cc750;
std::int64_t __cdecl audio_stream_ftol_005a0f98();
}
