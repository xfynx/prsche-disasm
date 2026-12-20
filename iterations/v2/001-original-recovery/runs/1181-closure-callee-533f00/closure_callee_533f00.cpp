// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_533f00.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl child_00533f00(std::uint32_t a, std::uint32_t b) {
    __asm {
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 4]
        push esi
        push edi
        xor edi, edi
        push edi
        push eax
        push ecx
        call child_00568260
        mov esi, eax
        add esp, 0xc
        test esi, esi
        je L_00533f00_02f
        push esi
        call file_wait_00567f70
        push esi
        call operation_complete_00567df0
        add esp, 8
        pop edi
        pop esi
        ret
L_00533f00_02f:
        mov eax, edi
        pop edi
        pop esi
        ret
    }
}
}
