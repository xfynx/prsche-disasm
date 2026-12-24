// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004551e0_1992.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_004551e0(void* self, void* unused_edx) {
    __asm {
        push ecx
        mov eax, dword ptr [startup_global_006197e0]
        push esi
        push edi
        mov edi, ecx
        test eax, eax
        je L_004551e0_066
        mov eax, dword ptr [edi]
        mov ecx, dword ptr [eax]
        mov esi, dword ptr [ecx + 8]
        mov dword ptr [esp + 8], esi
        mov ecx, dword ptr [eax]
        cmp esi, ecx
        je L_004551e0_066
L_004551e0_01f:
        lea ecx, [esp + 8]
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [esi + 0x14]
        mov edx, dword ptr [ecx + 8]
        dec edx
        mov eax, edx
        mov dword ptr [ecx + 8], edx
        test eax, eax
        jle L_004551e0_03f
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 8]
        jmp L_004551e0_05c
L_004551e0_03f:
        test ecx, ecx
        je L_004551e0_049
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_004551e0_049:
        push ecx
        mov ecx, edi
        mov eax, esp
        mov dword ptr [eax], esi
        call sim_stage_tree_child_00455250
        mov ecx, eax
        call sim_stage_tree_leaf_00455810
L_004551e0_05c:
        mov ecx, dword ptr [edi]
        mov esi, dword ptr [esp + 8]
        cmp esi, dword ptr [ecx]
        jne L_004551e0_01f
L_004551e0_066:
        pop edi
        pop esi
        pop ecx
        ret
    }
}
}
