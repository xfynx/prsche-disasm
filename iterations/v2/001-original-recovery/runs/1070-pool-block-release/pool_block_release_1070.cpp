// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "pool_block_release_1070.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl pool_block_release_0044c4e0(void*, unsigned int) {
    __asm {
        mov eax, dword ptr [esp + 8]
        push esi
        test eax, eax
        push edi
        je L_0044c4e0_05e
        lea esi, [eax*8]
        sub esi, eax
        mov eax, dword ptr [heap_manager_005e4fe8]
        shl esi, 2
        cmp esi, 0x100
        lea edi, [eax + 0x28]
        jbe L_0044c4e0_036
        mov ecx, dword ptr [esp + 0xc]
        push ecx
        call context_table_release_0059ecd0
        add esp, 4
        pop edi
        pop esi
        ret
L_0044c4e0_036:
        mov edx, dword ptr [edi]
        push edx
        call heap_enter_005322b0
        mov ecx, dword ptr [esp + 0x10]
        lea eax, [esi - 1]
        shr eax, 3
        mov edx, dword ptr [edi + eax*4 + 0xc]
        mov dword ptr [ecx + 4], edx
        mov dword ptr [edi + eax*4 + 0xc], ecx
        mov eax, dword ptr [edi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_0044c4e0_05e:
        pop edi
        pop esi
        ret
    }
}
}
