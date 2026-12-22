// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_406b40.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00406b40() {
    __asm {
        mov eax, dword ptr [application_active_player_count_005e8b58]
        push esi
        xor esi, esi
        test eax, eax
        jle L_00406b40_02b
        push edi
        mov edi, offset data_005e8b34
L_00406b40_012:
        mov eax, dword ptr [edi]
        push eax
        call child_0040aaa0
        mov eax, dword ptr [application_active_player_count_005e8b58]
        add esp, 4
        inc esi
        add edi, 4
        cmp esi, eax
        jl L_00406b40_012
        pop edi
L_00406b40_02b:
        call startup_service_noop_00516950
        call startup_service_noop_00516950
        call startup_service_noop_00516950
        call startup_service_noop_00516950
        mov eax, dword ptr [application_active_player_count_005e8b58]
        xor esi, esi
        test eax, eax
        jle L_00406b40_059
L_00406b40_04a:
        call startup_service_noop_00516950
        mov eax, dword ptr [application_active_player_count_005e8b58]
        inc esi
        cmp esi, eax
        jl L_00406b40_04a
L_00406b40_059:
        call child_0040aed0
        pop esi
        ret
    }
}
}
