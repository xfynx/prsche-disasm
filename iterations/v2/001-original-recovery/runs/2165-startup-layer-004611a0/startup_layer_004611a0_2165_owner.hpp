// Owner declarations for Run2165 (boundary of 004611a0).
// Requested exact symbol in build-2153.log:
//   ?callee_004611a0@porsche@@YAXPAX@Z
//   (void __cdecl porsche::callee_004611a0(void*))
// The 24-byte body 004611a0..004611b7 matches the requested cdecl
// one-stack-pointer ABI: EAX=[esp+4], reads [eax], [eax+4] and eax+8, pushes
// three dwords, calls 00464f80, cleans the three arguments with add esp,0xc
// and returns with plain RET, void. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2131 only declares and calls it),
// unresolved in build-2153.log. No 3DNow!, no external handler jump, no
// mid-function entry, no overlapping or interior index entry. gen-body needed
// no supplement: automatic-index body_bytes=24 matches the SHA-checked
// file-backed PE bytes.
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition was created):
//   00464f80 callee_00464f80 (00464f80..00465492, 1299 bytes; cdecl three
//            stack dwords, plain RET; the caller pushes arg1=pointer[4],
//            arg2=pointer+8 (a pointer into the second argument object), and
//            arg3=pointer[0], then cleans add esp,0xc. Ghidra signature is
//            void FUN_00464f80(int param_1, float* param_2, int param_3);
//            the body reads [esp+0xb4] as arg1, [esp+0xb8] as arg2 and
//            [esp+0xbc] as arg3 after its 0xa0-byte frame and four pushes).
// It has no definition in functions.json, non-probe source/recovered,
// runs/*/*.cpp or the admitted a2153 libraries.
//
// Data cells: none (only the caller-supplied pointer object).
#pragma once
namespace porsche {
void __cdecl callee_00464f80(int param_1, float* param_2, int param_3);
}
