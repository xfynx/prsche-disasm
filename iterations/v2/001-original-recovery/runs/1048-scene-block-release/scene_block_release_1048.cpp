// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "scene_block_release_1048.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_scene_block_release_00455ff0() {
    __asm {
        push ecx
        push ebx
        mov ebx, dword ptr [scene_stage_root_00627dfc]
        test ebx, ebx
        mov dword ptr [esp + 4], ebx
        je L_00455ff0_094
        push esi
        mov esi, dword ptr [ebx]
        test esi, esi
        je L_00455ff0_08a
        mov eax, dword ptr [esi + 4]
        test eax, eax
        je L_00455ff0_077
        mov eax, dword ptr [esi]
        push edi
        mov edi, dword ptr [eax + 4]
        test edi, edi
        je L_00455ff0_05c
L_00455ff0_02c:
        push edi
        call sim_scene_entry_release_00456300
        mov ecx, dword ptr [eax]
        add esp, 4
        push ecx
        mov ecx, esi
        call sim_pool_node_insert_00456270
        push edi
        call scene_node_link_004562f0
        mov ebx, dword ptr [eax]
        add esp, 4
        mov ecx, esi
        push edi
        call sim_scene_entry_remove_004562c0
        test ebx, ebx
        mov edi, ebx
        jne L_00455ff0_02c
        mov ebx, dword ptr [esp + 0xc]
L_00455ff0_05c:
        mov eax, dword ptr [esi]
        pop edi
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [esi]
        mov dword ptr [edx + 4], 0
        mov eax, dword ptr [esi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [esi + 4], 0
L_00455ff0_077:
        mov eax, dword ptr [esi]
        push 1
        push eax
        call sim_arena_deallocate_0050e1f0
        push esi
        call application_release_0059f050
        add esp, 0xc
L_00455ff0_08a:
        push ebx
        call application_release_0059f050
        add esp, 4
        pop esi
L_00455ff0_094:
        pop ebx
        pop ecx
        ret
    }
}
}
