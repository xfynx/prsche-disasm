// Owner declarations for Run2085 (boundary of 0059f7c0).
// Requested spelling in build-2041.log:
//   ?entry_lookup_0059f7c0@porsche@@YIHPAX0PBD@Z
//   (int __fastcall porsche::entry_lookup_0059f7c0(void*, void*,
//        char const*))
// The 174-byte body uses ECX as receiver, ignores EDX, reads one stack dword
// key, returns a 32-bit pointer (or zero) in EAX, and exits with ret 4. The
// body returns a pointer in EAX while callers (Run1657, Run2071) declare int;
// both are ABI-identical 32-bit EAX returns, so the exact requested mangling
// and int return type are kept and callers need no alignment. No stack-width
// or calling-convention correction is needed.
//
// Canonical porsche/ declarations reused: none are required by this body.
// No absolute data cell is referenced.
//
// Unowned direct callee reused from Run2084 with a transport declaration:
//   0059f5e0 sink_0059f5e0 (cdecl: pointer to current-row cell, count, key;
//            plain ret; returns dword entry value/key and updates *cell;
//            Ghidra FUN_0059f5e0, 167 bytes). No owner/provider found in
//            source/recovered, source/include, runs, or admitted a2041 libs.
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __cdecl sink_0059f5e0(std::uint32_t* cell,
    std::uint32_t count, std::uint32_t key);
}