// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004ab270_1661.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004ab270(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [data_00657c94]
        test eax, eax
        jne L_004ab270_0ed
        mov eax, dword ptr [sim_audio_word_00656034]
        push eax
        call audio_channel_is_inactive_00566380
        add esp, 4
        test eax, eax
        jne L_004ab270_039
L_004ab270_01f:
        push 0
        call sink_005366e0
        mov ecx, dword ptr [sim_audio_word_00656034]
        push ecx
        call audio_channel_is_inactive_00566380
        add esp, 8
        test eax, eax
        je L_004ab270_01f
L_004ab270_039:
        push esi
        call boundary_004afd30
        push 0
        call sink_005663c0
        push 0
        call frame_services_boundary_004ae3c0
        add esp, 8
        mov esi, offset data_00656180
L_004ab270_055:
        mov eax, dword ptr [esi]
        cmp eax, -1
        je L_004ab270_072
        push eax
        call audio_channel_stop_00565d60
        mov dword ptr [esi], 0xffffffff
        add esp, 4
        mov dword ptr [esi + 4], 0xffffffff
L_004ab270_072:
        add esi, 8
        cmp esi, offset data_00656180+584
        jl L_004ab270_055
        mov eax, dword ptr [data_00657ca0]
        mov edx, dword ptr [data_00657ca4]
        mov ecx, dword ptr [data_00657ca8]
        mov dword ptr [data_005d1740], eax
        mov eax, dword ptr [data_00657cb0]
        mov dword ptr [data_005d1744], edx
        mov edx, dword ptr [data_00657cac]
        mov dword ptr [data_005d1750], eax
        mov al, byte ptr [data_00656868]
        mov dword ptr [data_005d1748], ecx
        test al, al
        mov dword ptr [data_005d174c], edx
        je L_004ab270_0d8
        push 0
        push 0
        call frame_services_boundary_00565cd0
        add esp, 8
        mov byte ptr [data_00656869], 0
        mov byte ptr [data_00656868], 0
L_004ab270_0d8:
        xor esi, esi
L_004ab270_0da:
        push esi
        call sink_005663c0
        add esp, 4
        inc esi
        cmp esi, 0x80
        jl L_004ab270_0da
        pop esi
L_004ab270_0ed:
        ret
    }
}
}
