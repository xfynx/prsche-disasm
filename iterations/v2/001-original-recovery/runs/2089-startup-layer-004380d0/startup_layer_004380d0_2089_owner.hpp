// Owner declarations for Run2089 (boundary of 004380d0).
// Requested exact spelling in build-2041.log:
//   ?startup_vtable_callee_004380d0@porsche@@YIXPAX0HM@Z
//   (void __fastcall porsche::startup_vtable_callee_004380d0(void *, void *,
//    int, float))
// The 180-byte body matches that ABI: ECX is the receiver (self), EDX is
// ignored, two stack arguments are read ([ebp+8]=int a, [ebp+0xc]=float b),
// void return and the only exit is `ret 8` (callee cleans both stack dwords).
// Callers Run1458 (0043b110) and Run1471 (00438440) declare the exact requested
// symbol and push the float dword then the int index; no caller declaration
// needs alignment. Ghidra's zero-argument prototype is disproved by the stack
// argument reads, x87 clamp arithmetic and RET 8.
// No direct callees: the body makes no call instructions. It references two
// absolute data cells, both reused from admitted bridge SECT definitions:
//   005b23f8  rectangle_zero_005b23f8 (const float; raw PE bytes 00000000 =
//             0.0f; admitted symbol
//             ?rectangle_zero_005b23f8@porsche@@3MB SECT5 in the game-entry
//             bridges). Owner-spelling conflicts recorded: Run382/Run1012
//             rectangle_zero_005b23f8; Run1570/Run1574/Run1828 const_005b23f8
//             (const float) with /alternatename aliases constant_005b23f8,
//             float_005b23f8, rectangle_zero_005b23f8, session_cell_005b23f8,
//             startup_frame_zero_005b23f8; Run1573 audio_voice_zero_005b23f8;
//             Run1458 startup_vtable_float_005b23f8 (non-const float);
//             Run1471 data_005b23f8 (float); Run1155/Run1167 data_005b23f8
//             (uint32 view in Run1167); Run1316 audio_voice_zero_005b23f8;
//             Run1331 float_zero_005b23f8; Run1332 mix_zero_005b23f8; Ghidra
//             global cell. All are one 4-byte cell; this packet reuses the
//             admitted rectangle_zero_005b23f8 symbol and adds no competing
//             definition. The fixture definition is proof-only transport.
//   005b2778  audio_coded_gain_005b2778 (const std::uint32_t[2]; raw PE bytes
//             000000003fe00000 = double 0.5; admitted symbol
//             ?audio_coded_gain_005b2778@porsche@@3QBIB SECT3 in the game-entry
//             bridges). Owner-spelling conflicts recorded: Run552 defines
//             audio_coded_gain_005b2778[2] with {0,0x3fe00000}; Run1304 uses
//             audio_voice_clamp_low_005b2778 (double, aliased to
//             audio_coded_gain by Run1537/Run1723); Run1466/Run1471 use
//             data_005b2778 (double, aliased to audio_coded_gain by Run1828);
//             Ghidra DAT_005b2778. One 8-byte cell; this packet reuses the
//             admitted audio_coded_gain_005b2778 symbol and adds no competing
//             definition. The fixture definition is proof-only transport.
// Unowned direct callees admission would expose: none (no calls).
// No 3DNow!, no external handler jump, no mid-function entry.
#pragma once
#include <cstdint>
namespace porsche {
extern const float rectangle_zero_005b23f8;
extern const std::uint32_t audio_coded_gain_005b2778[2];
void __fastcall startup_vtable_callee_004380d0(void* self, void* unused,
    int a, float b);
}
