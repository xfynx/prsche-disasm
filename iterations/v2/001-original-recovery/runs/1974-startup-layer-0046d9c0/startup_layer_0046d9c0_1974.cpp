// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046d9c0_1974.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl sink_0046d9c0(void) {
    __asm {
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [scene_elem_vector_00628168]
        xor ebp, ebp
        xor esi, esi
        mov ebx, dword ptr [edi + 4]
        mov edx, dword ptr [edi]
        sub ebx, edx
        sar ebx, 2
        test ebx, ebx
        jle L_0046d9c0_049
L_0046d9c0_01c:
        mov eax, dword ptr [edi]
        push 0
        push offset string_005cfa48
        push offset string_005cf908
        mov eax, dword ptr [eax + esi*4]
        push 0
        push eax
        call formatter_compare_005a134b
        add esp, 0x14
        test eax, eax
        je L_0046d9c0_044
        mov ecx, eax
        call camera_elem_u32_7c_0046af50
        inc ebp
L_0046d9c0_044:
        inc esi
        cmp esi, ebx
        jl L_0046d9c0_01c
L_0046d9c0_049:
        pop edi
        mov eax, ebp
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
