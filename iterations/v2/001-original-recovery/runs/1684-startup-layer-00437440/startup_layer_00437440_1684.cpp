// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00437440_1684.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00437440(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        push esi
        push edi
        push 0
        push 0
        push 0
        mov esi, ecx
        push 0x46fe
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b3540]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b3544]
        push offset application_object_heap_name_005e8e50
        push eax
        push ecx
        mov ecx, esi
        call sink_0041a510
        mov dword ptr [esi], 0x5b3554
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        fild dword ptr [data_005b354c]
        sub eax, edx
        xor ebp, ebp
        mov edi, eax
        mov eax, dword ptr [data_005b3548]
        cdq
        fmul qword ptr [data_005b2938]
        sub eax, edx
        sar edi, 1
        sar eax, 1
        sub edi, eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        fstp dword ptr [esp + 0x10]
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esp + 0x14], eax
        fild dword ptr [esp + 0x14]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [session_tick_scalar_005b2404]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fsubp st(1), st
        call audio_stream_ftol_005a0f98
        push 0x34
        mov dword ptr [esp + 0x1c], eax
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_00437440_0cf
        mov edx, dword ptr [esp + 0x18]
        push ebp
        xor eax, eax
        push ebp
        push eax
        push ebp
        push edx
        push edi
        call sink_00420490
        push eax
        push 0xc0000000
        call sink_004205e0
        push eax
        mov ecx, ebx
        call sink_00430ed0
        jmp L_00437440_0d1
L_00437440_0cf:
        xor eax, eax
L_00437440_0d1:
        fild dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x120], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        push 0x34
        mov dword ptr [esp + 0x1c], eax
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_00437440_120
        push 0
        xor eax, eax
        push 0
        push eax
        mov eax, dword ptr [esp + 0x24]
        push ebp
        push eax
        push edi
        call sink_00420490
        push eax
        push 0xc0000000
        call sink_004205e0
        push eax
        mov ecx, ebx
        call sink_00430ed0
        jmp L_00437440_122
L_00437440_120:
        xor eax, eax
L_00437440_122:
        fild dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x124], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x1c], ebp
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_00437440_17d
        push 1
        push 0x46dd
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b354c]
        mov edx, dword ptr [data_005b3548]
        add esp, 8
        push eax
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, ebx
        call sink_0041b140
        jmp L_00437440_17f
L_00437440_17d:
        xor eax, eax
L_00437440_17f:
        fild dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x128], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        push 0x104
        mov ebp, eax
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_00437440_1e3
        push 1
        push 0x46de
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b3548]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b354c]
        push eax
        push ecx
        push ebp
        push edi
        mov ecx, ebx
        call sink_0041b140
        mov dword ptr [esi + 0x12c], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_00437440_1e3:
        xor eax, eax
        pop edi
        mov dword ptr [esi + 0x12c], eax
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
