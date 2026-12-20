// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_49c3a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0049c3a0() {
    __asm {
        mov eax, dword ptr [data_0065b348]
        sub esp, 0x50
        lea ecx, [esp]
        push esi
        push offset string_005d0c4c
        push eax
        push offset string_005cc588
        push ecx
        call formatter_entry_005a0fbf
        lea edx, [esp + 0x14]
        push edx
        call callee_0059ddd0
        mov esi, eax
        add esp, 0x14
        test esi, esi
        jle L_0049c3a0_08c
        push offset string_005d0c40
        push 1
        push esi
        call application_context_member_block_0059ecb0
        push esi
        mov dword ptr [data_00628f88], eax
        push eax
        lea eax, [esp + 0x18]
        push eax
        call resource_loadat_quiet_0059db50
        add esp, 0x18
        test eax, eax
        jle L_0049c3a0_07d
        mov eax, 0x6c16c16d
        mov ecx, dword ptr [data_00628f88]
        mul esi
        sub esi, edx
        mov dword ptr [data_00628f84], ecx
        shr esi, 1
        add esi, edx
        shr esi, 8
        mov dword ptr [data_00628f80], esi
        pop esi
        add esp, 0x50
        ret
L_0049c3a0_07d:
        mov edx, dword ptr [data_00628f88]
        push edx
        call context_table_release_0059ecd0
        add esp, 4
L_0049c3a0_08c:
        pop esi
        add esp, 0x50
        ret
    }
}
}
