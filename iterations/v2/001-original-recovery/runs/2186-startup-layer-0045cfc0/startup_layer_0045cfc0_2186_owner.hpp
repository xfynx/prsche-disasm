// Owner declarations for Run2186 (body of 0045cfc0).
// Requested exact symbol in build-2172.log:
//   ?callee_0045cfc0@porsche@@YIMPAX0@Z
//   (float __fastcall porsche::callee_0045cfc0(void*, void*))
// The 13-byte body 0045cfc0..0045cfcc matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, no stack arguments, plain RET,
// and the float result is returned in ST0. The target was unprovided: absent
// from source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2164 only declares and calls it),
// unresolved in build-2172.log. No 3DNow!, no external handler jump, no
// mid-function entry, no overlapping or interior index entry. gen-body needed
// no supplement: automatic-index body_bytes=13 matches the SHA-checked
// file-backed PE bytes.
//
// Caller declaration alignment: Run2164's owner header declares
//   float __fastcall callee_0045cfc0(void* self, void* unused_edx);
// which matches this body and the build-2172 symbol exactly; no caller
// declaration needs alignment.
//
// Reused provided callees: none.
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition was created):
//   0045a350 callee_0045a350 (0045a350..0045a482, 306 bytes; fastcall ECX
//            receiver cursor, one stack int key, ret 4, returns float in ST0.
//            Its own body reads global 00628bc0 and 005b24a8 and calls 0045a330.
//            No definition in functions.json, non-probe source/recovered,
//            runs/*/*.cpp or the admitted a2172 libraries.)
//
// Data-cell owners/conflicts: none (no absolute data cells referenced).
#pragma once
#include <cstdint>
namespace porsche {
float __fastcall callee_0045a350(void* self, void* unused_edx, int key);
}
