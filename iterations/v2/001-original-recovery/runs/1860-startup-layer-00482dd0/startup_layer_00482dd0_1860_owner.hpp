// Owner declarations for Run1860 (body of 00482dd0).
// Requested ?sink_00482dd0@porsche@@YIXPAX0@Z (void __fastcall(void*,void*))
// matches the 14-byte body at 00482dd0..00482ddd:
//   mov eax, dword ptr [ecx + 0x18]; mov edx, dword ptr [ecx + 0x1c];
//   push eax; push edx; call 0x4892f0; ret
// ECX is the receiver, EDX is ignored on entry, no stack argument, plain ret, void.
// Direct callee: 004892f0 (the call passes ECX=self unchanged, pushes two stack args
// in the order [self+0x1c] first and [self+0x18] second, and the callee must clean the
// 8 bytes with ret 8 because the body has no add esp). It is declared here with the
// repository thiscall-shaped __fastcall convention and is unowned: no recovered source,
// prior run, or admitted library defines 004892f0 (Ghidra prototype: inferred __thiscall
// FUN_004892f0(int param_1, int param_2, uint param_3); the body ends in ret 8).
// No absolute data cells are referenced; no owner conflicts.
#pragma once
namespace porsche {
void __fastcall sink_004892f0(void* self, void* unused_edx, unsigned int count,
    void* buffer);
}
