// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044f1a0_2078.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl sink_0044f1a0(float value) {
    __asm {
        cmp dword ptr [application_state_006573e8+0x3c], 2
        jl L_0044f1a0_028
        fld dword ptr [data_00627ed8]
        fcomp dword ptr [startup_slot_limit_005b3c9c]
        fnstsw ax
        test ah, 1
        je L_0044f1a0_028
        mov dword ptr [render_mode_state_00619790+0x40], 0x3f800000
        jmp L_0044f1a0_03a
L_0044f1a0_028:
        mov eax, dword ptr [application_state_006573e8+0x988]
        fld dword ptr [eax*4 + render_mode_scale_table_005ce90c]
        fstp dword ptr [render_mode_state_00619790+0x40]
L_0044f1a0_03a:
        fld dword ptr [render_mode_state_00619790+0x40]
        fmul dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [render_mode_state_00619790+0x44], ecx
        fst dword ptr [render_mode_state_00619790+0x3c]
        fcomp dword ptr [session_float_005b251c]
        fnstsw ax
        test ah, 1
        je L_0044f1a0_06e
        fld dword ptr [session_float_005b251c]
        fst dword ptr [render_mode_state_00619790+0x3c]
        ret
L_0044f1a0_06e:
        fld dword ptr [render_mode_state_00619790+0x3c]
        ret
    }
}
}
