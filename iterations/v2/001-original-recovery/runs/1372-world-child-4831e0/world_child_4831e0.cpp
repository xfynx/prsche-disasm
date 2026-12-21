// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "world_child_4831e0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004831e0() {
    __asm {
        push ebp
        mov ebp, dword ptr [world_registry_00628bd4]
        test ebp, ebp
        je L_004831e0_071
        push edi
        mov edi, dword ptr [ebp + 8]
        test edi, edi
        je L_004831e0_052
        push ebx
        mov ebx, dword ptr [edi + 4]
        push esi
        mov esi, dword ptr [edi]
        cmp esi, ebx
        je L_004831e0_02e
L_004831e0_01e:
        push esi
        call registry_item_noop_00514990
        add esi, 4
        add esp, 4
        cmp esi, ebx
        jne L_004831e0_01e
L_004831e0_02e:
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [edi + 8]
        sub eax, ecx
        pop esi
        sar eax, 2
        pop ebx
        je L_004831e0_049
        shl eax, 2
        push eax
        push ecx
        call application_context_member_destroy_block_00441200
        add esp, 8
L_004831e0_049:
        push edi
        call application_release_0059f050
        add esp, 4
L_004831e0_052:
        mov ecx, dword ptr [ebp + 0x10]
        push ecx
        call application_release_0059f050
        push ebp
        call application_release_0059f050
        add esp, 8
        mov dword ptr [world_registry_00628bd4], 0
        pop edi
        pop ebp
        ret
L_004831e0_071:
        mov dword ptr [world_registry_00628bd4], 0
        pop ebp
        ret
    }
}
}
