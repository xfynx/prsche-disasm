// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004ab360_1666.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004ab360(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [data_00657c94]
        test eax, eax
        jne L_004ab360_10f
        mov eax, dword ptr [sim_audio_word_00656034]
        push eax
        call audio_channel_is_inactive_00566380
        add esp, 4
        test eax, eax
        jne L_004ab360_039
L_004ab360_01f:
        push 0
        call timed_callbacks_005366e0
        mov ecx, dword ptr [sim_audio_word_00656034]
        push ecx
        call audio_channel_is_inactive_00566380
        add esp, 8
        test eax, eax
        je L_004ab360_01f
L_004ab360_039:
        push esi
        push edi
        call child_004afd30
        push 0
        call sink_005663c0
        add esp, 4
        mov esi, offset startup_records_0065652c.anchor
        or edi, 0xffffffff
L_004ab360_052:
        cmp dword ptr [esi - 0x10], edi
        je L_004ab360_082
        mov eax, dword ptr [esi - 0xc]
        cmp eax, edi
        je L_004ab360_07f
        push eax
        call application_audio_stop_channel_005659f0
        mov eax, dword ptr [esi]
        add esp, 4
        test eax, eax
        mov dword ptr [esi - 0xc], edi
        je L_004ab360_07f
        push eax
        call free_00531f90
        add esp, 4
        mov dword ptr [esi], 0
L_004ab360_07f:
        mov dword ptr [esi - 0x10], edi
L_004ab360_082:
        add esi, 0x18
        cmp esi, offset startup_records_0065652c.limit
        jl L_004ab360_052
        push 0
        call frame_services_boundary_004ae3c0
        add esp, 4
        mov esi, offset startup_records_00656180.words
L_004ab360_09c:
        mov eax, dword ptr [esi]
        cmp eax, edi
        je L_004ab360_0b0
        push eax
        call audio_channel_stop_00565d60
        mov dword ptr [esi], edi
        add esp, 4
        mov dword ptr [esi + 4], edi
L_004ab360_0b0:
        add esi, 8
        cmp esi, offset startup_records_00656180.limit
        jl L_004ab360_09c
        xor esi, esi
L_004ab360_0bd:
        push esi
        call sink_005663c0
        add esp, 4
        inc esi
        cmp esi, 0x80
        jl L_004ab360_0bd
        mov al, byte ptr [data_00656868]
        pop edi
        test al, al
        pop esi
        je L_004ab360_0f4
        push 0
        push 0
        call frame_services_boundary_00565cd0
        add esp, 8
        mov byte ptr [data_00656869], 0
        mov byte ptr [data_00656868], 0
L_004ab360_0f4:
        mov edx, dword ptr [data_005d1744]
        mov eax, dword ptr [data_005d1740]
        mov dword ptr [data_00657ca4], edx
        mov dword ptr [data_00657ca0], eax
        jmp application_sim_boundary_004a8660
L_004ab360_10f:
        ret
    }
}
}
