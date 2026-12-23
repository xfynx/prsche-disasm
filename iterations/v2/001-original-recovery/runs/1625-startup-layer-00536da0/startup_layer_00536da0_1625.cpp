// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00536da0_1625.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_00536da0(void*, void*) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        test byte ptr [esi + 8], 1
        je L_00536da0_020
        mov eax, dword ptr [esi + 4]
        add eax, esi
        push eax
        mov eax, dword ptr [esp + 0x10]
        push eax
        call sink_00536df0
        add esp, 8
        jmp L_00536da0_024
L_00536da0_020:
        mov eax, dword ptr [esp + 0xc]
L_00536da0_024:
        xor ecx, ecx
        mov cx, word ptr [esi + 0xe]
        mov ecx, dword ptr [esi + ecx*4 + 0x10]
        add ecx, esi
        pop esi
        test eax, eax
        jl L_00536da0_041
        cmp eax, dword ptr [ecx + 0xc]
        jge L_00536da0_041
        mov eax, dword ptr [ecx + eax*4 + 0x10]
        add eax, ecx
        ret
L_00536da0_041:
        xor eax, eax
        ret
    }
}
}
