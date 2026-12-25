// Owner declarations for Run2111 (boundary of 00487330).
// Requested exact spelling in build-2090.log:
//   ?sink_00487330@porsche@@YIXPAX0PBX1@Z
//   (void __fastcall porsche::sink_00487330(void*, void*, const void*,
//    const void*))
// The 113-byte body at 00487330..004873a0 matches that ABI: ECX is the output
// record pointer, EDX is ignored/overwritten, stack arg1 at [esp+4] is point a,
// stack arg2 at [esp+8] is point b, the only exit is ret 8, and the return type
// is void (EAX is left holding b). No ABI correction.
// Caller alignment: Run2071 (00488a60) declares the same spelling and ABI and
// passes source then source+0xc; no caller declaration needs alignment.
// No canonical porsche/ declaration exists for 00487330.
// No direct callees (no call instructions).
// Data cells reused (both admitted bridge definitions; no new data owner):
//   005b23f8  rectangle_zero_005b23f8 (const float, raw PE bytes 00000000 =
//             0.0f; admitted ?rectangle_zero_005b23f8@porsche@@3MB SECT5 in
//             porsche_game_entry_bridges.lib). Owner-spelling conflicts
//             recorded: rectangle_zero_005b23f8 (Run382/Run1012), const_005b23f8
//             (Run1570/Run1574/Run1828, const float, with /alternatename
//             aliases constant_005b23f8, float_005b23f8,
//             rectangle_zero_005b23f8, session_cell_005b23f8,
//             startup_frame_zero_005b23f8), audio_voice_zero_005b23f8
//             (Run1573/Run1316), startup_vtable_float_005b23f8
//             (Run1458/Run1459, non-const float), data_005b23f8 (float in
//             Run1471/Run1155; uint32 view in Run1167), float_zero_005b23f8
//             (Run1331), mix_zero_005b23f8 (Run1332), and Ghidra's global
//             cell; all are one 4-byte cell. This packet reuses the admitted
//             rectangle_zero_005b23f8 symbol; the fixture definition is
//             proof-only transport.
//   005b24a8  _DAT_005b24a8 (float, raw PE bytes 0000803f = 1.0f; admitted
//             ?_DAT_005b24a8@porsche@@3MA SECT5 in
//             porsche_game_entry_bridges.lib). Duplicate owner conflict
//             recorded: the same admitted library also defines global
//             ::_DAT_005b24a8 (? _DAT_005b24a8@@3MA SECT3) at the same VA.
//             Other spelling conflicts recorded: data_005b24a8
//             (Run1282/1462/1464/1466/1468/1469/1471), startup_const_005b24a8
//             (Run1220/1223, uint32 view in some runs), audio_voice_one_005b24a8
//             (Run1316/1323), audio_voice_ratio_limit_005b24a8 (Run1311),
//             float_one_005b24a8 (Run1331), mix_unit_005b24a8 (Run1332),
//             const_005b24a8 (Run1425/1430/1433), session_scale_005b24a8
//             (Run1439-1442), float_005b24a8 (Run1443/1444),
//             startup_vtable_float_005b24a8 (Run1458), session_cell_005b24a8
//             (Run1286, 4-byte array), unit_scale_005b24a8 (const float),
//             and Ghidra DAT_005b24a8; all are one 4-byte cell. This packet
//             reuses the admitted porsche::_DAT_005b24a8 symbol; the fixture
//             definition is proof-only transport.
// No 3DNow!, no external handler jump, no mid-function entry.
// Behavior: stores byte flag = ([a+4] != 0.0f) at [self], copies a.x to
// [self+4] and a.z to [self+8], stores dx = b.x - a.x at [self+0xc] and
// dz = b.z - a.z at [self+0x10], stores dx*dx + dz*dz at [self+0x14], and
// stores 1.0f / (dx*dx + dz*dz) at [self+0x18] (recomputed from the rounded
// float dx/dz cells). ret 8.
#pragma once
#include <cstdint>
namespace porsche {
extern const float rectangle_zero_005b23f8;
extern float _DAT_005b24a8;
void __fastcall sink_00487330(void* self, void* unused_edx,
    const void* a, const void* b);
}
