// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004218a0_1689.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004218a0(void* self, void* unused_edx) {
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
        push 0x46ba
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2af0]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b2af4]
        push offset application_object_heap_name_005e8e50
        push eax
        push ecx
        mov ecx, esi
        call sink_0041a510
        mov dword ptr [esi], 0x5b2b0c
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        fild dword ptr [data_005b2afc]
        sub eax, edx
        mov edi, eax
        mov eax, dword ptr [data_005b2af8]
        cdq
        fmul qword ptr [data_005b2b00]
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
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x1c], ebp
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_004218a0_0da
        push 1
        push 0x46b6
        call callee_0041e160
        push eax
        call callee_00536da0
        mov edx, dword ptr [data_005b2afc]
        add esp, 8
        mov ecx, ebx
        push eax
        mov eax, dword ptr [data_005b2af8]
        push edx
        push eax
        push ebp
        push edi
        call sink_0041b140
        jmp L_004218a0_0dc
L_004218a0_0da:
        xor eax, eax
L_004218a0_0dc:
        fild dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x12c], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x1c], ebp
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_004218a0_137
        push 1
        push 0x46b7
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2afc]
        mov edx, dword ptr [data_005b2af8]
        add esp, 8
        push eax
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, ebx
        call sink_0041b140
        jmp L_004218a0_139
L_004218a0_137:
        xor eax, eax
L_004218a0_139:
        fild dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x120], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x1c], ebp
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_004218a0_193
        push 1
        push 0x46b8
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2af8]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b2afc]
        push eax
        push ecx
        push ebp
        push edi
        mov ecx, ebx
        call sink_0041b140
        jmp L_004218a0_195
L_004218a0_193:
        xor eax, eax
L_004218a0_195:
        fild dword ptr [esp + 0x18]
        mov dword ptr [esi + 0x124], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        push 0x104
        mov ebp, eax
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_004218a0_1f9
        push 1
        push 0x46b9
        call callee_0041e160
        push eax
        call callee_00536da0
        mov edx, dword ptr [data_005b2afc]
        add esp, 8
        mov ecx, ebx
        push eax
        mov eax, dword ptr [data_005b2af8]
        push edx
        push eax
        push ebp
        push edi
        call sink_0041b140
        mov dword ptr [esi + 0x128], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_004218a0_1f9:
        xor eax, eax
        pop edi
        mov dword ptr [esi + 0x128], eax
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
