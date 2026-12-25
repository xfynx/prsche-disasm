// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004b7ab0_2058.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl startup_vtable_callee_004b7ab0(void* a, void* b, int c, int d, int e) {
    __asm {
        sub esp, 0xc
        mov edx, dword ptr [esp + 0x10]
        push esi
        push edi
        mov edi, edx
        or ecx, 0xffffffff
        xor eax, eax
        xor esi, esi
        repne scasb
        not ecx
        dec ecx
        mov dword ptr [esp + 8], esi
        add ecx, edx
        mov dword ptr [esp + 0xc], esi
        push ecx
        push edx
        lea ecx, [esp + 0x10]
        mov dword ptr [esp + 0x18], esi
        call context_string_assign_range_004298a0
        lea eax, [esp + 8]
        lea ecx, [esp + 0x18]
        push eax
        push ecx
        mov ecx, dword ptr [map_object_0065b3a8]
        call tree_find_range_004e4100
        mov edi, dword ptr [eax]
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 8]
        sub eax, ecx
        cmp ecx, esi
        je L_004b7ab0_064
        cmp eax, esi
        je L_004b7ab0_064
        push esi
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_004b7ab0_064:
        mov edx, dword ptr [map_object_0065b3a8]
        cmp edi, dword ptr [edx]
        je L_004b7ab0_077
        mov eax, dword ptr [edi + 0x1c]
        pop edi
        pop esi
        add esp, 0xc
        ret
L_004b7ab0_077:
        mov eax, esi
        pop edi
        pop esi
        add esp, 0xc
        ret
    }
}
}
