// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "stage_block_release_1046.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_stage_block_release_004553f0() {
    __asm {
        push esi
        mov esi, dword ptr [scene_stage_tree_root_00627df0]
        test esi, esi
        je L_004553f0_01b
        mov ecx, esi
        call scene_stage_tree_collect_00455430
        push esi
        call application_release_0059f050
        add esp, 4
L_004553f0_01b:
        mov esi, dword ptr [scene_stage_group_root_006221d8]
        test esi, esi
        je L_004553f0_035
        mov ecx, esi
        call teardown_secondary_destroy_0059f1c0
        push esi
        call application_release_0059f050
        add esp, 4
L_004553f0_035:
        pop esi
        ret
    }
}
}
