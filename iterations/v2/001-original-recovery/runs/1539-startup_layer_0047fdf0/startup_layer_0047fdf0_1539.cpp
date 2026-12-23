// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047fdf0_1539.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0047fdf0() {
    __asm {
        push esi
        mov esi, dword ptr [track_road_data_00628bc0]
        test esi, esi
        je L_0047fdf0_01b
        mov ecx, esi
        call child_0047fe10
        push esi
        call application_release_0059f050
        add esp, 4
L_0047fdf0_01b:
        pop esi
        ret
    }
}
}
