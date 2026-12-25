// Owner declarations for Run2106 (boundary of 005695a0).
// Requested exact symbol in build-2090.log:
//   ?sink_005695a0@porsche@@YAIPAX0I@Z
//   (unsigned int __cdecl porsche::sink_005695a0(void*, void*, unsigned int))
// The 24-byte body 005695a0..005695b7 loads its three caller-cleaned stack
// arguments in reverse order, pushes them back in original order, calls
// 00562340, cleans 0xc bytes and returns the call result in EAX with plain ret.
// The requested cdecl ABI matches the body and Run2040's caller declaration
// exactly; no caller alignment is needed.
// Unowned direct callee admission would expose:
//   00562340 sink_00562340: 71-byte original body 00562340..00562386, cdecl
//   three stack words (same order as this body), plain ret, returns EAX from
//   00568d50. No prior provider or declaration exists; new boundary symbol
//   declared below as unsigned int __cdecl(void*, void*, uint32).
// No absolute data relocations, no data owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
unsigned int __cdecl sink_00562340(void* arg, void* buffer, std::uint32_t size);
}
