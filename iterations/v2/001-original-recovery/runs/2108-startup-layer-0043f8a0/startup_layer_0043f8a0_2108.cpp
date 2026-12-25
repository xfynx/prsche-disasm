// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0043f8a0_2108.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void** __fastcall sim_stage_tree_erase_0043f8a0(void* iterator_slot, void* unused_edx, void** out, void* unused) {
    __asm {
        mov edx, dword ptr [ecx]
        push esi
        mov eax, dword ptr [edx + 0xc]
        test eax, eax
        je L_0043f8a0_02b
        mov dword ptr [ecx], eax
        mov esi, dword ptr [eax + 8]
        test esi, esi
        je L_0043f8a0_04c
L_0043f8a0_013:
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ecx], eax
        mov esi, dword ptr [eax + 8]
        test esi, esi
        jne L_0043f8a0_013
        mov eax, dword ptr [esp + 8]
        pop esi
        mov dword ptr [eax], edx
        ret 8
L_0043f8a0_02b:
        mov eax, dword ptr [edx + 4]
        push edi
        cmp edx, dword ptr [eax + 0xc]
        jne L_0043f8a0_040
L_0043f8a0_034:
        mov dword ptr [ecx], eax
        mov eax, dword ptr [eax + 4]
        mov esi, dword ptr [ecx]
        cmp esi, dword ptr [eax + 0xc]
        je L_0043f8a0_034
L_0043f8a0_040:
        mov esi, dword ptr [ecx]
        mov edi, dword ptr [esi + 0xc]
        cmp edi, eax
        pop edi
        je L_0043f8a0_04c
        mov dword ptr [ecx], eax
L_0043f8a0_04c:
        mov eax, dword ptr [esp + 8]
        pop esi
        mov dword ptr [eax], edx
        ret 8
    }
}
}
