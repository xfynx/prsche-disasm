// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "render_block_release_1049.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sim_render_block_release_0044ba00(void* self, void* unused_edx) {
    __asm {
        push ecx
        push esi
        mov esi, ecx
        push edi
        mov edi, dword ptr [esi]
        test edi, edi
        je L_0044ba00_027
        mov ecx, edi
        call pool_tree_dispose_0044c460
        mov eax, dword ptr [edi]
        push 0
        push 0x58
        push eax
        call application_context_clear_004237d0
        push edi
        call application_release_0059f050
        add esp, 0x10
L_0044ba00_027:
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [ecx]
        mov eax, dword ptr [edx + 8]
        mov dword ptr [esp + 8], eax
        mov edx, dword ptr [ecx]
        cmp eax, edx
        je L_0044ba00_059
L_0044ba00_039:
        mov eax, dword ptr [eax + 0x18]
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        lea ecx, [esp + 8]
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esp + 8]
        cmp eax, dword ptr [ecx]
        jne L_0044ba00_039
L_0044ba00_059:
        mov edi, dword ptr [esi + 4]
        test edi, edi
        je L_0044ba00_0c0
        mov eax, dword ptr [edi + 4]
        test eax, eax
        je L_0044ba00_0ab
        mov edx, dword ptr [edi]
        mov esi, dword ptr [edx + 4]
        test esi, esi
        je L_0044ba00_091
        push ebx
L_0044ba00_071:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, edi
        push eax
        call pool_free_list_unlink_0044c8c0
        mov ebx, dword ptr [esi + 8]
        push 1
        push esi
        call pool_block_release_0044c4e0
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_0044ba00_071
        pop ebx
L_0044ba00_091:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov ecx, dword ptr [edi]
        mov dword ptr [ecx + 4], 0
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], 0
L_0044ba00_0ab:
        mov edx, dword ptr [edi]
        push 0
        push 0x1c
        push edx
        call application_context_clear_004237d0
        push edi
        call application_release_0059f050
        add esp, 0x10
L_0044ba00_0c0:
        pop edi
        pop esi
        pop ecx
        ret
    }
}
}
