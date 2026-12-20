// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_4410a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004410a0() {
    __asm {
        push ebp
        mov ebp, dword ptr [sky_global_006115d8]
        test ebp, ebp
        je L_004410a0_094
        push esi
        mov esi, dword ptr [ebp + 0x50]
        test esi, esi
        push edi
        je L_004410a0_028
        mov ecx, esi
        call sim_record_child_0044d160
        push esi
        call application_release_0059f050
        add esp, 4
L_004410a0_028:
        mov edi, dword ptr [ebp + 0x54]
        test edi, edi
        je L_004410a0_07d
        mov esi, dword ptr [edi]
        push ebx
        mov ebx, dword ptr [edi + 4]
        cmp esi, ebx
        je L_004410a0_049
L_004410a0_039:
        push esi
        call registry_item_noop_00514990
        add esi, 0x48
        add esp, 4
        cmp esi, ebx
        jne L_004410a0_039
L_004410a0_049:
        mov esi, dword ptr [edi]
        mov ecx, dword ptr [edi + 8]
        sub ecx, esi
        mov eax, 0x38e38e39
        imul ecx
        sar edx, 4
        mov eax, edx
        pop ebx
        shr eax, 0x1f
        add edx, eax
        je L_004410a0_074
        lea ecx, [edx + edx*8]
        shl ecx, 3
        push ecx
        push esi
        call application_context_member_destroy_block_00441200
        add esp, 8
L_004410a0_074:
        push edi
        call application_release_0059f050
        add esp, 4
L_004410a0_07d:
        push ebp
        call application_release_0059f050
        add esp, 4
        mov dword ptr [sky_global_006115d8], 0
        pop edi
        pop esi
        pop ebp
        ret
L_004410a0_094:
        mov dword ptr [sky_global_006115d8], 0
        pop ebp
        ret
    }
}
}
