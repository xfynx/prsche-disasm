// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00406720_1771.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00406720() {
    __asm {
        mov eax, dword ptr [application_active_player_count_005e8b58]
        push esi
        xor esi, esi
        test eax, eax
        jle L_00406720_067
L_00406720_00c:
        mov ecx, dword ptr [esi*4 + session_ext_type_table_005e6774]
        mov eax, dword ptr [esi*4 + application_player_object_table_005e8b34]
        test ecx, ecx
        je L_00406720_05d
        mov edx, dword ptr [ecx + 0x10]
        test edx, edx
        jne L_00406720_052
        mov ecx, dword ptr [eax + 0x10b8]
        mov edx, dword ptr [eax]
        mov eax, dword ptr [eax + 0x78]
        push ecx
        push offset data_005e66a0
        push offset session_ext_delta_ms_005e6654
        push offset data_005e6650
        push edx
        push eax
        push 0
        push 1
        call sink_00414b10
        add esp, 0x20
        test eax, eax
        je L_00406720_05d
L_00406720_052:
        mov ecx, dword ptr [esi*4 + session_ext_type_table_005e6774]
        mov edx, dword ptr [ecx]
        call dword ptr [edx]
L_00406720_05d:
        mov eax, dword ptr [application_active_player_count_005e8b58]
        inc esi
        cmp esi, eax
        jl L_00406720_00c
L_00406720_067:
        pop esi
        ret
    }
}
}
