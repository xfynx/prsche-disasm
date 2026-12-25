// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004e4100_2129.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void** __fastcall tree_find_range_004e4100(void* self, void* unused_edx, void** out, const void* key_range) {
    __asm {
        sub esp, 8
        push ebx
        mov ebx, dword ptr [esp + 0x14]
        push ebp
        mov ebp, dword ptr [ecx]
        push esi
        push edi
        mov esi, dword ptr [ebp + 4]
        mov dword ptr [esp + 0x10], ecx
        test esi, esi
        je L_004e4100_045
L_004e4100_018:
        mov eax, dword ptr [ebx + 4]
        mov ecx, dword ptr [ebx]
        mov edx, dword ptr [esi + 0x14]
        mov edi, dword ptr [esi + 0x10]
        push eax
        push ecx
        push edx
        push edi
        call sink_00424330
        add esp, 0x10
        test eax, eax
        jl L_004e4100_03a
        mov ebp, esi
        mov esi, dword ptr [esi + 8]
        jmp L_004e4100_03d
L_004e4100_03a:
        mov esi, dword ptr [esi + 0xc]
L_004e4100_03d:
        test esi, esi
        jne L_004e4100_018
        mov ecx, dword ptr [esp + 0x10]
L_004e4100_045:
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x14], ebp
        cmp ebp, edx
        je L_004e4100_0aa
        mov esi, dword ptr [ebx]
        mov edi, dword ptr [ebp + 0x10]
        mov ebx, dword ptr [ebx + 4]
        mov eax, dword ptr [ebp + 0x14]
        sub ebx, esi
        sub eax, edi
        cmp eax, ebx
        mov dword ptr [esp + 0x10], ebx
        mov dword ptr [esp + 0x20], eax
        lea ecx, [esp + 0x20]
        jl L_004e4100_072
        lea ecx, [esp + 0x10]
L_004e4100_072:
        mov ecx, dword ptr [ecx]
        xor ebp, ebp
        repe cmpsb
        je L_004e4100_07f
        sbb ebp, ebp
        sbb ebp, -1
L_004e4100_07f:
        test ebp, ebp
        jne L_004e4100_092
        cmp ebx, eax
        jl L_004e4100_0aa
        xor ecx, ecx
        cmp ebx, eax
        setg cl
        mov ebp, ecx
        test ebp, ebp
L_004e4100_092:
        jl L_004e4100_0aa
        lea eax, [esp + 0x14]
        pop edi
        pop esi
        pop ebp
        mov edx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x10]
        pop ebx
        mov dword ptr [eax], edx
        add esp, 8
        ret 8
L_004e4100_0aa:
        lea eax, [esp + 0x20]
        mov dword ptr [esp + 0x20], edx
        pop edi
        pop esi
        mov edx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x14]
        pop ebp
        pop ebx
        mov dword ptr [eax], edx
        add esp, 8
        ret 8
    }
}
}
