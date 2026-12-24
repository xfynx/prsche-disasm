// Owner declarations for Run1786 (boundary of 00570080).
// Requested ?sink_00570080@porsche@@YAIPAXI@Z
// (unsigned int __cdecl porsche::sink_00570080(void*, unsigned int)) matches
// the body: two stack arguments (device pointer, size), plain ret, EAX holds
// the result. No static data cells and no direct static calls: the body builds
// a 0x14-byte stack descriptor {0x14, 0x10, size, 1, output}, dispatches the
// device vtable slot +0x14 with (device, 3, &descriptor) as a stdcall callee
// that cleans 0xc bytes, returns 1 when the callee result is nonzero, and
// otherwise returns the descriptor output dword.
// The vtable dispatch is proof-only transport in the fixture.
#pragma once
#include <cstdint>
