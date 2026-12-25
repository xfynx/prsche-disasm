// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0043f6e0_2212.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0043f6e0(void) {
    __asm {
        mov eax, dword ptr [scene_stage_root_006115c0]
        push esi
        mov eax, dword ptr [eax]
        mov esi, dword ptr [eax + 8]
        cmp esi, eax
        je L_0043f6e0_066
        push edi
L_0043f6e0_010:
        mov edi, 8
L_0043f6e0_015:
        mov ecx, dword ptr [esi + 0x10]
        mov ecx, dword ptr [ecx + edi]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
        add edi, 4
        cmp edi, 0x34
        jl L_0043f6e0_015
        mov eax, dword ptr [esi + 0xc]
        test eax, eax
        je L_0043f6e0_043
        mov esi, eax
        mov eax, dword ptr [esi + 8]
        test eax, eax
        je L_0043f6e0_05c
L_0043f6e0_038:
        mov esi, eax
        mov eax, dword ptr [esi + 8]
        test eax, eax
        jne L_0043f6e0_038
        jmp L_0043f6e0_05c
L_0043f6e0_043:
        mov eax, dword ptr [esi + 4]
        cmp esi, dword ptr [eax + 0xc]
        jne L_0043f6e0_055
L_0043f6e0_04b:
        mov esi, eax
        mov eax, dword ptr [eax + 4]
        cmp esi, dword ptr [eax + 0xc]
        je L_0043f6e0_04b
L_0043f6e0_055:
        cmp dword ptr [esi + 0xc], eax
        je L_0043f6e0_05c
        mov esi, eax
L_0043f6e0_05c:
        mov eax, dword ptr [scene_stage_root_006115c0]
        cmp esi, dword ptr [eax]
        jne L_0043f6e0_010
        pop edi
L_0043f6e0_066:
        pop esi
        ret
    }
}
}
