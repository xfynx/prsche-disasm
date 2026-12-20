// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_43ee10.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_0043ee10(void* self, void* unused_edx, void* arg) {
    __asm {
        sub esp, 0x18
        mov eax, dword ptr [esp + 0x1c]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        push 0x210
        mov dword ptr [esi + 0x34], eax
        mov dword ptr [esi], offset vtable_005b3794
        call application_allocate_array_0059eff0
        add esp, 4
        mov dword ptr [esi + 4], eax
        mov dword ptr [esp + 0x10], 0x3f800000
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x18], 0
        mov dword ptr [esp + 0x1c], 0
        mov dword ptr [esp + 0x20], 0x3f800000
        mov dword ptr [esp + 0x24], 0
        xor edi, edi
        mov ebp, offset table_005b3724
        lea ebx, [esi + 8]
L_0043ee10_060:
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [ebp]
        push 0x58
        mov dword ptr [ecx + edi + 0x28], edx
        mov eax, dword ptr [esi + 4]
        mov edx, dword ptr [esp + 0x14]
        lea ecx, [eax + edi + 0x10]
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [ecx + 4], eax
        mov dword ptr [ecx + 8], edx
        mov eax, dword ptr [esi + 4]
        mov edx, dword ptr [esp + 0x20]
        lea ecx, [eax + edi + 0x1c]
        mov eax, dword ptr [esp + 0x24]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [ecx + 4], eax
        mov dword ptr [ecx + 8], edx
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_0043ee10_0c1
        mov ecx, dword ptr [esi + 4]
        push 1
        add ecx, edi
        push ecx
        push 0
        mov ecx, eax
        call application_child_init_00454250
        jmp L_0043ee10_0c3
L_0043ee10_0c1:
        xor eax, eax
L_0043ee10_0c3:
        mov dword ptr [ebx], eax
        add ebp, 4
        add ebx, 4
        add edi, 0x30
        cmp ebp, offset table_005b3724 + 0x2c
        mov byte ptr [eax + 0x2c], 0
        jl L_0043ee10_060
        mov eax, dword ptr [esi + 0x18]
        mov edx, dword ptr [esp + 0x2c]
        pop edi
        or byte ptr [eax + 0x2e], 1
        mov eax, dword ptr [esi + 0x18]
        or byte ptr [eax + 0x2e], 4
        add edx, 0x330
        mov dword ptr [eax + 0x4c], edx
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x18
        ret 4
    }
}
}
