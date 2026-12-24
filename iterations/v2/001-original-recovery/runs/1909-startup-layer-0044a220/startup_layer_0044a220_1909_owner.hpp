// Owner declarations for Run1909 (boundary of 0044a220).
// Requested exact spelling in build-1855.log / build-1875.log:
//   ?callee_0044a220@porsche@@YIIPAX0I@Z
//   (unsigned int __fastcall porsche::callee_0044a220(void *,void *,
//    unsigned int))
// The body matches that ABI: ECX is the receiver, EDX is unused, the lookup
// index is a stack argument, and the body ends in RET 4 (fastcall callee
// cleans its one stack word).
// Unowned direct callee (no registry owner, no source/recovered or runs
// definition; 112-byte original body at 0044c3f0..0044c45f):
//   0044c3f0  sink_0044c3f0
//             Ghidra prototypes.h infers
//             int * __thiscall FUN_0044c3f0(int param_1,int *param_2)
//             (ECX receiver, one stack pointer argument, RET 4). The original
//             call site sets ECX=self, sets EDX to the same &index pointer
//             that it pushes, and relies on the callee to pop the stack word.
//             Declared below in the repo's thiscall-shaped __fastcall form:
//             ECX=receiver, EDX=second register operand, one stack argument.
// No data cells and no data owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t* __fastcall sink_0044c3f0(
    void* self,
    void* edx_value,
    std::uint32_t* key);
}
