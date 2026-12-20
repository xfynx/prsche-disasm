// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_568e90.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl child_00568e90(const char* path) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push 0x7c
        push esi
        call formatter_search_character_005a2780
        add esp, 8
        test eax, eax
        jne L_00568e90_01f
        push esi
        call disk_path_device_00591760
        add esp, 4
        pop esi
        ret
L_00568e90_01f:
        xor eax, eax
        pop esi
        ret
    }
}
}
