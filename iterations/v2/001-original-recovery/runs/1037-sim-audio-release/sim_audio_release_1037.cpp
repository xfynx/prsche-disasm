// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sim_audio_release_1037.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_audio_release_004af760() {
    __asm {
        call sim_track_globals_clear_004ae9d0
        mov eax, dword ptr [sim_audio_track_globals_00656ac0]
        test eax, eax
        je L_004af760_05b
        push ebx
        push esi
        push edi
        xor edi, edi
        xor esi, esi
        or ebx, 0xffffffff
L_004af760_018:
        cmp dword ptr [esi + eax + 4], ebx
        je L_004af760_039
        lea eax, [edi + 0x39]
        push eax
        call sim_audio_channel_stop_004a9890
        mov ecx, dword ptr [sim_audio_track_globals_00656ac0]
        add esp, 4
        mov dword ptr [esi + ecx + 4], ebx
        mov eax, dword ptr [sim_audio_track_globals_00656ac0]
L_004af760_039:
        add esi, 0x10
        inc edi
        cmp esi, 0x100
        jl L_004af760_018
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [sim_audio_track_globals_00656ac0], 0
        pop edi
        pop esi
        pop ebx
L_004af760_05b:
        ret
    }
}
}
