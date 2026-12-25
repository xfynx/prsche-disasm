// Owner declarations for Run2170 (boundary of 0047c2c0).
// Requested exact symbol in build-2153.log:
//   ?callee_0047c2c0@porsche@@YIXPAX0I00@Z
//   (void __fastcall porsche::callee_0047c2c0(void*, void*, std::uint32_t, void*, void*))
// The 211-byte body 0047c2c0..0047c393 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, three stack dwords are consumed
// by RET 0xc, void return. The requested mangled name stays exact; the body
// shows parameter semantics that must be noted without changing the ABI:
// the third parameter (declared std::uint32_t a by Run2130 and by the symbol)
// is actually a pointer to an object read by the three math endpoints, while
// the fourth and fifth parameters (b, c) are output float-triple pointers.
// All three stack parameters are 4-byte values, so the mangled signature is
// unchanged and no caller declaration needs alignment. The target was
// unprovided: absent from source/recovered/functions.json, no real definition
// in non-probe source/recovered or runs/*/*.cpp (Run2130 only declares and
// calls it), unresolved in build-2153.log. No 3DNow!, no external handler
// jump, no mid-function entry, no overlapping or interior index entry.
// gen-body needed no supplement: automatic-index body_bytes=211 matches the
// SHA-checked file-backed PE bytes.
//
// Reused provided callees (both admitted entry-289 definitions):
//   0047bab0 sink_0047bab0 (float __fastcall(void*, void*, std::uint32_t),
//            RET 4; Run1927; reads float [self+0x10+index*4])
//   0047baa0 sink_0047baa0 (float __fastcall(void*, void*), plain RET;
//            Run1923; reads float [self+0x80])
//
// Unowned direct callee admission would expose (transport declaration only):
//   0047ba80 sink_0047ba80: 30-byte body 0047ba80..0047ba9e, fastcall ECX
//            receiver + one stack out pointer, RET 4, returns the out pointer
//            in EAX after copying three dwords [self+4..+0xc] to out. No
//            definition in functions.json, non-probe source/recovered,
//            runs/*/*.cpp or the admitted a2153 libraries, and no canonical
//            porsche/ declaration.
//
// Data cells: none. Receiver fields, the object passed as the third parameter
// and both output triples are caller-owned memory; no data-cell owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
float __fastcall sink_0047bab0(void* self, void* unused_edx,
    std::uint32_t index);
float __fastcall sink_0047baa0(void* self, void* unused_edx);
void* __fastcall sink_0047ba80(void* self, void* unused_edx, void* out);
}
