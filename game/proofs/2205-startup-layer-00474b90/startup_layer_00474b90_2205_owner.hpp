// Owner declarations for Run2205 (body of 00474b90).
// Requested exact unresolved symbol in build-game-data.log (112 names/154 refs):
//   ?callee_00474b90@porsche@@YIPAXPAX00@Z
//   (void* __fastcall porsche::callee_00474b90(void*, void*, void*))
// The 30-byte auto-index body 00474b90..00474bae matches the requested ABI:
// ECX is the receiver self (the newly allocated 0xc-byte object), EDX is
// ignored, one stack pointer at [esp+4] is consumed by RET 4, and EAX returns
// self. The body saves the stack arg in EDI, forwards it to direct callee
// 00474ac0 with ECX=self, stores the arg at [self+8], writes the derived
// vtable literal 0x5b4674 at [self], and returns self.
//
// Caller evidence:
//   00483070 (Run2144, startup_layer_00483070_2144.cpp at 004830a2) allocates
//            0xc via 0059ef90, pushes the caller self, sets ECX to the allocated
//            object, calls callee_00474b90, and has no post-call add esp for
//            the argument. Matches this fastcall+RET 4 ABI and exact symbol.
//   0047860f (auto-index caller, unprovided): raw PC 0047860c push ebp;
//            mov ecx,eax; call 00474b90; no post-call stack cleanup.
//   00483796 (auto-index caller, unprovided): raw PC 00483793 push edi;
//            mov ecx,eax; call 00474b90; no post-call stack cleanup.
// The target is absent from source/recovered/functions.json, has no real
// definition in non-probe source/recovered or runs/*/*.cpp, and is unresolved
// in build-game-data.log. No 3DNow!, no external handler jump, no mid-function
// entry and no overlapping or interior index entry; no supplement needed
// because automatic-index body_bytes=30 matches the SHA-checked PE bytes.
//
// Reused provided direct callee (not a new unowned boundary):
//   00474ac0 tiny_vptr2_00474ac0, exact symbol
//            ?tiny_vptr2_00474ac0@porsche@@YIPAXPAX0I@Z
//            (void* __fastcall(void*, void*, unsigned int)). Run966
//            tiny_leaves_6_966.cpp defines the exact 18-byte body
//            00474ac0..00474ad3; dumpbin /symbols on the admitted
//            porsche_game_entry_bridges.lib confirms it is a defined SECT8
//            symbol. Its body writes [self+4]=value and [self]=0x5b465c and
//            returns self; this derived body then overwrites [self+8]=arg and
//            [self]=0x5b4674. Ghidra prototypes.h infers __thiscall
//            FUN_00474ac0(undefined4*, undefined4), equivalent to the reused
//            fastcall+RET 4 declaration.
//
// Exposed data literal (not a symbol reference):
//   005b4674 is the derived-class vtable address stored as a raw immediate in
//            the original instruction at 00474ba1 (`c7 06 74 46 5b 00`). PE
//            section .rdata; the first entries are function pointers
//            00474bb0, 00474b10, 00474b40, 00474be0... Ghidra labels the cell
//            PTR_FUN_005b4674 with consumers 00474ba1 (this body) and
//            00474bb3 (adjacent derived constructor). No C++ owner exists for
//            this vtable address. It is preserved as the raw original literal
//            in the instruction-preserving body, so admission introduces no
//            new data unresolved name.
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall tiny_vptr2_00474ac0(void* self, void* unused_edx,
    unsigned int value);
}
