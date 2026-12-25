// Owner declarations for Run2053 (boundary of 0055d4d0).
// Requested exact symbol in build-2035b.log:
//   ?callee_0055d4d0@porsche@@YAXPAX0I@Z
//   (void __cdecl porsche::callee_0055d4d0(void*, void*, unsigned int))
// The 46-byte body at 0055d4d0..0055d4fd reads its three cdecl stack args at
// [esp+4] (first object), [esp+8] (pointer) and [esp+0xc] (value), zeroes EAX,
// tests bit 0 of byte [first+0x2c8], and on a clear bit returns with EAX=0 and
// plain ret. On a set bit it takes value|0x80000000, first+0x254, and the
// second pointer, pushes them in reverse order and calls the cdecl
// network_transport_packet_00560420, cleans 0xc bytes and returns with EAX
// holding the callee result (the requested void return ignores it). That
// matches the requested cdecl three-argument ABI exactly; no caller
// declaration needs alignment (Run2013 declares the same spelling/ABI and
// cleans 0xc bytes after its call).
// Reused canonical porsche/ declaration:
//   porsche/network_vtables.hpp:
//     00560420 network_transport_packet_00560420(std::uint32_t __cdecl,
//              void*, const std::uint8_t*, std::uint32_t); admitted build
//              porsche_original.lib defines
//              ?network_transport_packet_00560420@porsche@@YAIPAXPBEI@Z.
// No absolute data cells and no data-cell owner conflicts.
// No unowned callees: admission would expose no new symbol.
#pragma once
#include <cstdint>
#include "porsche/network_vtables.hpp"
namespace porsche {
void __cdecl callee_0055d4d0(void* first, void* second, std::uint32_t third);
}
