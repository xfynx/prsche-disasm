// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00414850_1695.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_00414850(int selector) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov dword ptr [fe_loop_word_00606870], 0
        cmp eax, 0xa
        ja L_00414850_285
        jmp dword ptr [eax*4 + jump_table_00414ae4]
        mov eax, 2
        mov dword ptr [global_00606a88], 1
        mov dword ptr [global_005e99f4], eax
        mov dword ptr [data_00657428], 0
        mov dword ptr [data_00657424], eax
        jmp L_00414850_285
        mov eax, 1
        mov dword ptr [fe_loop_word_00606868], eax
        mov dword ptr [data_00657428], eax
        jmp L_00414850_285
        mov dword ptr [fe_loop_word_00606868], 1
        jmp L_00414850_285
        xor dword ptr [fe_loop_word_00606860], 1
        jmp L_00414850_285
        mov dword ptr [fe_loop_word_00606864], 2
        jmp L_00414850_285
        mov dword ptr [fe_loop_word_00606864], 3
        jmp L_00414850_285
        mov dword ptr [fe_loop_word_00606864], 1
        jmp L_00414850_285
        mov dword ptr [fe_loop_word_00606864], 0
        jmp L_00414850_285
        mov eax, dword ptr [fe_loop_word_0060686c]
        mov ecx, 9
        inc eax
        mov dword ptr [fe_loop_word_00606870], 1
        cdq
        idiv ecx
        cmp dword ptr [data_006573e8], 3
        mov dword ptr [fe_loop_word_0060686c], edx
        jne L_00414850_103
        mov eax, dword ptr [data_00657408]
        test eax, eax
        je L_00414850_103
        mov eax, dword ptr [edx*4 + data_005cc654]
        cmp eax, 0xb
        je L_00414850_0f2
        cmp eax, 0x14
        jne L_00414850_103
L_00414850_0f2:
        lea eax, [edx + 1]
        mov ecx, 9
        cdq
        idiv ecx
        mov dword ptr [fe_loop_word_0060686c], edx
L_00414850_103:
        mov eax, dword ptr [startup_view_index_00606858]
        mov eax, dword ptr [eax*4 + route_object_registry_005e8c00]
        mov dword ptr [scene_view_table_00627e80], eax
        mov dword ptr [scene_view_table_hi_00627e84], eax
        mov eax, dword ptr [edx*4 + data_005cc654]
        cmp eax, 0x14
        jne L_00414850_140
        call entry_fe_call_0046d960
        neg eax
        sbb eax, eax
        push 3
        and eax, 0x11
        add eax, 3
        mov dword ptr [fe_loop_word_00606850], eax
        jmp L_00414850_27b
L_00414850_140:
        cmp eax, 0xb
        jne L_00414850_26d
        push offset data_005cc54c
        push offset data_00657444
        call formatter_search_compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_00414850_267
        mov ecx, dword ptr [fe_loop_word_0060686c]
        lea eax, [ecx + 1]
        mov ecx, 9
        cdq
        idiv ecx
        mov dword ptr [fe_loop_word_0060686c], edx
        jmp L_00414850_26d
        mov ecx, dword ptr [startup_view_index_00606858]
        cmp eax, 9
        mov dword ptr [fe_loop_word_00606870], 1
        jne L_00414850_197
        inc ecx
        jmp L_00414850_198
L_00414850_197:
        dec ecx
L_00414850_198:
        test ecx, ecx
        mov dword ptr [startup_view_index_00606858], ecx
        jge L_00414850_1ad
        mov edx, dword ptr [route_object_count_005e8bfc]
        lea ecx, [edx - 1]
        jmp L_00414850_1b7
L_00414850_1ad:
        cmp ecx, dword ptr [route_object_count_005e8bfc]
        jl L_00414850_1bd
        xor ecx, ecx
L_00414850_1b7:
        mov dword ptr [startup_view_index_00606858], ecx
L_00414850_1bd:
        cmp dword ptr [data_006573e8], 3
        jne L_00414850_1fb
        mov eax, dword ptr [data_00657408]
        test eax, eax
        je L_00414850_1fb
        mov edx, dword ptr [fe_loop_word_0060686c]
        mov eax, dword ptr [edx*4 + data_005cc654]
        cmp eax, 0xb
        je L_00414850_1e6
        cmp eax, 0x14
        jne L_00414850_201
L_00414850_1e6:
        lea eax, [edx + 1]
        push edi
        cdq
        mov edi, 9
        idiv edi
        pop edi
        mov dword ptr [fe_loop_word_0060686c], edx
        jmp L_00414850_201
L_00414850_1fb:
        mov edx, dword ptr [fe_loop_word_0060686c]
L_00414850_201:
        mov eax, dword ptr [ecx*4 + route_object_registry_005e8c00]
        mov dword ptr [scene_view_table_00627e80], eax
        mov dword ptr [scene_view_table_hi_00627e84], eax
        mov eax, dword ptr [edx*4 + data_005cc654]
        cmp eax, 0x14
        jne L_00414850_236
        call entry_fe_call_0046d960
        neg eax
        sbb eax, eax
        push 3
        and eax, 0x11
        add eax, 3
        mov dword ptr [fe_loop_word_00606850], eax
        jmp L_00414850_27b
L_00414850_236:
        cmp eax, 0xb
        jne L_00414850_26d
        push offset data_005cc54c
        push offset data_00657444
        call formatter_search_compare_005ae3c0
        add esp, 8
        test eax, eax
        jne L_00414850_267
        mov eax, dword ptr [fe_loop_word_0060686c]
        mov ecx, 9
        inc eax
        cdq
        idiv ecx
        mov dword ptr [fe_loop_word_0060686c], edx
        jmp L_00414850_26d
L_00414850_267:
        mov edx, dword ptr [fe_loop_word_0060686c]
L_00414850_26d:
        mov edx, dword ptr [edx*4 + data_005cc654]
        mov dword ptr [fe_loop_word_00606850], edx
        push edx
L_00414850_27b:
        push 0
        call entry_fe_call_004659e0
        add esp, 8
L_00414850_285:
        mov eax, dword ptr [frame_reset_word_00606a98]
        test eax, eax
        je L_00414850_293
        jmp view_route_finish_00463c30
L_00414850_293:
        ret
    }
}
}
