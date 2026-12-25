// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004520a0_2211.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_004520a0(void) {
    __asm {
        push 1
        push offset view_slot_table_00627e80+0x24
        mov ecx, offset view_slot_table_00627e80+0xdc
        call sector_track_step_00474060
        mov al, byte ptr [view_slot_table_00627e80+0xe6]
        test al, al
        jne L_004520a0_04c
        push offset view_slot_table_00627e80+0x24
        push 0
        mov ecx, offset view_slot_table_00627e80+0xdc
        call sector_sample_vector_004745f0
        push eax
        mov ecx, offset view_slot_table_00627e80+0xdc
        call sector_axis_a_00474420
        push eax
        call ray_plane_param_0048a060
        fadd dword ptr [session_scale_005b2604]
        add esp, 0xc
        fstp dword ptr [data_0061bcbc]
        ret
L_004520a0_04c:
        mov dword ptr [data_0061bcbc], 0
        ret
    }
}
}
