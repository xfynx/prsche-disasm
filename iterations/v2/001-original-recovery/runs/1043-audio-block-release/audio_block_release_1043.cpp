// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_block_release_1043.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_audio_block_release_00458bb0() {
    __asm {
        push ebx
        mov ebx, dword ptr [scene_stage_58b80_00627e08]
        test ebx, ebx
        je L_00458bb0_0ca
        push esi
        mov esi, dword ptr [ebx + 0xc]
        test esi, esi
        push edi
        je L_00458bb0_047
        mov edi, dword ptr [esi + 0x670c]
        test edi, edi
        je L_00458bb0_032
        mov ecx, edi
        call scene_sky_row_destroy_00468960
        push edi
        call application_release_0059f050
        add esp, 4
L_00458bb0_032:
        mov eax, dword ptr [esi + 0x6704]
        push eax
        call application_release_0059f050
        push esi
        call application_release_0059f050
        add esp, 8
L_00458bb0_047:
        mov esi, dword ptr [ebx + 8]
        test esi, esi
        je L_00458bb0_07d
        mov edi, dword ptr [esi + 0x85c0]
        test edi, edi
        je L_00458bb0_068
        mov ecx, edi
        call scene_sky_row_destroy_00468960
        push edi
        call application_release_0059f050
        add esp, 4
L_00458bb0_068:
        mov ecx, dword ptr [esi + 0x85b8]
        push ecx
        call application_release_0059f050
        push esi
        call application_release_0059f050
        add esp, 8
L_00458bb0_07d:
        mov esi, dword ptr [ebx + 4]
        test esi, esi
        je L_00458bb0_0b3
        mov edi, dword ptr [esi + 0x85c0]
        test edi, edi
        je L_00458bb0_09e
        mov ecx, edi
        call scene_sky_row_destroy_00468960
        push edi
        call application_release_0059f050
        add esp, 4
L_00458bb0_09e:
        mov edx, dword ptr [esi + 0x85b8]
        push edx
        call application_release_0059f050
        push esi
        call application_release_0059f050
        add esp, 8
L_00458bb0_0b3:
        push ebx
        call application_release_0059f050
        add esp, 4
        mov dword ptr [scene_stage_58b80_00627e08], 0
        pop edi
        pop esi
        pop ebx
        ret
L_00458bb0_0ca:
        mov dword ptr [scene_stage_58b80_00627e08], 0
        pop ebx
        ret
    }
}
}
