// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00455260_2210.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00455260(void* self, void* unused_edx) {
    __asm {
        push ecx
        mov eax, dword ptr [startup_global_006197e0]
        push esi
        test eax, eax
        mov esi, ecx
        je L_00455260_03f
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 4], eax
        mov edx, dword ptr [ecx]
        cmp eax, edx
        je L_00455260_03f
L_00455260_01e:
        mov ecx, dword ptr [eax + 0x14]
        cmp dword ptr [ecx + 8], 0x64
        jne L_00455260_02c
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
L_00455260_02c:
        lea ecx, [esp + 4]
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [esp + 4]
        cmp eax, dword ptr [ecx]
        jne L_00455260_01e
L_00455260_03f:
        pop esi
        pop ecx
        ret
    }
}
}
