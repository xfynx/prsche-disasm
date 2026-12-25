// Owner declarations for Run2109 (boundary of 0053e270).
// Requested exact spelling in build-2090.log:
//   ?callee_0053e270@porsche@@YAII@Z
//   (unsigned int __cdecl porsche::callee_0053e270(unsigned int))
// The 107-byte body at 0053e270..0053e2da matches that ABI: one caller-cleaned
// stack argument at [esp+4], uint32 EAX return, plain ret, no ECX/EDX receiver.
// No ABI correction.
// Caller alignment: Run2050 (0053dab0) declares the same spelling and ABI; no
// caller declaration needs alignment.
// No canonical porsche/ declaration exists for 0053e270.
// No direct callees (no call instructions).
// No absolute data cells, no data owners and no data-cell owner conflicts.
// No 3DNow!, no external handler jump, no mid-function entry.
// Behavior: signed 32-bit range map. 0x41..0x5a -> +0x20; 0x61..0x7a ->
// -0x20; 0xc0..0xd6 -> +0x20; 0xd8..0xde -> +0x20; 0xe0..0xf6 -> -0x20;
// 0xf8..0xfe -> -0x20; all other values (including negative signed words) -> 0.
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __cdecl callee_0053e270(std::uint32_t value);
}
