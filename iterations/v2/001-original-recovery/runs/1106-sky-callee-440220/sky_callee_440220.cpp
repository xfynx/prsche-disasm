// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_440220.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00440220(void* node, std::uint32_t index) {
    __asm {
        mov ecx, dword ptr [esp + 8]
        push esi
        test ecx, ecx
        push edi
        je L_00440220_061
        lea eax, [ecx*8]
        sub eax, ecx
        lea esi, [eax + eax*2]
        mov eax, dword ptr [heap_manager_005e4fe8]
        shl esi, 3
        cmp esi, 0x100
        lea edi, [eax + 0x28]
        jbe L_00440220_039
        mov ecx, dword ptr [esp + 0xc]
        push ecx
        call context_table_release_0059ecd0
        add esp, 4
        pop edi
        pop esi
        ret
L_00440220_039:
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
L_00440220_061:
        pop edi
        pop esi
        ret
    }
}
}
