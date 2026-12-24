// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005663c0_1993.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_005663c0(unsigned int value) {
    __asm {
        mov al, byte ptr [audio_system_active_006b499c]
        test al, al
        jne L_005663c0_00f
        mov eax, 0xfffffff6
        ret
L_005663c0_00f:
        push esi
        call audio_backend_lock_005896d0
        mov al, byte ptr [esp + 8]
        xor esi, esi
        cmp word ptr [audio_backend_channel_count_006b49a4], si
        mov byte ptr [data_006b499d], al
        jle L_005663c0_062
        mov eax, dword ptr [audio_backend_channels_006b4a00]
        push edi
        xor edi, edi
L_005663c0_031:
        cmp byte ptr [edi + eax + 0xf], 1
        jne L_005663c0_052
        cmp dword ptr [edi + eax], 0
        jl L_005663c0_052
        push esi
        call audio_voice_recompute_gain_00589df0
        push esi
        call audio_voice_apply_gain_00590d10
        mov eax, dword ptr [audio_backend_channels_006b4a00]
        add esp, 8
L_005663c0_052:
        movsx ecx, word ptr [audio_backend_channel_count_006b49a4]
        inc esi
        add edi, 0x70
        cmp esi, ecx
        jl L_005663c0_031
        pop edi
L_005663c0_062:
        call audio_backend_unlock_005896f0
        xor eax, eax
        pop esi
        ret
    }
}
}
