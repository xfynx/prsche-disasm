// Owner declarations for Run2126 (boundary of 00474610).
// Requested exact symbol in build-2112.log:
//   ?callee_00474610@porsche@@YAXPBMPAM@Z
//   (void __cdecl porsche::callee_00474610(const float*, float*))
// The 132-byte body 00474610..00474693 is plain cdecl: two stack pointer
// arguments, caller cleans, and only EAX/ECX/EDX/ESI are used. The requested
// cdecl ABI matches the body and Run2046's caller declaration exactly; no
// caller declaration needs alignment.
//
// Reused provided callees (both defined in the admitted entry-289 library):
//   00532880 vec3_cross_00532880(const float*, const float*, float*)
//            (Run821/913, void __cdecl, plain RET; provider SECT1F)
//   005328d0 vec3_normalize_005328d0(const float*, float*)
//            (Run821/913, void __cdecl, plain RET; provider SECT22)
//
// New data owner (no prior source definition in the admitted build):
//   005b3e0c data_005b3e0c (readonly file-backed float; raw PE bytes
//            72 f9 7f 3f = 0x3f7ff972). The body compares out[1] against this
//            cell with fcomp/fnstsw/test C0 and conditionally clamps out[1] to
//            the same 0x3f7ff972 literal. Ghidra only records undefined
//            DAT_005b3e0c; no prior source owner or competing spelling exists.
#pragma once
#include <cstdint>
namespace porsche {
extern float data_005b3e0c;
void __cdecl vec3_cross_00532880(const float* a, const float* b, float* out);
void __cdecl vec3_normalize_005328d0(const float* src, float* dst);
}
