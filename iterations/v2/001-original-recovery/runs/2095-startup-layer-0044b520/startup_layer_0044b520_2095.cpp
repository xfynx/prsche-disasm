// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044b520_2095.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0044b520(void* self, void* unused_edx, unsigned int a1, unsigned int a2) {
    __asm {
        push ecx
        mov edx, dword ptr [ecx]
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [edx + 4]
        test edi, edi
        mov dword ptr [esp + 0x10], edx
        mov ebp, edx
        je L_0044b520_05e
        mov eax, dword ptr [esp + 0x1c]
        mov edx, dword ptr [eax]
L_0044b520_01a:
        mov eax, dword ptr [edi + 0x10]
        mov esi, edx
L_0044b520_01f:
        mov bl, byte ptr [eax]
        mov cl, bl
        cmp bl, byte ptr [esi]
        jne L_0044b520_043
        test cl, cl
        je L_0044b520_03f
        mov bl, byte ptr [eax + 1]
        mov cl, bl
        cmp bl, byte ptr [esi + 1]
        jne L_0044b520_043
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_0044b520_01f
L_0044b520_03f:
        xor eax, eax
        jmp L_0044b520_048
L_0044b520_043:
        sbb eax, eax
        sbb eax, -1
L_0044b520_048:
        test eax, eax
        jl L_0044b520_053
        mov ebp, edi
        mov edi, dword ptr [edi + 8]
        jmp L_0044b520_056
L_0044b520_053:
        mov edi, dword ptr [edi + 0xc]
L_0044b520_056:
        test edi, edi
        jne L_0044b520_01a
        mov edx, dword ptr [esp + 0x10]
L_0044b520_05e:
        cmp ebp, edx
        mov dword ptr [esp + 0x10], ebp
        je L_0044b520_0b0
        mov ecx, dword ptr [esp + 0x1c]
        mov esi, dword ptr [ebp + 0x10]
        mov eax, dword ptr [ecx]
L_0044b520_06f:
        mov bl, byte ptr [eax]
        mov cl, bl
        cmp bl, byte ptr [esi]
        jne L_0044b520_093
        test cl, cl
        je L_0044b520_08f
        mov bl, byte ptr [eax + 1]
        mov cl, bl
        cmp bl, byte ptr [esi + 1]
        jne L_0044b520_093
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_0044b520_06f
L_0044b520_08f:
        xor eax, eax
        jmp L_0044b520_098
L_0044b520_093:
        sbb eax, eax
        sbb eax, -1
L_0044b520_098:
        test eax, eax
        jl L_0044b520_0b0
        lea eax, [esp + 0x10]
        pop edi
        pop esi
        pop ebp
        mov edx, dword ptr [eax]
        mov eax, dword ptr [esp + 0xc]
        pop ebx
        mov dword ptr [eax], edx
        pop ecx
        ret 8
L_0044b520_0b0:
        lea eax, [esp + 0x1c]
        mov dword ptr [esp + 0x1c], edx
        pop edi
        pop esi
        mov edx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x10]
        pop ebp
        pop ebx
        mov dword ptr [eax], edx
        pop ecx
        ret 8
    }
}
}
