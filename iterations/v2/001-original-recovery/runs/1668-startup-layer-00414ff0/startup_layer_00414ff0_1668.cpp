// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00414ff0_1668.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00414ff0(void* self, void* unused_edx) {
    __asm {
        call startup_sequence_call_004b0fa0
        mov eax, dword ptr [startup_sequence_word_00606ac0]
        test eax, eax
        jne L_00414ff0_0a6
        movsx ecx, byte ptr [frame_reset_byte_00656858]
        mov eax, dword ptr [data_00606ac4]
        cmp eax, dword ptr [ecx*4 + startup_index_table_005cc7c4.zero]
        jl L_00414ff0_05f
        cmp dword ptr [data_00657424], 1
        jg L_00414ff0_05f
        mov edx, dword ptr [data_006573e8]
        cmp edx, 6
        je L_00414ff0_05f
        cmp edx, 7
        je L_00414ff0_05f
        cmp edx, 8
        je L_00414ff0_05f
        push ecx
        call sink_004a6240
        mov al, byte ptr [frame_reset_byte_00656858]
        add esp, 4
        inc al
        mov byte ptr [frame_reset_byte_00656858], al
        mov eax, dword ptr [data_00606ac4]
L_00414ff0_05f:
        cmp eax, 0x1c0
        jl L_00414ff0_070
        mov dword ptr [startup_sequence_word_00606ac0], 1
L_00414ff0_070:
        test eax, eax
        jne L_00414ff0_087
        mov ecx, dword ptr [data_005d1744]
        mov dword ptr [data_005d1744], eax
        mov dword ptr [data_00657ca4], ecx
        jmp L_00414ff0_0ab
L_00414ff0_087:
        cmp eax, 0x10
        jle L_00414ff0_0ab
        cmp eax, 0x50
        jg L_00414ff0_0ab
        lea edx, [eax - 0x10]
        imul edx, dword ptr [data_00657ca4]
        sar edx, 6
        mov dword ptr [data_005d1744], edx
        jmp L_00414ff0_0ab
L_00414ff0_0a6:
        mov eax, dword ptr [data_00606ac4]
L_00414ff0_0ab:
        test al, 1
        jne L_00414ff0_0d1
        call sink_00416140
        call sink_00498220
        call sink_00406720
        mov eax, dword ptr [startup_frame_tick_table_00606ad0]
        push eax
        call sink_00414d30
        add esp, 4
        call sink_00417800
L_00414ff0_0d1:
        mov ecx, dword ptr [startup_sorted_table_00606acc]
        push ecx
        call sink_00414d30
        mov al, byte ptr [data_00606ac4]
        add esp, 4
        test al, 1
        je L_00414ff0_10c
        call sink_00417010
        call sink_00415fc0
        call sink_004a8120
        call sink_00479e90
        call sink_00443640
        call sink_0043f660
        call sink_00470bb0
L_00414ff0_10c:
        call sink_0048edf0
        inc dword ptr [data_00606ac4]
        ret
    }
}
}
