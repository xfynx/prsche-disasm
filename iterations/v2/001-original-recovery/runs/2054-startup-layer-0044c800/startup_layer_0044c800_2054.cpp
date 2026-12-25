// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044c800_2054.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void** __fastcall lookup_0044c800(void* self, void* unused_edx, void** out, const void* key) {
    __asm {
        push ecx
        push ebx
        push ebp
        mov ebp, ecx
        push esi
        mov ebx, dword ptr [esp + 0x18]
        push edi
        mov edi, dword ptr [ebp]
        mov esi, dword ptr [edi + 4]
        test esi, esi
        je L_0044c800_030
L_0044c800_015:
        push ebx
        lea ecx, [esi + 0x10]
        call lookup_key_less_0044c790
        test al, al
        jne L_0044c800_029
        mov edi, esi
        mov esi, dword ptr [esi + 8]
        jmp L_0044c800_02c
L_0044c800_029:
        mov esi, dword ptr [esi + 0xc]
L_0044c800_02c:
        test esi, esi
        jne L_0044c800_015
L_0044c800_030:
        mov ebp, dword ptr [ebp]
        mov dword ptr [esp + 0x1c], edi
        cmp edi, ebp
        je L_0044c800_0a8
        mov eax, dword ptr [ebx]
        mov ecx, dword ptr [edi + 0x10]
        cmp eax, ecx
        jne L_0044c800_08d
        mov eax, dword ptr [ebx + 4]
        mov ecx, dword ptr [edi + 0x14]
        cmp eax, ecx
        jne L_0044c800_08d
        lea esi, [edi + 0x18]
        lea eax, [ebx + 8]
L_0044c800_054:
        mov dl, byte ptr [eax]
        mov bl, byte ptr [esi]
        mov cl, dl
        cmp dl, bl
        jne L_0044c800_081
        test cl, cl
        je L_0044c800_078
        mov dl, byte ptr [eax + 1]
        mov bl, byte ptr [esi + 1]
        mov cl, dl
        cmp dl, bl
        jne L_0044c800_081
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_0044c800_054
L_0044c800_078:
        xor eax, eax
        test eax, eax
        setl al
        jmp L_0044c800_090
L_0044c800_081:
        sbb eax, eax
        sbb eax, -1
        test eax, eax
        setl al
        jmp L_0044c800_090
L_0044c800_08d:
        setb al
L_0044c800_090:
        test al, al
        jne L_0044c800_0a8
        lea eax, [esp + 0x1c]
        pop edi
        pop esi
        pop ebp
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 0xc]
        pop ebx
        mov dword ptr [eax], ecx
        pop ecx
        ret 8
L_0044c800_0a8:
        lea eax, [esp + 0x10]
        mov dword ptr [esp + 0x10], ebp
        pop edi
        pop esi
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x10]
        pop ebp
        pop ebx
        mov dword ptr [eax], ecx
        pop ecx
        ret 8
    }
}
}
