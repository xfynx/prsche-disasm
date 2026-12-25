// Owner declarations for Run2138 (boundary of 0059f5e0).
// Requested exact symbol in build-2125.log:
//   ?sink_0059f5e0@porsche@@YAIPAIII@Z
//   (unsigned int __cdecl porsche::sink_0059f5e0(unsigned int*, unsigned int,
//    unsigned int))
// The 167-byte body 0059f5e0..0059f686 ignores ECX/EDX, reads three caller-cleaned
// cdecl stack arguments ([esp+4]=slot cell pointer, [esp+8]=count, [esp+0xc]=key)
// and exits with plain RET. count==0 returns 0 without touching *slot. Otherwise
// it binary-searches the sorted 0x10-byte rows beginning at *slot, lower-bounds
// duplicate keys, updates *slot to the selected row (or clamped cursor), and
// returns the row's first dword (or 0 on count==0 / terminal out-of-range).
// The requested ABI matches the body; no caller alignment is required.
//
// Canonical porsche/ declarations reused: none (no external data cell, no callee).
// No state ownership beyond the caller-owned slot cell and row array; no owner
// conflict, no direct callees, no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
}
