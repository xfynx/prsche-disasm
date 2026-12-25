// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0043f660_2002.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0043f660() {
    __asm {
        sub esp, 8
        mov eax, dword ptr [scene_stage_root_006115c0]
        push esi
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 4], ecx
        mov edx, dword ptr [eax]
        cmp ecx, edx
        je L_0043f660_04c
L_0043f660_018:
        mov esi, 8
L_0043f660_01d:
        mov edx, dword ptr [esp + 4]
        mov eax, dword ptr [edx + 0x10]
        mov ecx, dword ptr [eax + esi]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 8]
        add esi, 4
        cmp esi, 0x34
        jl L_0043f660_01d
        lea ecx, [esp + 4]
        call scene_tree_node_advance_00423840
        mov eax, dword ptr [scene_stage_root_006115c0]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax]
        cmp edx, ecx
        jne L_0043f660_018
L_0043f660_04c:
        mov ecx, dword ptr [eax]
        mov esi, eax
        push ecx
        mov edx, dword ptr [ecx + 8]
        mov eax, esp
        mov dword ptr [esp + 0xc], edx
        push ecx
        mov dword ptr [eax], ecx
        lea eax, [esp + 0x10]
        mov ecx, esp
        push eax
        call network_member_copy_0050e140
        mov ecx, esi
        call sink_0043f800
        pop esi
        add esp, 8
        ret
    }
}
}
