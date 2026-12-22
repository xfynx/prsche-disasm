// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040e4b0_1507.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_403e40_call_0040e4b0(void*, void*, unsigned int, unsigned int) {
    __asm {
        push ebx
        mov ebx, dword ptr [ecx]
        push esi
        push edi
        test ebx, ebx
        je L_0040e4b0_0db
        mov eax, dword ptr [esp + 0x10]
        mov edi, dword ptr [esp + 0x14]
        mov edx, dword ptr [ecx + eax*4 + 0x328]
        mov esi, dword ptr [ecx + edx*4 + 8]
        mov esi, dword ptr [esi + 4]
        cmp esi, edi
        jge L_0040e4b0_06f
        cmp ebx, 1
        jle L_0040e4b0_06d
L_0040e4b0_02c:
        mov esi, dword ptr [ecx]
        lea ebx, [esi - 1]
        cmp edx, ebx
        je L_0040e4b0_0af
        test esi, esi
        je L_0040e4b0_05b
        mov ebx, dword ptr [ecx + eax*4 + 0x328]
        inc ebx
        mov dword ptr [ecx + eax*4 + 0x328], ebx
        mov esi, dword ptr [ecx]
        mov edx, ebx
        cmp edx, esi
        jne L_0040e4b0_05b
        mov dword ptr [ecx + eax*4 + 0x328], 0
L_0040e4b0_05b:
        mov edx, dword ptr [ecx + eax*4 + 0x328]
        mov esi, dword ptr [ecx + edx*4 + 8]
        cmp dword ptr [esi + 4], edi
        jl L_0040e4b0_02c
        jmp L_0040e4b0_0af
L_0040e4b0_06d:
        cmp esi, edi
L_0040e4b0_06f:
        jle L_0040e4b0_0af
        cmp ebx, 1
        jle L_0040e4b0_0af
L_0040e4b0_076:
        test edx, edx
        je L_0040e4b0_0af
        cmp dword ptr [ecx], 0
        je L_0040e4b0_09f
        mov esi, dword ptr [ecx + eax*4 + 0x328]
        dec esi
        mov edx, esi
        mov dword ptr [ecx + eax*4 + 0x328], esi
        cmp edx, -1
        jne L_0040e4b0_09f
        mov edx, dword ptr [ecx]
        dec edx
        mov dword ptr [ecx + eax*4 + 0x328], edx
L_0040e4b0_09f:
        mov edx, dword ptr [ecx + eax*4 + 0x328]
        mov esi, dword ptr [ecx + edx*4 + 8]
        cmp dword ptr [esi + 4], edi
        jg L_0040e4b0_076
L_0040e4b0_0af:
        mov eax, dword ptr [ecx + eax*4 + 0x328]
        mov edx, dword ptr [ecx + eax*4 + 8]
        cmp dword ptr [edx + 4], edi
        jne L_0040e4b0_0db
        mov esi, dword ptr [startup_sequence_word_00606ac4]
        mov edi, dword ptr [ecx + eax*4 + 0x198]
        sub esi, edi
        cmp esi, 0xa00
        jle L_0040e4b0_0db
        cmp dword ptr [edx], 2
        jne L_0040e4b0_0de
L_0040e4b0_0db:
        or eax, 0xffffffff
L_0040e4b0_0de:
        pop edi
        pop esi
        pop ebx
        ret 8
    }
}
}
