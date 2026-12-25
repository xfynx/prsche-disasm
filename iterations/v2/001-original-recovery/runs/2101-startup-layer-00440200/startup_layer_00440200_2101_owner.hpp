// Owner declarations for Run2101 (boundary of 00440200).
// Requested exact symbol in build-2090.log:
//   ?tree_node_remove_00440200@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::tree_node_remove_00440200(void*, void*, void*))
// The 17-byte body 00440200..00440210 is:
//   mov edx, [esp+4]; push ecx; mov eax, esp; mov [eax], edx;
//   call 00440560; ret 4
// ECX is the self/map receiver, EDX is ignored on entry, the single stack
// argument at [esp+4] is the node pointer, the return is void (EAX carries
// the callee result) and the exit is RET 4. Run2059 declares the exact target
// symbol and ABI; no ABI correction and no caller declaration needs alignment.
// Raw PE extent 17 bytes and SHA-256
// ab525be3a3b0fefe7711873ec6ff66a7e2fbc4001ea33aac3ec4434d9dcba914 were
// checked against the SHA-checked local/game/Porsche.exe. The automatic index
// carries the same 17-byte extent 00440200..00440210. Incoming callers in the
// binary index: 00440130 (from 00440050) and 004401f5 (from 00440180); both
// pass ECX=receiver and one stack node pointer.
// Unowned direct callee admission would expose:
//   00440560 callee_00440560: 96-byte original body 00440560..004405bf, fastcall
//            ECX=self, incoming EDX overwritten/ignored, one stack node pointer
//            argument, RET 4. It forwards ECX and the stack node to 0043fae0
//            with four stack words. No canonical porsche/ declaration and no
//            provider definition was found in source/recovered or runs/*/*.cpp.
// No absolute data cells and no data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall callee_00440560(void* self, void* unused_edx, void* node);
}
