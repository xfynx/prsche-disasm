// Owner declarations for Run2105 (boundary of 00540820).
// Requested exact symbol in build-2090.log and build-2099.log:
//   ?sink_00540820@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00540820(void*, void*))
// The 206-byte body 00540820..005408ed is a fastcall receiver update:
//   eax = [ecx]; cmp dword ptr [eax+0x220], 1
// It branches between two field-copying paths that both write receiver fields
// +0x24..+0x40 and OR a flag into receiver+0x117e4, add the float constant
// 005b27a8 to two float fields of [ecx] and return void with plain ret.
// ECX is the receiver, EDX is ignored on entry (overwritten with the compare
// immediate 1), no stack arguments, plain ret. The requested fastcall ABI
// matches the body and the Run1769/Run2083 caller declarations exactly; no
// caller alignment is needed.
// Canonical data owner reused:
//   005b27a8 startup_helper_constant_005b27a8 (float 0.01f, raw 0x3c23d70a;
//            Run1570/1574/1855/1873 `float` 3MA owner, aliased from const float
//            3MB spellings by /alternatename in those runs; used by
//            Runs1508/1515/1530/1553). No conflicting C++ owner found.
// No direct callees, no other absolute data relocations.
#pragma once
#include <cstdint>
namespace porsche {
extern float startup_helper_constant_005b27a8;
}
