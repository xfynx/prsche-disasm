// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059f5e0_2138.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0059f5e0(unsigned int* slot, unsigned int count, unsigned int key) {
    __asm {
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x18]
        test edi, edi
        je L_0059f5e0_0a0
        mov ebp, dword ptr [esp + 0x14]
        mov ebx, dword ptr [esp + 0x1c]
        mov ecx, edi
        mov edx, dword ptr [ebp]
        jbe L_0059f5e0_048
L_0059f5e0_01f:
        mov eax, ecx
        shr eax, 1
        mov esi, eax
        shl esi, 4
        mov esi, dword ptr [esi + edx]
        cmp esi, ebx
        jbe L_0059f5e0_033
        mov ecx, eax
        jmp L_0059f5e0_044
L_0059f5e0_033:
        jae L_0059f5e0_075
        lea esi, [eax + 1]
        shl esi, 4
        add edx, esi
        or esi, 0xffffffff
        sub esi, eax
        add ecx, esi
L_0059f5e0_044:
        test ecx, ecx
        ja L_0059f5e0_01f
L_0059f5e0_048:
        mov ecx, dword ptr [ebp]
        mov eax, edx
        sub eax, ecx
        sar eax, 4
        cmp eax, edi
        jae L_0059f5e0_09d
        cmp dword ptr [edx], ebx
        jae L_0059f5e0_05b
        inc eax
L_0059f5e0_05b:
        mov esi, dword ptr [ebp]
        mov edx, eax
        shl edx, 4
        add esi, edx
        cmp eax, edi
        mov dword ptr [ebp], esi
        mov ecx, esi
        jae L_0059f5e0_0a0
        mov eax, dword ptr [ecx]
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
L_0059f5e0_075:
        test eax, eax
        jbe L_0059f5e0_08e
        mov ecx, eax
        shl ecx, 4
        lea ecx, [ecx + edx - 0x10]
L_0059f5e0_082:
        cmp dword ptr [ecx], ebx
        jne L_0059f5e0_08e
        dec eax
        sub ecx, 0x10
        test eax, eax
        ja L_0059f5e0_082
L_0059f5e0_08e:
        shl eax, 4
        add eax, edx
        pop edi
        mov dword ptr [ebp], eax
        pop esi
        mov eax, dword ptr [eax]
        pop ebp
        pop ebx
        ret
L_0059f5e0_09d:
        mov dword ptr [ebp], edx
L_0059f5e0_0a0:
        pop edi
        pop esi
        pop ebp
        xor eax, eax
        pop ebx
        ret
    }
}
}
