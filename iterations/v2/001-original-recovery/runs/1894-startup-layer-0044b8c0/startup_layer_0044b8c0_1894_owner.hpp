// Owner declarations for Run1894 (boundary of 0044b8c0).
// Requested ?sink_0044b8c0@porsche@@YIPAXPAX0I@Z
// (void* __fastcall porsche::sink_0044b8c0(void*, void*, std::uint32_t))
// matches the 30-byte body: ECX is self, EDX is unused, the flags argument is
// on the stack and the exit is ret 4. It saves ESI, calls 0059f8a0(self),
// tests bit 0 of flags, and when set calls 0059f050(self) through cdecl,
// cleans the pushed argument, returns self in EAX, restores ESI and returns.
// No absolute data cells.
// Canonical porsche/ declaration reused:
//   0059f050  porsche/application_alloc.hpp application_release_0059f050
//             (std::uint32_t __cdecl(void* address); the caller ignores EAX).
// Provided callee reused:
//   0059f8a0  scene_mapped_file_close_0059f8a0 (Run810 canonical name/ABI:
//             void __fastcall ECX self, EDX unused, plain ret; Run1729 owner
//             also declares the same signature).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
void __fastcall scene_mapped_file_close_0059f8a0(void* self, void* unused_edx);
}
