// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_stop_1035.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_audio_stop_004a6b80() {
    __asm {
        push esi
        mov esi, offset sim_audio_slots_006564a0+8
L_004a6b80_006:
        cmp dword ptr [esi], 0
        je L_004a6b80_02c
        mov eax, dword ptr [esi - 8]
        push eax
        call application_audio_stop_channel_005659f0
        mov dword ptr [esi - 8], 0xffffffff
        mov ecx, dword ptr [esi]
        push ecx
        call free_00531f90
        add esp, 8
        mov dword ptr [esi], 0
L_004a6b80_02c:
        add esi, 0x10
        cmp esi, offset sim_audio_slots_006564a0+0x78
        jl L_004a6b80_006
        pop esi
        ret
    }
}
}
