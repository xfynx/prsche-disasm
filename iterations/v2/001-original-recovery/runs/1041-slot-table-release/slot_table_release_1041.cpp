// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "slot_table_release_1041.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_slot_table_release_004521f0() {
    __asm {
        push ebp
        push esi
        mov esi, dword ptr [scene_transfer_object_0061bcc0]
        xor ebp, ebp
        cmp esi, ebp
        je L_004521f0_061
        cmp dword ptr [esi + 4], ebp
        jle L_004521f0_03c
        push ebx
        push edi
        lea ebx, [esi + 8]
L_004521f0_018:
        mov edi, dword ptr [ebx]
        test edi, edi
        je L_004521f0_02f
        mov eax, dword ptr [edi]
        push eax
        call application_release_0059f050
        push edi
        call application_release_0059f050
        add esp, 8
L_004521f0_02f:
        mov eax, dword ptr [esi + 4]
        inc ebp
        add ebx, 4
        cmp ebp, eax
        jl L_004521f0_018
        pop edi
        pop ebx
L_004521f0_03c:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_004521f0_04b
        push eax
        call application_release_0059f050
        add esp, 4
L_004521f0_04b:
        push esi
        call application_release_0059f050
        add esp, 4
        mov dword ptr [scene_transfer_object_0061bcc0], 0
        pop esi
        pop ebp
        ret
L_004521f0_061:
        mov dword ptr [scene_transfer_object_0061bcc0], ebp
        pop esi
        pop ebp
        ret
    }
}
}
