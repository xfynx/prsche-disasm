// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "input_block_release_1045.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_input_block_release_004515b0() {
    __asm {
        push esi
        mov esi, dword ptr [scene_blur_program_0061bcb0]
        test esi, esi
        je L_004515b0_01b
        mov ecx, esi
        call scene_sky_row_destroy_00468960
        push esi
        call application_release_0059f050
        add esp, 4
L_004515b0_01b:
        mov eax, dword ptr [scene_blur_mode_0061bcb4]
        mov dword ptr [scene_blur_program_0061bcb0], 0
        push eax
        call application_release_0059f050
        add esp, 4
        mov dword ptr [scene_blur_mode_0061bcb4], 0
        pop esi
        ret
    }
}
}
