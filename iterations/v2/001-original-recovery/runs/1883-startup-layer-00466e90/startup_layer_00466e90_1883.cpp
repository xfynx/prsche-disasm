// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00466e90_1883.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00466e90(void*, void*) {
    __asm {
        push esi
        mov esi, dword ptr [ecx + 0xc]
        test esi, esi
        je L_00466e90_018
        mov ecx, esi
        call view_teardown_release_00538d80
        push esi
        call application_release_0059f050
        add esp, 4
L_00466e90_018:
        pop esi
        ret
    }
}
}
