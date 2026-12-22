// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0049dd20_1439.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl session_tick_call_0049dd20(void* frame) {
    __asm {
        push ecx
        mov ecx, dword ptr [esp + 8]
        push ebp
        xor ebp, ebp
        push esi
        mov eax, dword ptr [ecx + 0xdb0]
        cmp eax, ebp
        je L_0049dd20_01a
        inc eax
        mov dword ptr [ecx + 0xdb0], eax
L_0049dd20_01a:
        mov al, byte ptr [ecx + 0x52c]
        push edi
        test al, 4
        je L_0049dd20_02e
        cmp dword ptr [ecx + 0xb50], 2
        jge L_0049dd20_036
L_0049dd20_02e:
        cmp dword ptr [ecx + 0xdb0], ebp
        jne L_0049dd20_05d
L_0049dd20_036:
        mov byte ptr [ecx + 0xd7f], 0
        mov byte ptr [ecx + 0xd83], 0
        mov byte ptr [ecx + 0xd84], 0
        mov dword ptr [ecx + 0xd98], ebp
        mov byte ptr [ecx + 0xd80], 0xff
        jmp L_0049dd20_2e6
L_0049dd20_05d:
        mov al, byte ptr [ecx + 0xd84]
        mov dl, byte ptr [ecx + 0xd7d]
        push ebx
        mov bl, byte ptr [ecx + 0xd7c]
        test al, al
        mov byte ptr [ecx + 0xd7f], bl
        mov byte ptr [ecx + 0xd80], dl
        jle L_0049dd20_088
        dec al
        mov byte ptr [ecx + 0xd84], al
L_0049dd20_088:
        mov esi, dword ptr [startup_sequence_word_00606ac4]
        cmp esi, 0x1c0
        jle L_0049dd20_261
        mov eax, dword ptr [ecx + 0x520]
        lea edi, [eax + eax*4]
        lea eax, [eax + edi*2]
        shl eax, 7
        lea edi, [eax + application_state_006573e8 + 0xcb0]
        mov eax, dword ptr [eax + application_state_006573e8 + 0xcb0]
        cmp eax, 1
        jne L_0049dd20_1a8
        cmp esi, 0x1c4
        jge L_0049dd20_0d2
        mov byte ptr [ecx + 0xd7e], 2
        jmp L_0049dd20_1a8
L_0049dd20_0d2:
        mov al, byte ptr [ecx + 0xd82]
        cmp byte ptr [ecx + 0xd7e], al
        mov byte ptr [esp + 0x18], al
        jne L_0049dd20_1a2
        cmp dword ptr [ecx + 0xb50], ebp
        jne L_0049dd20_1a2
        cmp dword ptr [ecx + 0x544], ebp
        jne L_0049dd20_1a8
        cmp dword ptr [ecx + 0x540], ebp
        jne L_0049dd20_1a8
        fld dword ptr [ecx + 0x35c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0x35c]
        fnstsw ax
        test ah, 1
        je L_0049dd20_127
        fchs
L_0049dd20_127:
        fcomp dword ptr [session_outer_threshold_005b23f4]
        fnstsw ax
        test ah, 1
        je L_0049dd20_15e
        cmp dl, 0x80
        jbe L_0049dd20_15e
        test bl, bl
        jne L_0049dd20_15e
        cmp byte ptr [esp + 0x18], 1
        jle L_0049dd20_15e
        cmp dword ptr [ecx + 0xd98], ebp
        jne L_0049dd20_15e
        mov byte ptr [ecx + 0xd7e], bl
        mov dword ptr [ecx + 0xd98], 1
        jmp L_0049dd20_1a8
L_0049dd20_15e:
        fld dword ptr [ecx + 0x35c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0x35c]
        fnstsw ax
        test ah, 1
        je L_0049dd20_179
        fchs
L_0049dd20_179:
        fcomp dword ptr [session_outer_threshold_005b23f4]
        fnstsw ax
        test ah, 1
        je L_0049dd20_1a8
        cmp bl, 0x80
        jbe L_0049dd20_1a8
        mov al, byte ptr [esp + 0x18]
        test al, al
        jne L_0049dd20_1a8
        cmp dword ptr [ecx + 0xd98], ebp
        je L_0049dd20_1a8
        mov byte ptr [ecx + 0xd7e], 2
L_0049dd20_1a2:
        mov dword ptr [ecx + 0xd98], ebp
L_0049dd20_1a8:
        mov al, byte ptr [ecx + 0xd7e]
        mov dl, byte ptr [ecx + 0xd82]
        cmp al, dl
        je L_0049dd20_261
        cmp dword ptr [edi], 1
        je L_0049dd20_1da
        cmp dword ptr [ecx + 0xda8], ebp
        jne L_0049dd20_1da
        cmp dl, al
        jle L_0049dd20_1de
        cmp al, 1
        jle L_0049dd20_1de
        mov byte ptr [ecx + 0xd83], 1
        jmp L_0049dd20_1e5
L_0049dd20_1da:
        cmp al, 2
        jge L_0049dd20_202
L_0049dd20_1de:
        mov byte ptr [ecx + 0xd83], 0
L_0049dd20_1e5:
        mov byte ptr [ecx + 0xd81], dl
        mov edx, dword ptr [ecx + 0x760]
        mov byte ptr [ecx + 0xd82], al
        mov al, byte ptr [edx + 0x54]
        mov byte ptr [ecx + 0xd84], al
        jmp L_0049dd20_261
L_0049dd20_202:
        jne L_0049dd20_261
        cmp dl, 2
        jge L_0049dd20_261
        mov esi, dword ptr [ecx + 0x760]
        mov byte ptr [ecx + 0xd81], dl
        mov ebx, 2
        mov edi, dword ptr [esi + 0x50]
        mov edx, ebx
        cmp edi, ebx
        jle L_0049dd20_24b
        lea ebp, [esi + 0x178]
L_0049dd20_229:
        fld dword ptr [esi + 0x94]
        fmul dword ptr [ebp]
        fcomp dword ptr [ecx + 0xd60]
        fnstsw ax
        test ah, 1
        je L_0049dd20_241
        mov ebx, edx
L_0049dd20_241:
        inc edx
        add ebp, 4
        cmp edx, edi
        jl L_0049dd20_229
        xor ebp, ebp
L_0049dd20_24b:
        mov byte ptr [ecx + 0xd83], 0
        mov byte ptr [ecx + 0xd82], bl
        mov dl, byte ptr [esi + 0x54]
        mov byte ptr [ecx + 0xd84], dl
L_0049dd20_261:
        mov eax, dword ptr [ecx + 0xda8]
        pop ebx
        cmp eax, ebp
        je L_0049dd20_287
        mov eax, dword ptr [ecx + 0xd90]
        mov edi, dword ptr [ecx + 0xd94]
        add eax, edi
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [ecx + 0xd94], eax
        jmp L_0049dd20_2e6
L_0049dd20_287:
        mov eax, dword ptr [ecx + 0x558]
        cmp dword ptr [eax + 0x14], ebp
        jne L_0049dd20_2a0
        mov eax, dword ptr [ecx + 0xd90]
        mov dword ptr [ecx + 0xd94], eax
        jmp L_0049dd20_2e6
L_0049dd20_2a0:
        mov edx, dword ptr [application_state_006573e8 + 0x10]
        mov esi, 0xc
        cmp edx, ebp
        jne L_0049dd20_2b7
        cmp dword ptr [eax + 0x518], ebp
        je L_0049dd20_2bc
L_0049dd20_2b7:
        mov esi, 0x12
L_0049dd20_2bc:
        mov edx, dword ptr [ecx + 0xd94]
        mov eax, dword ptr [ecx + 0xd90]
        sub eax, edx
        js L_0049dd20_2d6
        cmp esi, eax
        jg L_0049dd20_2d2
        mov eax, esi
L_0049dd20_2d2:
        add edx, eax
        jmp L_0049dd20_2e0
L_0049dd20_2d6:
        neg eax
        cmp esi, eax
        jg L_0049dd20_2de
        mov eax, esi
L_0049dd20_2de:
        sub edx, eax
L_0049dd20_2e0:
        mov dword ptr [ecx + 0xd94], edx
L_0049dd20_2e6:
        mov eax, dword ptr [ecx + 0xdb0]
        pop edi
        cmp eax, 0x40
        jge L_0049dd20_302
        mov byte ptr [ecx + 0xd7f], 0
        mov byte ptr [ecx + 0xd80], 0xff
        jmp L_0049dd20_354
L_0049dd20_302:
        cmp dword ptr [startup_sequence_word_00606ac4], 0x1c0
        jge L_0049dd20_317
        mov byte ptr [ecx + 0xd80], 0xff
        jmp L_0049dd20_354
L_0049dd20_317:
        cmp dword ptr [ecx + 0x540], ebp
        jne L_0049dd20_327
        cmp dword ptr [ecx + 0x544], ebp
        je L_0049dd20_354
L_0049dd20_327:
        cmp dword ptr [ecx + 0xd98], ebp
        je L_0049dd20_33f
        mov byte ptr [ecx + 0xd7f], 0x80
        mov byte ptr [ecx + 0xd80], 0
        jmp L_0049dd20_34d
L_0049dd20_33f:
        mov byte ptr [ecx + 0xd7f], 0
        mov byte ptr [ecx + 0xd80], 0x80
L_0049dd20_34d:
        mov byte ptr [ecx + 0xd83], 0
L_0049dd20_354:
        cmp dword ptr [ecx + 0xd2c], 2
        jne L_0049dd20_364
        mov byte ptr [ecx + 0xd7f], 0
L_0049dd20_364:
        cmp dword ptr [session_reset_word_005e67b0], ebp
        je L_0049dd20_3aa
        cmp dword ptr [ecx + 0xda8], ebp
        je L_0049dd20_3aa
        fild dword ptr [ecx + 0xeb0]
        fmul dword ptr [ecx + 0xed0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049dd20_399
        mov dword ptr [ecx + 0xd94], 0xffffff84
        jmp L_0049dd20_3a3
L_0049dd20_399:
        mov dword ptr [ecx + 0xd94], 0x7c
L_0049dd20_3a3:
        mov byte ptr [ecx + 0xd85], 1
L_0049dd20_3aa:
        mov eax, dword ptr [application_state_006573e8 + 0x1c]
        mov dword ptr [esp + 0x10], 0x437c0000
        cmp eax, ebp
        jle L_0049dd20_3c3
        mov dword ptr [esp + 0x10], 0x43700000
L_0049dd20_3c3:
        xor edx, edx
        mov dl, byte ptr [ecx + 0xd7f]
        mov dword ptr [esp + 8], edx
        fild dword ptr [esp + 8]
        fdiv dword ptr [esp + 0x10]
        fld dword ptr [session_scale_005b24a8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049dd20_3ee
        fstp dword ptr [session_cell_00628fb0]
        jmp L_0049dd20_3fa
L_0049dd20_3ee:
        fstp st(0)
        mov dword ptr [session_cell_00628fb0], 0x3f800000
L_0049dd20_3fa:
        xor eax, eax
        mov al, byte ptr [ecx + 0xd80]
        mov dword ptr [esp + 8], eax
        fild dword ptr [esp + 8]
        fdiv dword ptr [esp + 0x10]
        fld dword ptr [session_scale_005b24a8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049dd20_425
        fstp dword ptr [session_cell_00628fac]
        jmp L_0049dd20_431
L_0049dd20_425:
        fstp st(0)
        mov dword ptr [session_cell_00628fac], 0x3f800000
L_0049dd20_431:
        fild dword ptr [ecx + 0xd94]
        fld dword ptr [esp + 0x10]
        fmul dword ptr [render_surface_half_005b23f0]
        fdivp st(1), st
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049dd20_452
        fchs
L_0049dd20_452:
        fstp dword ptr [session_cell_00628fb4]
        mov eax, dword ptr [ecx + 0x520]
        lea edx, [eax + eax*4]
        lea edx, [eax + edx*2]
        mov eax, 1
        shl edx, 7
        mov esi, dword ptr [edx + application_state_006573e8 + 0xcb0]
        cmp esi, eax
        pop esi
        pop ebp
        jne L_0049dd20_4fc
        mov dl, byte ptr [ecx + 0xd82]
        test dl, dl
        jne L_0049dd20_4fc
        cmp dword ptr [ecx + 0xd98], eax
        jne L_0049dd20_4fc
        xor eax, eax
        mov al, byte ptr [ecx + 0xd80]
        mov dword ptr [esp], eax
        fild dword ptr [esp]
        fdiv dword ptr [esp + 8]
        fld dword ptr [session_scale_005b24a8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049dd20_4b9
        fstp dword ptr [session_cell_00628fb0]
        jmp L_0049dd20_4c5
L_0049dd20_4b9:
        fstp st(0)
        mov dword ptr [session_cell_00628fb0], 0x3f800000
L_0049dd20_4c5:
        xor edx, edx
        mov dl, byte ptr [ecx + 0xd7f]
        mov dword ptr [esp], edx
        fild dword ptr [esp]
        fdiv dword ptr [esp + 8]
        fld dword ptr [session_scale_005b24a8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049dd20_4f0
        fstp dword ptr [session_cell_00628fac]
        pop ecx
        ret
L_0049dd20_4f0:
        fstp st(0)
        mov dword ptr [session_cell_00628fac], 0x3f800000
L_0049dd20_4fc:
        pop ecx
        ret
    }
}
}
