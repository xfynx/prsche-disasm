// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "pool_record_release_1039.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_pool_record_release_00448bc0() {
    __asm {
        push esi
        push edi
        mov esi, offset startup_context_table_owner_00613e04
L_00448bc0_007:
        mov edi, dword ptr [esi]
        test edi, edi
        je L_00448bc0_01d
        mov ecx, edi
        call sim_record_child_0044d160
        push edi
        call application_release_0059f050
        add esp, 4
L_00448bc0_01d:
        add esi, 4
        cmp esi, offset startup_context_table_owner_00613e04+8
        jl L_00448bc0_007
        pop edi
        pop esi
        ret
    }
}
}
