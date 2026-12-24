// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042a440_1679.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042a440(void* self, void* unused_edx) {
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
        push 0x46d0
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2d40]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b2d44]
        push offset application_object_heap_name_005e8e50
        push eax
        push ecx
        mov ecx, esi
        call sink_0041a510
        mov dword ptr [esi], 0x5b2d54
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        fild dword ptr [data_005b2d4c]
        sub eax, edx
        mov edi, eax
        mov eax, dword ptr [data_005b2d48]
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
        fmul dword ptr [sky_select_three_005b2600]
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
        je L_0042a440_0da
        push 1
        push 0x46bc
        call callee_0041e160
        push eax
        call callee_00536da0
        mov edx, dword ptr [data_005b2d4c]
        add esp, 8
        mov ecx, ebx
        push eax
        mov eax, dword ptr [data_005b2d48]
        push edx
        push eax
        push ebp
        push edi
        call sink_0041b140
        jmp L_0042a440_0dc
L_0042a440_0da:
        xor eax, eax
L_0042a440_0dc:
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
        je L_0042a440_137
        push 1
        push 0x46bd
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2d4c]
        mov edx, dword ptr [data_005b2d48]
        add esp, 8
        push eax
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, ebx
        call sink_0041b140
        jmp L_0042a440_139
L_0042a440_137:
        xor eax, eax
L_0042a440_139:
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
        je L_0042a440_19d
        push 1
        push 0x46be
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2d48]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b2d4c]
        push eax
        push ecx
        push ebp
        push edi
        mov ecx, ebx
        call sink_0041b140
        mov dword ptr [esi + 0x128], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_0042a440_19d:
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
