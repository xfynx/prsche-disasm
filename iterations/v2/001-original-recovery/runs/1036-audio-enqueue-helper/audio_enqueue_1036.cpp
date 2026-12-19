// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_enqueue_1036.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sim_audio_enqueue_004ad5c0() {
    __asm {
        push ebx
        push ebp
        push esi
        push edi
        mov ebx, offset sim_audio_objects_00656aa8
L_004ad5c0_009:
        mov edi, dword ptr [ebx]
        test edi, edi
        je L_004ad5c0_07a
        lea esi, [edi + 0x5dc]
        mov ebp, 0x20
L_004ad5c0_01a:
        mov eax, dword ptr [esi - 0x180]
        cmp eax, -1
        je L_004ad5c0_04e
        push eax
        call audio_channel_stop_00565d60
        mov eax, dword ptr [esi]
        add esp, 4
        cmp eax, -1
        je L_004ad5c0_03e
        push eax
        call audio_channel_stop_00565d60
        add esp, 4
L_004ad5c0_03e:
        mov dword ptr [esi - 0x180], 0xffffffff
        mov dword ptr [esi], 0xffffffff
L_004ad5c0_04e:
        add esi, 0xc
        dec ebp
        jne L_004ad5c0_01a
        mov eax, dword ptr [edi + 0x754]
        push eax
        call free_00531f90
        push edi
        call free_00531f90
        mov dword ptr [ebx], 0
        add ebx, 4
        add esp, 8
        cmp ebx, offset sim_audio_objects_00656aa8+8
        jl L_004ad5c0_009
L_004ad5c0_07a:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
