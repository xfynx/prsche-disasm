// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004a8120_2235.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_004a8120() {
    __asm {
        mov eax, dword ptr [application_state_006573e8+0x8ac]
        sub esp, 0x18
        test eax, eax
        jne L_004a8120_182
        call startup_service_noop_00516950
        call startup_service_noop_00516950
        call application_sim_boundary_004b0a20
        call callee_004a8380
        push offset startup_audio_state_00655d60+0xe4
        push offset startup_audio_state_00655d60+0xf0
        push 0
        call callee_004654a0
        mov eax, dword ptr [application_state_006573e8+0x8b0]
        mov dword ptr [esp + 0x18], 4
        mov dword ptr [esp + 0x1c], 2
        mov dword ptr [esp + 0x20], 1
        mov ecx, dword ptr [esp + eax*4 + 0x18]
        push ecx
        push 0
        push 0
        call callee_004a7dc0
        mov eax, dword ptr [application_state_006573e8+0x1c]
        add esp, 0x18
        cmp eax, 1
        jne L_004a8120_077
        mov eax, 0x80
        jmp L_004a8120_0fe
L_004a8120_077:
        push esi
        push edi
        mov edi, 0xc00000
        mov esi, offset startup_audio_state_00655d60
L_004a8120_083:
        mov eax, dword ptr [esi]
        test eax, eax
        je L_004a8120_0b5
        add eax, 0x330
        push eax
        push offset startup_audio_state_00655d60+0xf0
        call vec3_distance_005323a0
        fmul dword ptr [sky_blend_scale_005b3e68]
        add esp, 8
        call audio_stream_ftol_005a0f98
        cmp eax, 0x800000
        jge L_004a8120_0b5
        lea edi, [edi + eax - 0x800000]
L_004a8120_0b5:
        add esi, 0x38
        cmp esi, offset startup_audio_state_00655d60+0xe0
        jl L_004a8120_083
        mov eax, edi
        pop edi
        cdq
        and edx, 0xffff
        mov dword ptr [esp + 8], 0x80
        add eax, edx
        mov dword ptr [esp + 0xc], 0
        sar eax, 0x10
        mov dword ptr [esp + 4], eax
        cmp eax, 0x80
        pop esi
        lea eax, [esp]
        jl L_004a8120_0f3
        lea eax, [esp + 4]
L_004a8120_0f3:
        cmp dword ptr [eax], 0
        jg L_004a8120_0fc
        lea eax, [esp + 8]
L_004a8120_0fc:
        mov eax, dword ptr [eax]
L_004a8120_0fe:
        push 0
        mov dword ptr [startup_audio_state_00655d60+0x1d4], eax
        call callee_004a7660
        mov eax, dword ptr [application_audio_active_005d1734]
        add esp, 4
        test eax, eax
        je L_004a8120_160
        mov eax, dword ptr [data_005d1750]
        test eax, eax
        jle L_004a8120_160
        push 0
        push 0
        call callee_004a7080
        mov eax, dword ptr [application_state_006573e8+0x8b0]
        add esp, 8
        cmp eax, 2
        jge L_004a8120_160
        push 1
        push 0
        call callee_004a7080
        mov eax, dword ptr [application_state_006573e8+0x8b0]
        add esp, 8
        cmp eax, 1
        jge L_004a8120_160
        push 2
        push 0
        call callee_004a7080
        push 3
        push 0
        call callee_004a7080
        add esp, 0x10
L_004a8120_160:
        mov edx, dword ptr [startup_audio_state_00655d60+0xf0]
        mov eax, dword ptr [startup_audio_state_00655d60+0xf4]
        mov ecx, dword ptr [startup_audio_state_00655d60+0xf8]
        mov dword ptr [startup_audio_state_00655d60+0x1e4], edx
        mov dword ptr [startup_audio_state_00655d60+0x1e8], eax
        mov dword ptr [startup_audio_state_00655d60+0x1ec], ecx
L_004a8120_182:
        add esp, 0x18
        ret
    }
}
}
