// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_406af0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00406af0() {
    __asm {
        call startup_service_noop_00516950
        call child_004032d0
        call startup_service_noop_00516950
        mov eax, dword ptr [data_005e7530]
        test eax, eax
        je L_00406af0_02b
        push eax
        call application_release_0059f050
        add esp, 4
        mov dword ptr [data_005e7530], 0
L_00406af0_02b:
        mov eax, dword ptr [data_005e67b4]
        test eax, eax
        je L_00406af0_047
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [data_005e67b4], 0
L_00406af0_047:
        ret
    }
}
}
