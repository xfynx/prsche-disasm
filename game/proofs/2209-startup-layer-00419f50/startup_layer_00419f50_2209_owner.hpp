// Owner declarations for Run2209 (body of 00419f50).
//
// Original body 00419f50..00419f87 (56 bytes, SHA-256
// computed by the config from PE bytes): ECX/EDX ignored on entry, two stack
// dwords at [esp+4] (arg1) and [esp+8] (arg2), plain RET at 00419f87, void
// result. The requested build-2193 symbol
//   ?sink_00419f50@porsche@@YAXII@Z
// (void __cdecl sink_00419f50(unsigned int, unsigned int)) matches the body
// and callers (Run2159 00427b00 pushes two dwords and cleans add esp,8; the
// other indexed callers likewise push two arguments and clean the stack).
// Ghidra inferred an empty argument list; the bytes read both stack dwords.
//
// Behavior: calls owned 00420e00 sink_00420e00() (Run2026, unsigned char
// __cdecl, plain RET; reads byte data_0060c820). EAX = arg2; if AL != 0,
// EAX |= 0xff000000. ECX = arg1; fills four local dwords [esp..esp+0xc] with
// EAX, then calls 00419f90(arg1, &local_block) with both arguments pushed and
// returns void after add esp,0x18 (0x10 locals + 0x8 cdecl arguments).
//
// Owned direct callee reused:
//   00420e00  sink_00420e00 (unsigned char __cdecl(), plain RET; Run2026
//             owns the 6-byte body, read-only data_0060c820 from Run1672/1712;
//             symbol ?sink_00420e00@porsche@@YAEXZ). No conflicting owner.
// Unowned direct callee exposed on admission (transport declaration only; no
// provider definition is created in this packet):
//   00419f90  callee_00419f90(const void* record, const std::uint32_t* block):
//             494-byte body 00419f90..0041a17d, cdecl with two stack dwords,
//             plain RET at 0041a17d, void result. It dereferences arg1 as a
//             record and arg2 as the four-dword block; it calls 00420e00 and
//             touches many data cells/other unowned callees, all beyond this
//             body boundary. Absent from functions.json, non-probe recovered
//             source, runs/*/*.cpp and admitted libraries under this VA; no
//             prior C++ owner found. No 3DNow!, no mid-function entry, no
//             overlapping/interior index entry.
//
// No direct absolute data operands in 00419f50 itself (data_0060c820 is read
// only inside the 00420e00 endpoint). No new data-cell declarations.
#pragma once
#include <cstdint>
namespace porsche {
unsigned char __cdecl sink_00420e00(void);
void __cdecl callee_00419f90(const void* record, const std::uint32_t* block);
}
