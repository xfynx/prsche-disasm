// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044ec80_1998.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0044ec80() {
    __asm {
        mov eax, dword ptr [application_state_006573e8+0x984]
        cmp eax, 3
        ja L_0044ec80_071
        jmp dword ptr [eax*4 + jump_table_0044ecf4]
L_0044ec80_011:
        mov dword ptr [render_mode_state_00619790+0x58], 0
        ret
        mov eax, dword ptr [application_state_006573e8+0x3c]
        mov ecx, 2
        cmp eax, ecx
        jl L_0044ec80_044
        fld dword ptr [data_00627ed8]
        fcomp dword ptr [startup_slot_limit_005b3c9c]
        fnstsw ax
        test ah, 1
        je L_0044ec80_05c
        mov dword ptr [render_mode_state_00619790+0x58], ecx
        ret
L_0044ec80_044:
        mov eax, dword ptr [application_player_object_table_005e8b34]
        fld dword ptr [eax + 0x35c]
        fcomp dword ptr [sky_effect_c_fifteen_005b243c]
        fnstsw ax
        test ah, 1
        je L_0044ec80_011
L_0044ec80_05c:
        mov dword ptr [render_mode_state_00619790+0x58], 1
        ret
        mov dword ptr [render_mode_state_00619790+0x58], 2
L_0044ec80_071:
        ret
    }
}
}
