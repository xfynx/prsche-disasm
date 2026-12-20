// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "frame_block_release_1040.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_frame_block_release_0044fb10() {
    __asm {
        push esi
        mov esi, dword ptr [scene_route_root_object_0061bc38]
        test esi, esi
        je L_0044fb10_01c
        mov eax, dword ptr [esi]
        push eax
        call context_table_release_0059ecd0
        push esi
        call application_release_0059f050
        add esp, 8
L_0044fb10_01c:
        mov dword ptr [scene_route_root_object_0061bc38], 0
        pop esi
        ret
    }
}
}
