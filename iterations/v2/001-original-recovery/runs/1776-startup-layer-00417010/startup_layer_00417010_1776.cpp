// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00417010_1776.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00417010() {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x10
        mov eax, dword ptr [track_road_data_00628bc0]
        push ebx
        push esi
        mov dword ptr [ebp - 4], 0
        fild dword ptr [eax + 4]
        mov eax, dword ptr [session_ext_primary_count_005e8ae8]
        cmp eax, 1
        fmul dword ptr [session_tick_scalar_005b2460]
        fstp dword ptr [ebp - 0xc]
        jle L_00417010_0a1
        mov esi, dword ptr [startup_sequence_word_00606ac4]
        mov ecx, esi
        and ecx, 0x8000003f
        jns L_00417010_03f
        dec ecx
        or ecx, 0xffffffc0
        inc ecx
L_00417010_03f:
        cmp ecx, 1
        jne L_00417010_0a7
        xor edx, edx
        test eax, eax
        jle L_00417010_0a7
        mov ecx, offset session_ext_primary_list_005e8e2c
L_00417010_04f:
        mov eax, dword ptr [ecx]
        fild dword ptr [session_ext_speed_mode_006573f0]
        fld dword ptr [eax + 0xaf8]
        fst dword ptr [ebp - 8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_00417010_06e
        fstp st(0)
        fld dword ptr [ebp - 8]
L_00417010_06e:
        fmul dword ptr [ebp - 0xc]
        fstp dword ptr [ebp - 8]
        fld dword ptr [ebp - 8]
        fistp dword ptr [ebp - 0x10]
        mov eax, dword ptr [ecx]
        mov esi, dword ptr [ebp - 0x10]
        inc edx
        add ecx, 4
        mov dword ptr [eax + 0xb58], esi
        mov eax, dword ptr [ecx - 4]
        mov esi, dword ptr [eax + 0xb58]
        mov dword ptr [eax + 0xb54], esi
        mov eax, dword ptr [session_ext_primary_count_005e8ae8]
        cmp edx, eax
        jl L_00417010_04f
L_00417010_0a1:
        mov esi, dword ptr [startup_sequence_word_00606ac4]
L_00417010_0a7:
        mov eax, dword ptr [frame_reset_word_00606a8c]
        test eax, eax
        jne L_00417010_13a
        mov edx, dword ptr [application_audio_source_storage_005e8bfc]
        test edx, edx
        jle L_00417010_118
        push edi
        mov edi, dword ptr [audio_queue_tail_00657300]
        mov ecx, offset route_object_registry_005e8c00
L_00417010_0ca:
        mov eax, dword ptr [ecx]
        cmp dword ptr [eax + 0xb50], 2
        jl L_00417010_10b
        mov eax, dword ptr [eax + 0xb14]
        lea ebx, [eax + 0x140]
        cmp esi, ebx
        jle L_00417010_10b
        cmp dword ptr [audio_queue_head_00656ae4], edi
        jne L_00417010_0ff
        cmp dword ptr [frame_audio_primary_handle_006573a8], -1
        jne L_00417010_0ff
        cmp dword ptr [frame_audio_secondary_handle_006573ac], -1
        je L_00417010_108
L_00417010_0ff:
        add eax, 0x280
        cmp esi, eax
        jle L_00417010_10b
L_00417010_108:
        inc dword ptr [ebp - 4]
L_00417010_10b:
        add ecx, 4
        dec edx
        jne L_00417010_0ca
        mov edx, dword ptr [application_audio_source_storage_005e8bfc]
        pop edi
L_00417010_118:
        cmp dword ptr [application_state_006573e8], 3
        je L_00417010_13a
        cmp dword ptr [ebp - 4], edx
        jne L_00417010_13a
        push 2
        mov dword ptr [frame_reset_word_00606a8c], 1
        call callee_00416ac0
        add esp, 4
L_00417010_13a:
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
