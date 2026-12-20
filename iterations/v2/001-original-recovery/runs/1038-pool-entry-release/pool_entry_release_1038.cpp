// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "pool_entry_release_1038.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_pool_entry_release_00452660() {
    __asm {
        mov eax, dword ptr [startup_night_shape_buffer_0061c164]
        test eax, eax
        je L_00452660_012
        push eax
        call free_00531f90
        add esp, 4
L_00452660_012:
        mov dword ptr [startup_night_shape_buffer_0061c164], 0
        ret
    }
}
}
