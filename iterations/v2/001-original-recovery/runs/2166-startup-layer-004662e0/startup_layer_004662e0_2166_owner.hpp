// Owner declarations for Run2166 (boundary of 004662e0).
// Requested exact symbol in build-2153.log:
//   ?callee_004662e0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_004662e0(void*, void*))
// The 92-byte body 004662e0..0046633b matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, no stack arguments, plain RET,
// void return. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2133 only declares and calls it),
// unresolved in build-2153.log. No 3DNow!, no external handler jump, no
// mid-function entry, no overlapping or interior index entry. gen-body needed
// no supplement: automatic-index body_bytes=92 matches the SHA-checked
// file-backed PE bytes.
//
// Reused provided callees (both admitted in the a2153 bridge library):
//   00532a00 vec3_normalize_00532a00 (void __cdecl(void* src, void* dst);
//            Run1390; body copies/reorders a 0x24-byte record; the body's
//            pushes pass src=self+0x30 and dst=self).
//   00532a40 transform_vectors_00532a40 (void __cdecl(std::int32_t count,
//            const float* source, const void* matrix, float* destination);
//            Run848; body pushes count=1, source=local 3-float vector,
//            matrix=self and destination=self+0x24, then cleans 0x18).
//
// Unowned direct callees admission would expose: none (both direct callees
// are provided by admitted bridge definitions).
//
// Data cells: none (only the receiver's own floats and stack locals).
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl vec3_normalize_00532a00(void* src, void* dst);
void __cdecl transform_vectors_00532a40(
    std::int32_t count, const float* source, const void* matrix,
    float* destination);
}
