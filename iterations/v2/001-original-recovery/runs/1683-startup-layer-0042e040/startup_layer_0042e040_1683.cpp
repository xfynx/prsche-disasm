// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042e040_1683.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042e040(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x10
        push ebx
        push ebp
        push esi
        push edi
        push 0
        push 0
        push 0
        mov esi, ecx
        push 0x46d8
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2f78]
        add esp, 8
        push eax
        mov eax, dword ptr [data_005b2f7c]
        push offset application_object_heap_name_005e8e50
        push eax
        push ecx
        mov ecx, esi
        call sink_0041a510
        mov dword ptr [esi], 0x5b2f8c
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        fild dword ptr [data_005b2f84]
        sub eax, edx
        mov edi, eax
        mov eax, dword ptr [data_005b2f80]
        fmul qword ptr [data_005b2938]
        cdq
        sub eax, edx
        fst dword ptr [esp + 0x10]
        fmul dword ptr [sky_select_three_005b2600]
        sar edi, 1
        sar eax, 1
        sub edi, eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        fstp dword ptr [esp + 0x14]
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esp + 0x18], eax
        fild dword ptr [esp + 0x18]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fsubp st(1), st
        call audio_stream_ftol_005a0f98
        mov ebx, eax
        push 0x158
        mov dword ptr [esp + 0x20], ebx
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_0042e040_0c9
        mov edx, dword ptr [data_005b2f84]
        mov ecx, dword ptr [data_005b2f80]
        push 0xb
        push edx
        push ecx
        push ebx
        push edi
        mov ecx, eax
        call sink_00430c30
        jmp L_0042e040_0cb
L_0042e040_0c9:
        xor eax, eax
L_0042e040_0cb:
        fild dword ptr [esp + 0x1c]
        mov dword ptr [esi + 0x120], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x20], ebp
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0042e040_125
        push 1
        push 0x46d9
        call callee_0041e160
        push eax
        call callee_00536da0
        mov edx, dword ptr [data_005b2f84]
        add esp, 8
        mov ecx, ebx
        push eax
        mov eax, dword ptr [data_005b2f80]
        push edx
        push eax
        push ebp
        push edi
        call sink_0041b140
        jmp L_0042e040_127
L_0042e040_125:
        xor eax, eax
L_0042e040_127:
        fild dword ptr [esp + 0x1c]
        mov dword ptr [esi + 0x124], eax
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        mov ebp, eax
        push 0x104
        mov dword ptr [esp + 0x20], ebp
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0042e040_182
        push 1
        push 0x46da
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2f84]
        mov edx, dword ptr [data_005b2f80]
        add esp, 8
        push eax
        push ecx
        push edx
        push ebp
        push edi
        mov ecx, ebx
        call sink_0041b140
        jmp L_0042e040_184
L_0042e040_182:
        xor eax, eax
L_0042e040_184:
        fild dword ptr [esp + 0x1c]
        mov dword ptr [esi + 0x128], eax
        fsub dword ptr [esp + 0x14]
        call audio_stream_ftol_005a0f98
        push 0x34
        mov ebp, eax
        call startup_network_allocate_0059ef90
        mov ebx, eax
        add esp, 4
        test ebx, ebx
        je L_0042e040_1db
        push 0
        xor eax, eax
        push 0
        push eax
        push eax
        push ebp
        push edi
        call sink_00420490
        push eax
        push 0xc0000000
        call sink_004205e0
        push eax
        mov ecx, ebx
        call sink_00430ed0
        mov dword ptr [esi + 0x12c], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
L_0042e040_1db:
        xor eax, eax
        pop edi
        mov dword ptr [esi + 0x12c], eax
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
    }
}
}
