// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "world_child_47ca40.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl heap_block_release_0047ca40(void* block, unsigned int size) {
    __asm {
        push ebx
        push esi
        push edi
        mov edi, dword ptr [esp + 0x10]
        test edi, edi
        je L_0047ca40_050
        mov eax, dword ptr [heap_manager_005e4fe8]
        mov ebx, dword ptr [esp + 0x14]
        cmp ebx, 0x100
        lea esi, [eax + 0x28]
        jbe L_0047ca40_02c
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        pop edi
        pop esi
        pop ebx
        ret
L_0047ca40_02c:
        mov ecx, dword ptr [esi]
        push ecx
        call heap_enter_005322b0
        lea eax, [ebx - 1]
        shr eax, 3
        mov edx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], edx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_0047ca40_050:
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
