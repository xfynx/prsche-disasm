// Owner declarations for Run2096 (boundary of 0042f590).
// Requested exact spelling in build-2044.log:
//   ?sink_0042f590@porsche@@YIXPAX0II@Z
//   (void __fastcall porsche::sink_0042f590(void*, void*, unsigned int,
//    unsigned int))
// The 201-byte body at 0042f590..0042f658 matches that ABI: ECX is receiver
// self, EDX is ignored, two stack dwords are read at entry [esp+4] (a1) and
// [esp+8] (a2), and the only exit is `ret 8` (void return). No canonical
// porsche/ declaration exists for this VA.
//
// Reused owned/provided callees (exact symbols defined in the admitted
// porsche_game_entry_bridges.lib):
//   00420900  sink_00420900 (Run1753: unsigned __int64 __cdecl(void))
//   004340a0  sink_004340a0 (Run1997: void __fastcall(void*, void*, u32, u32,
//             u32), ret 0xc)
//   00420bd0  sink_00420bd0 (Run1842: unsigned __int64 __cdecl(void))
//   00431400  sink_00431400 (Run1767: void __fastcall(void*, void*, u32 x5),
//             ret 0x14)
//   004205a0  sink_004205a0 (Run1863: unsigned int __cdecl(void))
//   004205c0  sink_004205c0 (Run1864: unsigned int __cdecl(void))
//
// Unowned direct callees admission would expose (transport-only declarations
// here; no provider exists in source/recovered, runs or admitted libraries):
//   00420760  sink_00420760 (20-byte body: reads two cdecl stack dwords, stores
//             them to owned data cells 0060c858/0060c85c, returns EAX=a1, plain
//             ret). The call site pushes a2 then a1 and cleans 8 bytes with
//             `add esp, 8`, matching unsigned int __cdecl(unsigned int, unsigned
//             int). Run1678 only used its address as a literal; Run1842 owns the
//             two data cells but no run defines this function.
//   00421770  sink_00421770 (266-byte body: ECX receiver + two stack dwords,
//             ret 8). The call site passes ECX=self and pushes the high then low
//             dwords of the 00420bd0 result, ignoring the return value; this
//             declaration mirrors the observed fastcall + ret 8 frame. No run
//             defines or declares it.
//
// Indirect calls: the body calls vtable slot +0x0c on objects held at
// [self+0xa9c8] (first) and [self+0xa9c4] (second) with two stack arguments,
// receiver in ECX; the fixture supplies bounded fake vtables and logging stubs.
// No absolute data cells or direct data relocations exist in this body. The
// two stack-local pointer arguments passed to 00431400 are addresses inside the
// body's own frame; the fixture logs them as raw values.
#pragma once
#include <cstdint>
namespace porsche {
unsigned __int64 __cdecl sink_00420900();
void __fastcall sink_004340a0(void* self, void* unused_edx,
    unsigned int arg1, unsigned int arg2, unsigned int arg3);
unsigned int __cdecl sink_00420760(unsigned int a1, unsigned int a2);
unsigned __int64 __cdecl sink_00420bd0(void);
void __fastcall sink_00421770(void* self, void* unused_edx,
    unsigned int a1, unsigned int a2);
void __fastcall sink_00431400(void* self, void* unused_edx,
    unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4,
    unsigned int a5);
unsigned int __cdecl sink_004205a0();
unsigned int __cdecl sink_004205c0();
}
