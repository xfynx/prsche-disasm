// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00425810_1775.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00425810(unsigned int arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [render_display_00628130]
        push eax
        call sink_00467230
        mov ecx, dword ptr [render_display_00628130]
        push 7
        mov edx, dword ptr [ecx + 0x70]
        mov ecx, dword ptr [edx + 4]
        call render_driver_set_state28_00537830
        mov ecx, dword ptr [render_display_00628130]
        call sink_00467180
        mov eax, dword ptr [data_0060ca88]
        test eax, eax
        je L_00425810_05e
        mov eax, dword ptr [data_0060ca8c]
        mov edx, dword ptr [startup_sequence_word_00606ac4]
        mov ecx, dword ptr [data_0060ca88]
        sub eax, edx
        add ecx, eax
        mov dword ptr [data_0060ca88], ecx
        jns L_00425810_05e
        mov dword ptr [data_0060ca88], 0
L_00425810_05e:
        push ebx
        push 6
        xor bl, bl
        call callee_005372a0
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [data_0060ca80]
        mov eax, dword ptr [eax + 8]
        add esp, 4
        cmp edx, ecx
        jne L_00425810_083
        cmp dword ptr [data_0060ca84], eax
        je L_00425810_09a
L_00425810_083:
        mov bl, 1
        mov dword ptr [data_0060ca80], ecx
        mov dword ptr [data_0060ca84], eax
        mov dword ptr [data_0060ca88], 0x80
L_00425810_09a:
        cmp dword ptr [data_00657424], 2
        je L_00425810_0cb
        mov edx, dword ptr [frame_compact_vector_0060c9c4]
        test edx, edx
        je L_00425810_0bd
        push esi
        mov esi, dword ptr [edx + 4]
        push edi
        mov edi, dword ptr [edx]
        sub esi, edi
        pop edi
        sar esi, 3
        pop esi
        jne L_00425810_0cb
L_00425810_0bd:
        test bl, bl
        jne L_00425810_0cb
        mov edx, dword ptr [data_0060ca88]
        test edx, edx
        je L_00425810_0e5
L_00425810_0cb:
        push 0
        push eax
        push ecx
        mov ecx, dword ptr [sim_obj_0060ca7c]
        call sink_00423af0
        mov ecx, dword ptr [sim_obj_0060ca7c]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
L_00425810_0e5:
        mov ecx, dword ptr [sim_obj_0060c9bc]
        call sink_0041c6e0
        test al, al
        pop ebx
        je L_00425810_100
        mov ecx, dword ptr [sim_obj_0060ca34]
        call sink_00433420
L_00425810_100:
        mov ecx, dword ptr [sim_obj_0060c9bc]
        call sink_0041c6f0
        test al, al
        je L_00425810_11a
        mov ecx, dword ptr [sim_obj_0060ca34]
        call sink_00433430
L_00425810_11a:
        call sink_0041a330
        mov ecx, dword ptr [render_display_00628130]
        call sink_004672a0
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        mov dword ptr [data_0060ca8c], eax
        ret
    }
}
}
