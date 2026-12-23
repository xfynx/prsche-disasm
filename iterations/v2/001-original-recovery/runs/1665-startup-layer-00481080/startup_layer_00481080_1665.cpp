// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00481080_1665.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00481080(void* self, void* unused_edx, void* arg) {
    __asm {
        sub esp, 8
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x18]
        mov ebp, ecx
        push edi
        call child_0059ddd0
        mov ecx, eax
        mov eax, 0x38e38e39
        mul ecx
        mov eax, dword ptr [ebp + 0x1c]
        mov esi, edx
        shr esi, 3
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        mov eax, 0x92492493
        imul ecx
        add edx, ecx
        add esp, 4
        sar edx, 5
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        cmp esi, edx
        jne L_00481080_100
        push ebx
        push 0
        push edi
        call game_setup_resource_file_open_0059d8e0
        mov esi, dword ptr [ebp + 0x1c]
        mov ebx, eax
        add esp, 8
        mov dword ptr [esp + 0x14], ebx
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esi]
        sub ecx, eax
        mov eax, 0x92492493
        imul ecx
        add edx, ecx
        mov dword ptr [esp + 0x10], 0
        sar edx, 5
        mov ecx, edx
        shr ecx, 0x1f
        add edx, ecx
        je L_00481080_0f6
        xor edi, edi
        add ebx, 4
        mov dword ptr [esp + 0x1c], ebx
L_00481080_08a:
        mov eax, dword ptr [esi]
        xor ebx, ebx
        mov ecx, dword ptr [edi + eax + 0x20]
        test ecx, ecx
        jle L_00481080_0b6
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, edi
L_00481080_09c:
        mov eax, dword ptr [edx + eax]
        mov esi, dword ptr [ecx]
        inc ebx
        add ecx, 4
        mov dword ptr [eax + 8], esi
        mov eax, dword ptr [ebp + 0x1c]
        add edx, 4
        mov eax, dword ptr [eax]
        cmp ebx, dword ptr [edi + eax + 0x20]
        jl L_00481080_09c
L_00481080_0b6:
        mov esi, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x1c]
        inc esi
        add ecx, 0x24
        mov dword ptr [esp + 0x10], esi
        mov esi, dword ptr [ebp + 0x1c]
        mov dword ptr [esp + 0x1c], ecx
        add edi, 0x38
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esi]
        sub ecx, eax
        mov eax, 0x92492493
        imul ecx
        add edx, ecx
        mov eax, dword ptr [esp + 0x10]
        sar edx, 5
        mov ecx, edx
        shr ecx, 0x1f
        add edx, ecx
        cmp eax, edx
        jb L_00481080_08a
        mov ebx, dword ptr [esp + 0x14]
L_00481080_0f6:
        push ebx
        call free_00531f90
        add esp, 4
        pop ebx
L_00481080_100:
        pop edi
        pop esi
        pop ebp
        add esp, 8
        ret 4
    }
}
}
