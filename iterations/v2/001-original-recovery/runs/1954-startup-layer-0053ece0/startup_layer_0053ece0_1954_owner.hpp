// Owner declarations for Run1954 (boundary of 0053ece0).
// Requested exact spelling in build-1932.log:
//   ?endpoint_0053ece0@porsche@@YAIIIIIII@Z
//   (unsigned int __cdecl porsche::endpoint_0053ece0(unsigned int,
//    unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))
// The 440-byte body is cdecl with six stack arguments: arg1 is a context
// pointer passed to the font calls, arg2 points to a record whose first byte
// gates the work, and arg3..arg6 are optional output pointers. After the
// gated setup it reads a returned record's signed count at +4, data pointer
// at +8, and two floats at +0x18/+0x1c, scans count 0x20-byte entries with
// x87 comparisons against +/-10000, clears sentinel outputs, and writes four
// results (two floats, max-min_x and min-max_y). It ends in a plain RET with
// caller-cleaned 0x18 argument bytes, matching six cdecl dwords.
// Existing canonical declaration reused for the provided callee:
//   font_setstate_0053e5c0 (void __cdecl(void*, int32, uint32)), Run793;
//   its body ends RET0 and this call site cleans its three pushes with the
//   shared add esp,0x30. The admitted bridge lib defines
//   ?font_setstate_0053e5c0@porsche@@YAXPAXHI@Z.
// Unowned callees (no canonical porsche/ declaration and no registry owner;
// each call site's shared cleanup or individual add esp,4 proves cdecl, in
// conflict with Ghidra prototypes.h which infers __stdcall):
//   0053e9c0  callee_0053e9c0  uint32 __cdecl(void* context, uint32 state)
//             call site pushes state=6, context; returns a value used as the
//             value argument of the second font_setstate call.
//   0053e360  callee_0053e360  void* __cdecl(void* context, uint32 a2,
//             uint32 a3, void* source); call site pushes source,0,0,context;
//             returns the record pointer consumed at +4/+8/+0x18/+0x1c.
//   0053e540  callee_0053e540  void __cdecl(void* record); call site pushes
//             the record pointer and cleans 4 bytes right after the call.
// Data-cell owners (read-only float constants, no new provider required):
//   005b2764 = frame_step_005b2764 (float const 10000.0f; canonical owner
//             per Run1873 alias chain / Run300). CONFLICT: admitted bridge
//             library also contains a competing strong definition
//             transform_zero_reciprocal_005b2764 (Run1128, same value), and
//             Run1286/Run1570/Run1855 alias session_cell_005b2764 to it.
//             Ghidra names it DAT_005b2764. Recorded, not silently unified.
//   005b2760 = sky_noise_offset_005b2760 (float const -10000.0f; Run928).
//             Only Ghidra DAT_005b2760 also refers to this cell; no competing
//             C++ provider found.
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl font_setstate_0053e5c0(void* font, std::int32_t state, std::uint32_t value);
std::uint32_t __cdecl callee_0053e9c0(void* context, std::uint32_t state);
void* __cdecl callee_0053e360(void* context, std::uint32_t a2, std::uint32_t a3, void* source);
void __cdecl callee_0053e540(void* record);
extern const float sky_noise_offset_005b2760;
extern const float frame_step_005b2764;
}
