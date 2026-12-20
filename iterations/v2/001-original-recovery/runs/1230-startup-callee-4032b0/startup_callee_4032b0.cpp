// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4032b0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004032b0() {
    __asm {
        push esi
        mov esi, offset startup_registry_005e66bc
L_004032b0_006:
        mov ecx, dword ptr [esi]
        test ecx, ecx
        je L_004032b0_011
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 4]
L_004032b0_011:
        add esi, 4
        cmp esi, offset startup_registry_005e66bc+0x60
        jl L_004032b0_006
        pop esi
        ret
    }
}
}
