// Owner declarations for Run2110 (boundary of 0044c790).
// Requested exact spelling in build-2090.log:
//   ?lookup_key_less_0044c790@porsche@@YIEPBXPAX0@Z
//   (unsigned char __fastcall porsche::lookup_key_less_0044c790(
//        const void*, void*, const void*))
// The 109-byte body at 0044c790..0044c7fc matches that ABI: ECX is the node key
// pointer, EDX is ignored/overwritten, the one stack argument at [esp+4] is the
// key pointer, both exits are ret 4, and AL carries the boolean result. No ABI
// correction.
// Caller alignment: Run2054 (0044c800) declares the same spelling and ABI and
// passes the key pointer; no caller declaration needs alignment.
// No canonical porsche/ declaration exists for 0044c790.
// No direct callees (no call instructions).
// No absolute data cells, no data owners and no data-cell owner conflicts.
// No 3DNow!, no external handler jump, no mid-function entry.
// Behavior: returns true iff node_key < key: compares dword [node_key] with
// [key] unsigned, then dword [node_key+4] with [key+4] unsigned, then the
// NUL-terminated byte strings at +8 byte-by-byte unsigned; equal keys return 0.
#pragma once
#include <cstdint>
namespace porsche {
std::uint8_t __fastcall lookup_key_less_0044c790(
    const void* node_key, void* unused_edx, const void* key);
}
