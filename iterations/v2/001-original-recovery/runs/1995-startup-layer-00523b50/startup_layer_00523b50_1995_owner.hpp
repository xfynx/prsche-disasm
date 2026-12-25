// Owner declarations for Run1995 (boundary of 00523b50).
// Requested exact spelling in build-1966.log:
//   ?startup_vtable_callee_00523b50@porsche@@YIPAXPAX00PBD0@Z
//   (void * __fastcall porsche::startup_vtable_callee_00523b50(void*, void*,
//    void*, char const*, void*))
// The 108-byte body matches the requested ABI: ECX is the receiver, EDX is
// overwritten before any read (ignored), three stack arguments are read at
// entry [esp+4] (output 3-dword pointer), [esp+8] (name string) and [esp+0xc]
// (input 3-dword pointer), and the exit is ret 0xc returning arg1 in EAX.
// Behavior: saves the three dwords at arg3 into a 12-byte local buffer; calls
// child_005240a0([self], name); if the returned handle is non-null, calls
// child_005a283c(handle, "%f,%f,%f", &local0, &local4, &local8); finally
// copies local0..local8 to *arg1 and returns arg1. The data string at
// 005dd990 is the "%f,%f,%f" format literal.
// Unowned callees with transport-only declarations (reused accepted Run1203/
// Run1204 spellings; no canonical porsche/ declarations exist):
//   005240a0  child_005240a0 (void* __cdecl(void* self, const char* name))
//   005a283c  child_005a283c (int __cdecl(char* buffer, const char* format,
//             ...))
// Data cell ownership:
//   005dd990  data_005dd990, the 9-byte "%f,%f,%f" string literal; no
//             canonical porsche/ declaration. Ghidra names it
//             s_%f,%f,%f_005dd990 (Run184 declares char s_%f,%f,%f_005dd990[9];
//             Run692 canonical map lists f_005dd990). No other C++ storage
//             owner exists; this run binds the exact 9 bytes as const char[].
// No other absolute data cells and no data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
extern const char data_005dd990[];
void* __cdecl child_005240a0(void* self, const char* name);
int __cdecl child_005a283c(char* buffer, const char* format, ...);
void* __fastcall startup_vtable_callee_00523b50(void* self, void* unused,
    void* out, const char* name, void* values);
}
