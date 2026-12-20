// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "stream_block_release_1044.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_stream_block_release_0045dd10() {
    __asm {
        push esi
        mov esi, dword ptr [scene_route_sky_00627e4c]
        test esi, esi
        je L_0045dd10_01b
        mov ecx, esi
        call sim_stream_teardown_child_00460ab0
        push esi
        call application_release_0059f050
        add esp, 4
L_0045dd10_01b:
        mov esi, dword ptr [scene_flare_table_00627e48]
        mov dword ptr [scene_route_sky_00627e4c], 0
        test esi, esi
        je L_0045dd10_03f
        mov ecx, esi
        call scene_flare_teardown_0045db10
        push esi
        call application_release_0059f050
        add esp, 4
L_0045dd10_03f:
        mov eax, dword ptr [scene_route_archive_00627e50]
        mov dword ptr [scene_flare_table_00627e48], 0
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [scene_route_archive_00627e50], 0
        pop esi
        ret
    }
}
}
