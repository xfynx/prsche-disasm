// Owner declarations for Run1790 (boundary of 00430870).
// Requested ?sink_00430870@porsche@@YIXPAX0II@Z matches the body:
// __fastcall, ECX is the receiver, EDX is ignored, two stack dwords are
// consumed (ret 8), void return. No absolute data cells are referenced;
// state lives in the receiver, its sub-objects and their vtables.
// Owned/provided callee reused:
//   00420860  sink_00420860 (Run1752: unsigned __int64 __cdecl(), returns
//             EDX:EAX pair)
// Existing unowned boundary names reused (no provider anywhere):
//   004205a0  sink_004205a0 (cdecl no args, plain ret, uint32 return)
//   00420b90  sink_00420b90 (cdecl no args, plain ret, unsigned __int64
//             EDX:EAX return; Run1705 spelling)
//   004342e0  sink_004342e0 (fastcall ECX receiver + 2 stack args, ret 8;
//             Run1670/Run1687 spelling)
// New unowned callees with transport-only declarations:
//   004206e0  sink_004206e0 (cdecl two stack args, caller cleans 8, void;
//             body stores [esp+4]/[esp+8] into cell pair read by 00420b90)
//   0042ffb0  sink_0042ffb0 (fastcall ECX receiver + 4 stack args, ret 0x10,
//             returns the pointer in stack arg 1 after filling two dwords)
//   00430080  sink_00430080 (fastcall ECX receiver + 4 stack args, ret 0x10,
//             returns the pointer in stack arg 1 after filling two dwords)
// Indirect boundary: nine `call dword ptr [vtable+0xc]` calls through the
// receiver's sub-objects at +0xc4/+0xc8/+0xcc/+0xd0/+0xd4/+0xd8/+0xdc/+0xe0/+0xe4;
// served in the fixture by a shared vtable slot with ECX receiver + two stack
// args (ret 8).
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl sink_004206e0(std::uint32_t a1, std::uint32_t a2);
unsigned __int64 __cdecl sink_00420b90();
unsigned __int64 __cdecl sink_00420860();
unsigned int __cdecl sink_004205a0();
void __fastcall sink_004342e0(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
void* __fastcall sink_0042ffb0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
void* __fastcall sink_00430080(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
}
