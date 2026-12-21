// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "world_child_4878e0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_004878e0(void* self, void* unused_edx) {
    __asm {
        push ecx
        push ebx
        push ebp
        mov ebp, ecx
        push esi
        push edi
        mov ecx, dword ptr [ebp + 0x10]
        call child_0047ba50
        mov ecx, dword ptr [ebp + 0x14]
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x10], eax
        mov edx, dword ptr [ecx]
        cmp eax, edx
        je L_004878e0_042
L_004878e0_021:
        mov ecx, dword ptr [eax + 0x14]
        test ecx, ecx
        je L_004878e0_02e
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx]
L_004878e0_02e:
        lea ecx, [esp + 0x10]
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [ebp + 0x14]
        mov eax, dword ptr [esp + 0x10]
        cmp eax, dword ptr [ecx]
        jne L_004878e0_021
L_004878e0_042:
        mov edi, dword ptr [ebp + 0x14]
        xor ebx, ebx
        cmp dword ptr [edi + 4], ebx
        je L_004878e0_08a
        mov edx, dword ptr [edi]
        mov esi, dword ptr [edx + 4]
        cmp esi, ebx
        je L_004878e0_076
L_004878e0_055:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, edi
        push eax
        call child_004890b0
        mov ebx, dword ptr [esi + 8]
        push 0
        push 0x18
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
        mov esi, ebx
        test ebx, ebx
        jne L_004878e0_055
L_004878e0_076:
        mov eax, dword ptr [edi]
        xor ebx, ebx
        mov dword ptr [eax + 8], eax
        mov ecx, dword ptr [edi]
        mov dword ptr [ecx + 4], ebx
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], ebx
L_004878e0_08a:
        mov ecx, dword ptr [ebp + 8]
        call application_container_release_0059fb50
        mov ecx, dword ptr [ebp + 0xc]
        mov dword ptr [ebp + 4], ebx
        call pool_array_release_0044af80
        call child_004831e0
        mov esi, dword ptr [ebp + 0x24]
        cmp esi, ebx
        je L_004878e0_0bb
        mov ecx, esi
        call child_004839a0
        push 8
        push esi
        call heap_block_release_0047ca40
        add esp, 8
L_004878e0_0bb:
        call child_0047fdf0
        call child_0047ee70
        call child_00471780
        call child_0046d010
        mov edx, dword ptr [ebp]
        push edx
        call application_release_0059f050
        add esp, 4
        mov dword ptr [ebp], ebx
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
