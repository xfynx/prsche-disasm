// Owner declarations for Run2084 (boundary of 0059f530).
// Requested spelling in build-2041.log:
//   ?sink_0059f530@porsche@@YIPAXPAX0III@Z
//   (void* __fastcall porsche::sink_0059f530(void*, void*, unsigned int,
//        unsigned int, unsigned int))
// The 171-byte body uses ECX as receiver, ignores EDX, reads three stack
// arguments, returns a pointer in EAX, and exits with ret 0xc. The requested
// ABI matches the body; no ABI correction.
//
// Canonical porsche/ declarations reused: none are required by this body.
// No absolute data cell is referenced.
//
// Unowned direct callee introduced with a transport declaration:
//   0059f5e0 sink_0059f5e0 (cdecl: first stack argument is a pointer to the
//            current-row cell, then count and key; plain ret; returns dword
//            entry value/key and updates *cell; Ghidra FUN_0059f5e0, 167 bytes).
//            No owner/declaration/provider found in source/recovered,
//            source/include, runs, or the admitted a2041 libraries.
//            The same boundary is reused by Run2085 (0059f7c0).
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __cdecl sink_0059f5e0(std::uint32_t* cell,
    std::uint32_t count, std::uint32_t key);
}