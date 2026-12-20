// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "record_child_1042.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sim_record_child_0044d160(void* self, void* unused_edx) {
    __asm {
        push ecx
        push ebx
        mov ebx, ecx
        push ebp
        push esi
        mov ecx, dword ptr [ebx + 8]
        push edi
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x10], eax
        mov ecx, dword ptr [ecx]
        cmp eax, ecx
        je L_0044d160_052
L_0044d160_019:
        mov cl, byte ptr [eax + 0x1d]
        test cl, cl
        je L_0044d160_02d
        mov ecx, dword ptr [eax + 0x18]
        push ecx
        mov ecx, dword ptr [ebx]
        call application_context_child_notify_00536220
        jmp L_0044d160_03c
L_0044d160_02d:
        mov eax, dword ptr [eax + 0x18]
        test eax, eax
        je L_0044d160_03c
        mov edx, dword ptr [eax]
        push 1
        mov ecx, eax
        call dword ptr [edx]
L_0044d160_03c:
        lea ecx, [esp + 0x10]
        call scene_tree_node_advance_00423840
        mov eax, dword ptr [ebx + 8]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x10]
        cmp eax, ecx
        jne L_0044d160_019
L_0044d160_052:
        mov edi, dword ptr [ebx + 8]
        xor ecx, ecx
        cmp dword ptr [edi + 4], ecx
        je L_0044d160_0a4
        mov edx, dword ptr [edi]
        mov esi, dword ptr [edx + 4]
        cmp esi, ecx
        je L_0044d160_092
L_0044d160_065:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, edi
        push eax
        call pool_tree_release_0044db20
        mov ebp, dword ptr [esi + 8]
        push 0
        lea ecx, [esi + 0x10]
        call pool_element_destroy_0044de00
        push 0
        push 0x20
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
        mov esi, ebp
        test ebp, ebp
        jne L_0044d160_065
        xor ecx, ecx
L_0044d160_092:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [edi]
        mov dword ptr [edx + 4], ecx
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], ecx
L_0044d160_0a4:
        mov edi, dword ptr [ebx + 8]
        cmp edi, ecx
        je L_0044d160_10a
        cmp dword ptr [edi + 4], ecx
        je L_0044d160_0f6
        mov eax, dword ptr [edi]
        mov esi, dword ptr [eax + 4]
        cmp esi, ecx
        je L_0044d160_0e4
L_0044d160_0b9:
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, edi
        call pool_tree_release_0044db20
        mov ebp, dword ptr [esi + 8]
        push 0
        lea ecx, [esi + 0x10]
        call pool_element_destroy_0044de00
        push 1
        push esi
        call application_context_notify_node_004d7da0
        add esp, 8
        mov esi, ebp
        test ebp, ebp
        jne L_0044d160_0b9
        xor ecx, ecx
L_0044d160_0e4:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [edi]
        mov dword ptr [edx + 4], ecx
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], ecx
L_0044d160_0f6:
        mov eax, dword ptr [edi]
        push ecx
        push 0x20
        push eax
        call application_context_clear_004237d0
        push edi
        call application_release_0059f050
        add esp, 0x10
L_0044d160_10a:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
