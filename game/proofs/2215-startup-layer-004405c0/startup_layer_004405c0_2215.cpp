// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004405c0_2215.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_004405c0(void* holder, void* unused_edx, void* out_slot, void* key) {
    __asm {
        push ecx
        mov edx, dword ptr [esp + 0xc]
        push ebx
        mov ebx, dword ptr [ecx]
        push ebp
        push esi
        push edi
        mov edi, dword ptr [ebx + 4]
        mov dword ptr [esp + 0x10], ebx
        test edi, edi
        mov ebp, ebx
        je L_004405c0_05c
L_004405c0_018:
        mov esi, edx
        lea eax, [edi + 0x10]
L_004405c0_01d:
        mov bl, byte ptr [eax]
        mov cl, bl
        cmp bl, byte ptr [esi]
        jne L_004405c0_041
        test cl, cl
        je L_004405c0_03d
        mov bl, byte ptr [eax + 1]
        mov cl, bl
        cmp bl, byte ptr [esi + 1]
        jne L_004405c0_041
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_004405c0_01d
L_004405c0_03d:
        xor eax, eax
        jmp L_004405c0_046
L_004405c0_041:
        sbb eax, eax
        sbb eax, -1
L_004405c0_046:
        test eax, eax
        jl L_004405c0_051
        mov ebp, edi
        mov edi, dword ptr [edi + 8]
        jmp L_004405c0_054
L_004405c0_051:
        mov edi, dword ptr [edi + 0xc]
L_004405c0_054:
        test edi, edi
        jne L_004405c0_018
        mov ebx, dword ptr [esp + 0x10]
L_004405c0_05c:
        cmp ebp, ebx
        mov dword ptr [esp + 0x1c], ebp
        je L_004405c0_0aa
        lea esi, [ebp + 0x10]
        mov eax, edx
L_004405c0_069:
        mov dl, byte ptr [eax]
        mov cl, dl
        cmp dl, byte ptr [esi]
        jne L_004405c0_08d
        test cl, cl
        je L_004405c0_089
        mov dl, byte ptr [eax + 1]
        mov cl, dl
        cmp dl, byte ptr [esi + 1]
        jne L_004405c0_08d
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_004405c0_069
L_004405c0_089:
        xor eax, eax
        jmp L_004405c0_092
L_004405c0_08d:
        sbb eax, eax
        sbb eax, -1
L_004405c0_092:
        test eax, eax
        jl L_004405c0_0aa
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
L_004405c0_0aa:
        lea eax, [esp + 0x10]
        mov dword ptr [esp + 0x10], ebx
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
