// Owner declarations for Run1994 (boundary of 0044bb70).
// Requested exact spelling in build-1966.log:
//   ?sink_0044bb70@porsche@@YIIPAX0III@Z
//   (unsigned int __fastcall porsche::sink_0044bb70(void*, void*, unsigned int,
//    unsigned int, unsigned int))
// The 108-byte body matches the requested ABI: ECX is the receiver, EDX is
// overwritten before any read (ignored), three stack dwords are read at entry
// [esp+4] (NUL-terminated name string), [esp+8] (key field 0) and [esp+0xc]
// (key field 1), and both exits use ret 0xc.
// Behavior: copies the name string (including its NUL byte) into a 24-byte
// stack key {field0, field1, name[16]} and calls lookup_0044c800 with
// ECX = [self], out = &entry-arg2-slot and key = &stack key. lookup_0044c800
// writes a node pointer through out and returns out in EAX; the body loads
// the node pointer from [EAX]. It then compares that pointer with [[self]]:
// returns 0 when equal, otherwise returns node+0x28.
// Unowned direct callee with a transport-only declaration:
//   0044c800  lookup_0044c800 (192-byte body 0044c800..0044c8bf, not in
//             source/recovered/functions.json and no real definition in
//             source/recovered or runs/*/*.cpp; fastcall ECX=list object,
//             EDX ignored, stack arg1=out pointer (receives node/root
//             pointer), stack arg2=24-byte key pointer, ret 8, returns the
//             out pointer in EAX). Only the entry and call-argument contract
//             are declared here; its tree walk is not recovered by this run.
// No absolute data cells, no data-cell owner conflicts and no new data owner.
// No canonical porsche/ declaration exists for this VA or seam.
#pragma once
#include <cstdint>
namespace porsche {
void** __fastcall lookup_0044c800(void* self, void* unused_edx,
    void** out, const void* key);
unsigned int __fastcall sink_0044bb70(void* self, void* unused_edx,
    unsigned int name, unsigned int key0, unsigned int key1);
}
