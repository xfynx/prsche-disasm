// Owner declarations for Run2173 (boundary of 005aef00).
// Requested exact symbol in build-2167.log:
//   ?sink_005aef00@porsche@@YAPAXPBDPAX@Z
//   (void * __cdecl porsche::sink_005aef00(char const *, void *))
// The 21-byte body 005aef00..005aef14 matches the requested cdecl ABI: two
// caller-cleaned stack arguments at [esp+4] and [esp+8], plain RET, EAX return
// is the result of the direct callee. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2121 only declares and calls it),
// unresolved in build-2167.log. No 3DNow!, no external handler jump, no
// mid-function entry and no overlapping or interior index entry; gen-body
// needed no supplement (automatic-index body_bytes=21 matches the raw PE).
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition was created):
//   005aed60 sink_005aed60: 383-byte body 005aed60..005aeede (automatic index
//            FUN_005aed60), cdecl three stack arguments (the body reads
//            [esp+4]/[esp+8]/[esp+0xc] after its frame), plain RET, EAX
//            return. 005aef00 pushes 0, its second argument and its first
//            argument in that order, then cleans 0xc bytes itself. No provider
//            or canonical porsche/ declaration exists (Run2121 documents the
//            same boundary); this packet reuses that caller's observed ABI and
//            declares the transport with void* return because sink_005aef00
//            returns the callee's EAX unchanged.
//
// Data cells: none; no data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void* __cdecl sink_005aed60(const char* text, void* second, std::uint32_t mode);
}
