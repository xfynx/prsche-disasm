// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00415110_1686.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_00415110(void* arg) {
    __asm {
        mov eax, dword ptr [global_005e99f4]
        push ebx
        push ebp
        mov ebp, 2
        xor ebx, ebx
        cmp eax, ebp
        push esi
        jge L_00415110_0f1
        cmp dword ptr [global_00606a88], ebx
        jne L_00415110_0f1
        cmp dword ptr [startup_sequence_word_00606ac4], 0x20
        jle L_00415110_0f1
        mov eax, dword ptr [startup_network_00628c70]
        cmp eax, ebx
        je L_00415110_05a
        cmp dword ptr [eax + 8], ebx
        je L_00415110_05a
        cmp byte ptr [eax + 0xbf], bl
        jne L_00415110_05a
        cmp byte ptr [eax + 0xbe], bl
        je L_00415110_05a
        cmp dword ptr [eax + 0xdc], ebx
        jge L_00415110_0f1
L_00415110_05a:
        cmp dword ptr [esp + 0x10], ebx
        je L_00415110_070
        push 1
        push 8
        call callee_004138d0
        add esp, 8
        test eax, eax
        jne L_00415110_07c
L_00415110_070:
        cmp dword ptr [data_005e9400], ebx
        je L_00415110_1c2
L_00415110_07c:
        call startup_route_call_00426a60
        test al, al
        jne L_00415110_0dd
        mov eax, dword ptr [startup_network_00628c70]
        cmp eax, ebx
        je L_00415110_0ab
        cmp dword ptr [eax + 8], ebx
        je L_00415110_0ab
        cmp byte ptr [eax + 0xbf], bl
        jne L_00415110_0ab
        cmp byte ptr [eax + 0xbe], bl
        je L_00415110_0ab
        cmp dword ptr [eax + 0xdc], ebx
        jge L_00415110_0d3
L_00415110_0ab:
        mov eax, dword ptr [startup_clock_word_006559f0]
        add eax, 4
        mov dword ptr [data_00606ab4], eax
        call frame_pump_boundary_004ab150
        mov byte ptr [sky_flag_005cc81c], 1
        mov dword ptr [frame_reset_word_00606a90], 1
        call application_main_function_00412030
L_00415110_0d3:
        call sink_00461740
        call sink_00426800
L_00415110_0dd:
        mov eax, dword ptr [data_006573e8]
        mov esi, 3
        cmp eax, esi
        jne L_00415110_1c2
        jmp L_00415110_12a
L_00415110_0f1:
        cmp dword ptr [esp + 0x10], ebx
        je L_00415110_107
        push 1
        push 8
        call callee_004138d0
        add esp, 8
        test eax, eax
        jne L_00415110_113
L_00415110_107:
        cmp dword ptr [data_005e9400], ebx
        je L_00415110_1c2
L_00415110_113:
        mov eax, dword ptr [data_006573e8]
        mov esi, 3
        cmp eax, esi
        jne L_00415110_170
        call startup_route_call_00426a60
        test al, al
        je L_00415110_167
L_00415110_12a:
        call callee_004ab270
        call callee_004120f0
        mov eax, dword ptr [global_005e99f4]
        mov dword ptr [frame_reset_word_00606a90], ebx
        cmp eax, ebp
        mov dword ptr [frame_reset_word_00606a8c], 1
        mov dword ptr [global_00606a88], ebx
        jge L_00415110_1c2
        push 1
        mov dword ptr [data_00657424], esi
        call callee_00416ac0
        add esp, 4
        pop esi
        pop ebp
        pop ebx
        ret
L_00415110_167:
        call sink_00426800
        pop esi
        pop ebp
        pop ebx
        ret
L_00415110_170:
        call render_driver_base_start_0050dd60
        test al, al
        jne L_00415110_1c2
        cmp dword ptr [startup_sequence_word_00606ac4], 0x20
        jg L_00415110_189
        mov byte ptr [data_00657e34], 1
L_00415110_189:
        call callee_004ab270
        call callee_004120f0
        mov eax, dword ptr [global_005e99f4]
        mov dword ptr [frame_reset_word_00606a90], ebx
        cmp eax, ebp
        mov dword ptr [frame_reset_word_00606a8c], 1
        mov dword ptr [global_00606a88], ebx
        jge L_00415110_1c2
        push 1
        mov dword ptr [data_00657424], esi
        call callee_00416ac0
        add esp, 4
L_00415110_1c2:
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
