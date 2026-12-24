// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00498220_1768.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00498220() {
    __asm {
        mov eax, dword ptr [application_active_player_count_005e8b58]
        push ebx
        xor ebx, ebx
        xor ecx, ecx
        cmp eax, ebx
        mov dword ptr [data_00628f5c], ebx
        jle L_00498220_033
        mov edx, offset data_005e8b34
L_00498220_019:
        mov eax, dword ptr [edx]
        cmp byte ptr [eax + 0x7f], bl
        je L_00498220_026
        mov dword ptr [eax + 0x110c], ebx
L_00498220_026:
        mov eax, dword ptr [application_active_player_count_005e8b58]
        inc ecx
        add edx, 4
        cmp ecx, eax
        jl L_00498220_019
L_00498220_033:
        mov ecx, dword ptr [data_005e8b5c]
        xor eax, eax
        cmp ecx, ebx
        jle L_00498220_05a
        mov ecx, offset application_player_table_005e8c24
L_00498220_044:
        mov edx, dword ptr [ecx]
        inc eax
        add ecx, 4
        mov dword ptr [edx + 0x110c], ebx
        mov edx, dword ptr [data_005e8b5c]
        cmp eax, edx
        jl L_00498220_044
L_00498220_05a:
        pop ebx
        ret
    }
}
}
