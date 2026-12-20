// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "stage_tree_collect_1059.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sim_stage_tree_collect_00455430(void* self, void* unused_edx) {
    __asm {
        push ecx
        push ebx
        push ebp
        mov ebp, ecx
        push esi
        push edi
        mov ecx, dword ptr [ebp]
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x10], eax
        mov edx, dword ptr [ecx]
        cmp eax, edx
        je L_00455430_053
L_00455430_019:
        lea ecx, [esp + 0x10]
        mov esi, eax
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [esi + 0x14]
        xor ebx, ebx
        cmp ecx, ebx
        je L_00455430_033
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx]
L_00455430_033:
        push ecx
        mov ecx, ebp
        mov eax, esp
        mov dword ptr [eax], esi
        call sim_stage_tree_child_00455250
        mov ecx, eax
        call sim_stage_tree_leaf_00455810
        mov ecx, dword ptr [ebp]
        mov eax, dword ptr [esp + 0x10]
        cmp eax, dword ptr [ecx]
        jne L_00455430_019
        jmp L_00455430_055
L_00455430_053:
        xor ebx, ebx
L_00455430_055:
        mov edi, dword ptr [ebp]
        cmp edi, ebx
        je L_00455430_0af
        cmp dword ptr [edi + 4], ebx
        je L_00455430_09b
        mov edx, dword ptr [edi]
        mov esi, dword ptr [edx + 4]
        cmp esi, ebx
        je L_00455430_089
L_00455430_06a:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, edi
        push eax
        call scene_map_key_release_00455b30
        mov ebx, dword ptr [esi + 8]
        push 1
        push esi
        call sim_arena_deallocate_0050e1f0
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_00455430_06a
L_00455430_089:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov ecx, dword ptr [edi]
        mov dword ptr [ecx + 4], ebx
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], ebx
L_00455430_09b:
        mov edx, dword ptr [edi]
        push ebx
        push 0x18
        push edx
        call application_context_clear_004237d0
        push edi
        call application_release_0059f050
        add esp, 0x10
L_00455430_0af:
        mov edi, dword ptr [ebp + 4]
        cmp dword ptr [edi + 4], ebx
        je L_00455430_0f6
        mov eax, dword ptr [edi]
        mov esi, dword ptr [eax + 4]
        cmp esi, ebx
        je L_00455430_0e4
L_00455430_0c0:
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, edi
        call scene_stage_tree_erase_00455930
        mov ebx, dword ptr [esi + 8]
        push 0
        push 0x90
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
        mov esi, ebx
        test ebx, ebx
        jne L_00455430_0c0
L_00455430_0e4:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [edi]
        mov dword ptr [edx + 4], ebx
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], ebx
L_00455430_0f6:
        mov esi, dword ptr [ebp + 4]
        cmp esi, ebx
        je L_00455430_137
        cmp dword ptr [esi + 4], ebx
        je L_00455430_121
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [eax + 4]
        push ecx
        mov ecx, esi
        call scene_stage_tree_erase_00455930
        mov eax, dword ptr [esi]
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [esi]
        mov dword ptr [edx + 4], ebx
        mov eax, dword ptr [esi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [esi + 4], ebx
L_00455430_121:
        mov eax, dword ptr [esi]
        push 0x90
        push eax
        call application_context_member_destroy_block_00441200
        push esi
        call application_release_0059f050
        add esp, 0xc
L_00455430_137:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
