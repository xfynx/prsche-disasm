// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00425950_1801.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00425950(unsigned int arg) {
    __asm {
        mov al, byte ptr [data_0060ca00]
        sub esp, 8
        test al, al
        push ebp
        push esi
        push edi
        jne L_00425950_4c0
        mov eax, dword ptr [render_display_00628130]
        push ebx
        push 0
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx + 4]
        mov eax, dword ptr [ecx + 0x18]
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [esp + 0x18], eax
        call render_driver_set_state15_00537900
        mov ebx, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [render_display_00628130]
        push ebx
        call sink_00467230
        mov ecx, dword ptr [render_display_00628130]
        push 7
        mov edx, dword ptr [ecx + 0x70]
        mov ecx, dword ptr [edx + 4]
        call render_driver_set_state28_00537830
        mov ecx, dword ptr [render_display_00628130]
        call sink_00467180
        mov eax, dword ptr [data_00657d5c]
        test eax, eax
        je L_00425950_070
        call sink_00427b00
L_00425950_070:
        call sink_0041a330
        mov ecx, dword ptr [render_display_00628130]
        call sink_004672a0
        mov ecx, dword ptr [render_display_00628130]
        push ebx
        call sink_00467230
        mov eax, dword ptr [render_display_00628130]
        push 7
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        call render_driver_set_state28_00537830
        mov ecx, dword ptr [render_display_00628130]
        call sink_00467180
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        mov edi, dword ptr [eax + 4]
        mov esi, dword ptr [eax]
        sub edi, esi
        xor esi, esi
        sar edi, 3
        test edi, edi
        jle L_00425950_124
        jmp L_00425950_0c5
L_00425950_0c0:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
L_00425950_0c5:
        mov edx, dword ptr [eax]
        mov cl, byte ptr [edx + esi*8 + 5]
        lea eax, [edx + esi*8]
        test cl, cl
        jne L_00425950_11f
        mov cl, byte ptr [eax + 4]
        test cl, cl
        je L_00425950_11f
        cmp dword ptr [startup_sequence_word_00606ac4], 0x1c0
        jle L_00425950_11f
        call sink_0041e840
        test al, al
        jne L_00425950_102
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx + esi*8]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x18]
        cmp eax, 2
        jne L_00425950_11f
L_00425950_102:
        mov eax, dword ptr [data_00657424]
        test eax, eax
        je L_00425950_110
        cmp eax, 1
        jne L_00425950_11f
L_00425950_110:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx + esi*8]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
L_00425950_11f:
        inc esi
        cmp esi, edi
        jl L_00425950_0c0
L_00425950_124:
        mov eax, dword ptr [data_00657424]
        mov esi, 2
        cmp eax, esi
        mov ebp, 9
        jne L_00425950_18d
        cmp dword ptr [data_006573e8], ebp
        jne L_00425950_18d
        mov ecx, dword ptr [sim_obj_0060ca1c]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x18]
        test eax, eax
        jne L_00425950_15b
        mov ecx, dword ptr [sim_obj_0060ca1c]
        push 1
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_00425950_15b:
        mov ecx, dword ptr [sim_obj_0060ca40]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x18]
        test eax, eax
        jne L_00425950_177
        mov ecx, dword ptr [sim_obj_0060ca40]
        push 1
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_00425950_177:
        mov ecx, dword ptr [sim_obj_0060ca1c]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 4]
        mov ecx, dword ptr [sim_obj_0060ca40]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
L_00425950_18d:
        mov eax, dword ptr [data_0065741c]
        mov ecx, dword ptr [eax*4 + data_005e8e2c]
        mov eax, dword ptr [ecx + 0xd30]
        test eax, eax
        je L_00425950_1ca
        cmp dword ptr [data_006573e8], ebp
        je L_00425950_1ca
        cmp dword ptr [data_00657424], esi
        je L_00425950_1ca
        cmp dword ptr [startup_sequence_word_00606ac4], 0x1c0
        jle L_00425950_1ca
        mov ecx, dword ptr [sim_obj_0060ca0c]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
L_00425950_1ca:
        call sink_0041a330
        mov ecx, dword ptr [render_display_00628130]
        call sink_004672a0
        mov ecx, dword ptr [render_display_00628130]
        push ebx
        call sink_00467230
        mov eax, dword ptr [render_display_00628130]
        push 7
        mov ecx, dword ptr [eax + 0x70]
        mov ecx, dword ptr [ecx + 4]
        call render_driver_set_state28_00537830
        mov ecx, dword ptr [render_display_00628130]
        call sink_00467180
        xor esi, esi
        test edi, edi
        jle L_00425950_231
L_00425950_209:
        mov edx, dword ptr [frame_callback_vector_0060c9f4]
        mov eax, dword ptr [edx]
        mov cl, byte ptr [eax + esi*8 + 5]
        lea eax, [eax + esi*8]
        test cl, cl
        jne L_00425950_22c
        mov cl, byte ptr [eax + 4]
        test cl, cl
        jne L_00425950_22c
        mov eax, dword ptr [eax]
        mov ecx, eax
        mov edx, dword ptr [eax]
        call dword ptr [edx + 4]
L_00425950_22c:
        inc esi
        cmp esi, edi
        jl L_00425950_209
L_00425950_231:
        call sink_0041a330
        mov ecx, dword ptr [render_display_00628130]
        call sink_004672a0
        xor esi, esi
        mov ebx, 0x1c0
        test edi, edi
        jle L_00425950_295
L_00425950_24c:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        mov ecx, dword ptr [eax]
        mov al, byte ptr [ecx + esi*8 + 5]
        test al, al
        je L_00425950_290
        cmp dword ptr [startup_sequence_word_00606ac4], ebx
        jle L_00425950_290
        call sink_0041e840
        test al, al
        jne L_00425950_281
        mov edx, dword ptr [frame_callback_vector_0060c9f4]
        mov eax, dword ptr [edx]
        mov ecx, dword ptr [eax + esi*8]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x18]
        cmp eax, 2
        jne L_00425950_290
L_00425950_281:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx + esi*8]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
L_00425950_290:
        inc esi
        cmp esi, edi
        jl L_00425950_24c
L_00425950_295:
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [ecx]
        mov ecx, dword ptr [ecx + 4]
        sub ecx, eax
        sar ecx, 3
        je L_00425950_37a
        mov eax, dword ptr [eax]
        mov ecx, eax
        mov edx, dword ptr [eax]
        call dword ptr [edx + 0x18]
        test eax, eax
        je L_00425950_2ca
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        test al, al
        je L_00425950_31a
L_00425950_2ca:
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax]
        lea esi, [eax + 4]
        mov eax, dword ptr [eax + 4]
        lea edx, [ecx + 8]
        cmp edx, eax
        je L_00425950_2f8
        sub eax, edx
        sar eax, 3
        test eax, eax
        jle L_00425950_2f8
L_00425950_2e7:
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [ecx + 0xc]
        mov dword ptr [ecx + 4], edx
        add ecx, 8
        dec eax
        jne L_00425950_2e7
L_00425950_2f8:
        mov edi, dword ptr [esi]
        add edi, -8
        mov dword ptr [esi], edi
        mov ecx, dword ptr [frame_compact_vector_0060c9c4]
        mov eax, dword ptr [ecx]
        mov ecx, dword ptr [ecx + 4]
        sub ecx, eax
        sar ecx, 3
        je L_00425950_31a
        mov ecx, dword ptr [eax]
        push 1
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_00425950_31a:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        mov edi, dword ptr [eax + 4]
        mov esi, dword ptr [eax]
        sub edi, esi
        xor esi, esi
        sar edi, 3
        test edi, edi
        jle L_00425950_39a
        jmp L_00425950_336
L_00425950_331:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
L_00425950_336:
        mov eax, dword ptr [eax]
        mov cl, byte ptr [eax + esi*8 + 4]
        lea eax, [eax + esi*8]
        test cl, cl
        je L_00425950_373
        mov eax, dword ptr [eax]
        mov ecx, eax
        mov edx, dword ptr [eax]
        call dword ptr [edx + 0x18]
        cmp eax, 3
        jne L_00425950_373
        cmp dword ptr [data_00657424], 2
        jne L_00425950_362
        cmp dword ptr [data_006573e8], ebp
        je L_00425950_373
L_00425950_362:
        mov eax, dword ptr [frame_callback_vector_0060c9f4]
        push 2
        mov ecx, dword ptr [eax]
        mov ecx, dword ptr [ecx + esi*8]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_00425950_373:
        inc esi
        cmp esi, edi
        jl L_00425950_331
        jmp L_00425950_39a
L_00425950_37a:
        cmp dword ptr [startup_sequence_word_00606ac4], ebx
        jle L_00425950_39a
        mov eax, dword ptr [data_00657424]
        test eax, eax
        je L_00425950_390
        cmp eax, 1
        jne L_00425950_39a
L_00425950_390:
        push 0
        call sink_00425e20
        add esp, 4
L_00425950_39a:
        mov eax, dword ptr [data_00657424]
        pop ebx
        cmp eax, 2
        jne L_00425950_3d7
        mov eax, dword ptr [frame_compact_vector_0060c9c4]
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        sar ecx, 3
        mov ecx, dword ptr [sim_obj_0060ca58]
        je L_00425950_3c3
        call sink_0042d490
        jmp L_00425950_3d7
L_00425950_3c3:
        call sink_0042d4b0
        test al, al
        je L_00425950_3d7
        mov ecx, dword ptr [sim_obj_0060ca58]
        call sink_0042d4a0
L_00425950_3d7:
        mov ecx, dword ptr [sim_obj_0060ca54]
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x18]
        cmp eax, 2
        jne L_00425950_403
        mov ecx, dword ptr [sim_obj_0060ca68]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0x18]
        test eax, eax
        je L_00425950_403
        mov ecx, dword ptr [sim_obj_0060ca68]
        push 0
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0x14]
L_00425950_403:
        mov ecx, dword ptr [render_display_00628130]
        mov eax, dword ptr [esp + 0xc]
        push eax
        mov edx, dword ptr [ecx + 0x70]
        mov ecx, dword ptr [edx + 4]
        call render_driver_set_state28_00537830
        mov ecx, dword ptr [render_display_00628130]
        mov eax, dword ptr [esp + 0x10]
        push eax
        mov edx, dword ptr [ecx + 0x70]
        mov ecx, dword ptr [edx + 4]
        call render_driver_set_state15_00537900
        mov eax, dword ptr [data_00657424]
        test eax, eax
        je L_00425950_43d
        cmp eax, 1
        jne L_00425950_4b2
L_00425950_43d:
        cmp dword ptr [data_006573e8], ebp
        jne L_00425950_4b2
        mov ecx, dword ptr [data_0065782c]
        or eax, 0xffffffff
        cmp ecx, eax
        jne L_00425950_45a
        cmp dword ptr [data_00657830], eax
        je L_00425950_4c0
L_00425950_45a:
        mov ecx, dword ptr [data_0065807c]
        xor esi, esi
        test ecx, ecx
        jle L_00425950_47e
        mov eax, offset application_player_table_005e8c24
L_00425950_46b:
        mov edx, dword ptr [eax]
        mov edi, dword ptr [edx + 0x42c]
        test edi, edi
        je L_00425950_478
        inc esi
L_00425950_478:
        add eax, 4
        dec ecx
        jne L_00425950_46b
L_00425950_47e:
        cmp esi, dword ptr [data_0060ca04]
        je L_00425950_4c0
        call sink_004aae50
        mov ecx, dword ptr [sim_obj_0060ca50]
        mov dword ptr [data_0060ca04], esi
        call sink_00429820
        mov ecx, dword ptr [sim_obj_0060ca1c]
        call sink_00431830
        mov ecx, dword ptr [sim_obj_0060ca1c]
        call sink_00431840
L_00425950_4b2:
        cmp dword ptr [data_006573e8], 3
        jne L_00425950_4c0
        call sink_00427c70
L_00425950_4c0:
        pop edi
        pop esi
        pop ebp
        add esp, 8
        ret
    }
}
}
