// Owner declarations for Run1918 (startup layer 0051ae80).
// Requested exact spelling in build-1855.log and build-1876.log:
//   ?startup_vtable_callee_0051ae80@porsche@@YAPAXXZ
//   (void* __cdecl porsche::startup_vtable_callee_0051ae80(void))
// matches the 59-byte body: no stack arguments, plain ret, pointer result in
// EAX. It loads signed count 0069c8d0 into EDX and base pointer 0069c8cc into
// ESI (preserving ESI). If count <= 0 it returns base. Otherwise for
// i=0..count-1 it tests word [base+0xe8+i*0xf0]; the first zero returns
// base+i*0xf0 (via *3, *5, <<4 = 0xf0), and no zero returns base. No calls,
// no writes, no x87 use.
// Canonical porsche/ declaration reused: none (no prior C++ owner exists for
// either cell in source/include or runs).
// New loader-zero data-cell owners (both in .data BSS beyond the file-backed
// raw 0x1c000 bytes; loader writes zero; no file bytes):
//   0069c8cc  data_0069c8cc (void*; 4-byte pointer cell). Conflict recorded
//             (Ghidra globals.jsonl Run179, Global::DAT_0069c8cc,
//             conflict=True): int for many consumers including 0051ae80
//             versus undefined4* for 0051a760 versus undefined4 for
//             0051aba0/0051ac60. 0051a760 writes the allocated buffer pointer
//             [0069c8e8] to this cell; 0051a8f0 adds 0xf0-strided offsets and
//             reads word [eax+8]; 0051ae80 reads it as the base pointer.
//             Chosen storage shape is pointer (void*), neutral for consumers.
//   0069c8d0  data_0069c8d0 (std::int32_t; 4-byte count cell). Conflict
//             recorded (Global::DAT_0069c8d0, conflict=True): int for many
//             consumers versus uint for 0051a760/0051aba0 versus undefined4
//             for 0051ac60. 0051ae80 tests it with signed jle and signed jl,
//             so int32 storage is chosen.
// No unowned callee.
#pragma once
#include <cstdint>
namespace porsche {
extern void* data_0069c8cc;
extern std::int32_t data_0069c8d0;
}
