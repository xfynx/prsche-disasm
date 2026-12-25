// Owner declarations for Run2187 (body of 0045d2b0).
// Requested exact symbol in build-2172.log:
//   ?callee_0045d2b0@porsche@@YIIPAX0@Z
//   (unsigned int __fastcall porsche::callee_0045d2b0(void*, void*))
// The 38-byte body 0045d2b0..0045d2d6 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, no stack arguments, plain RET,
// and the 32-bit result is returned in EAX. The target was unprovided: absent
// from source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2164 only declares and calls it),
// unresolved in build-2172.log. No 3DNow!, no external handler jump, no
// mid-function entry, no overlapping or interior index entry. gen-body needed
// no supplement: automatic-index body_bytes=38 matches the SHA-checked
// file-backed PE bytes.
//
// Caller declaration alignment: Run2164's owner header declares
//   std::uint32_t __fastcall callee_0045d2b0(void* self, void* unused_edx);
// which matches this body and the build-2172 symbol exactly; no caller
// declaration needs alignment.
//
// Reused provided callee (Run875, native-differential-verified; admitted
// SECTB definition in the a2172 libraries):
//   0045a560 route_key_weight_0045a560 (double __fastcall(RouteCursor875*,
//            void*, std::int32_t position), ECX receiver, one stack int32,
//            ret 4, double result in ST0). Declaration spelling and types
//            match runs/875-route-keyframe-samples/route_keyframe_samples_875.hpp.
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition was created):
//   0045a720 callee_0045a720 (0045a720..0045a7f8, 216 bytes; fastcall ECX
//            receiver cursor, two stack arguments float value and uint32 flag,
//            ret 8, returns uint32 in EAX. Its own body reads globals 005b3e68
//            and 005b3e64. No definition in functions.json, non-probe
//            source/recovered, runs/*/*.cpp or the admitted a2172 libraries.)
//
// Data-cell owners/conflicts: none (no absolute data cells referenced).
#pragma once
#include <cstdint>
namespace porsche {
struct RouteCursor875;
double __fastcall route_key_weight_0045a560(
    RouteCursor875* self, void* unused_edx, std::int32_t position);
std::uint32_t __fastcall callee_0045a720(
    void* self, void* unused_edx, float value, std::uint32_t flag);
}
