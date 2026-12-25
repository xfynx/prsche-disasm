// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00440180_2059.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00440180(void* self, void* unused_edx, int arg) {
    __asm {
        push ecx
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 8], eax
        mov edx, dword ptr [ecx]
        cmp eax, edx
        je L_00440180_03c
        mov edi, dword ptr [esp + 0x10]
L_00440180_01a:
        lea ecx, [eax + 0x90]
        call scene_mapped_file_data_0059fb90
        cmp eax, edi
        je L_00440180_04f
        lea ecx, [esp + 8]
        call scene_tree_node_advance_00423840
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [esp + 8]
        cmp eax, dword ptr [ecx]
        jne L_00440180_01a
L_00440180_03c:
        push offset data_005cd9dc
        call startup_diagnostic_format_0059fd90
        add esp, 4
L_00440180_049:
        pop edi
        pop esi
        pop ecx
        ret 4
L_00440180_04f:
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [eax + 0xa4]
        dec ecx
        mov dword ptr [eax + 0xa4], ecx
        mov ecx, dword ptr [esp + 8]
        mov eax, dword ptr [ecx + 0xa4]
        test eax, eax
        jne L_00440180_049
        push ecx
        mov eax, esp
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esi]
        call tree_node_remove_00440200
        pop edi
        pop esi
        pop ecx
        ret 4
    }
}
}
