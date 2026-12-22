// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0049e440_1444.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl session_tick_call_0049e440(unsigned int) {
    __asm {
        sub esp, 0x18
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x24]
        push edi
        xor edi, edi
        push esi
        mov eax, dword ptr [esi + 0x760]
        mov dword ptr [esp + 0x20], edi
        mov dword ptr [esp + 0x18], edi
        fld dword ptr [eax + 0x94]
        mov eax, dword ptr [word_005d102c]
        imul eax, dword ptr [word_005d1028]
        fmul dword ptr [float_005b272c]
        fstp dword ptr [esp + 0x24]
        mov dword ptr [word_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        mov dword ptr [esp + 0x2c], eax
        mov dword ptr [word_005d1028], ecx
        fild dword ptr [esp + 0x2c]
        fmul dword ptr [float_005b253c]
        fstp dword ptr [esp + 0x2c]
        call ff_effect_calc_grip_004938a0
        fmul dword ptr [float_005b4a64]
        fcomp dword ptr [esp + 0x2c]
        add esp, 4
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_086
        mov edi, 1
        mov dword ptr [esp + 0x1c], edi
L_0049e440_086:
        fld dword ptr [esi + 0xd60]
        mov ebp, dword ptr [esi + 0x760]
        push esi
        fld st(0)
        fmul dword ptr [ebp + 0x1b0]
        fmul st,st(1)
        fmul st,st(1)
        fstp dword ptr [esp + 0x1c]
        fstp st(0)
        call symbol_0049d9b0
        fmul dword ptr [esp + 0x1c]
        mov cl, byte ptr [esi + 0xd82]
        add esp, 4
        cmp cl, 1
        fstp dword ptr [esp + 0x18]
        je L_0049e440_102
        mov eax, dword ptr [word_00628f98]
        test eax, eax
        je L_0049e440_102
        fld dword ptr [ebp + 0x94]
        fadd dword ptr [float_005b242c]
        fld st(0)
        fmul dword ptr [float_00628fb0]
        fst dword ptr [esp + 0x28]
        fld st(1)
        fstp dword ptr [esp + 0x10]
        fcomp st(1)
        fnstsw ax
        test ah, 1
        fstp st(0)
        je L_0049e440_0fc
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x28], edx
        jmp L_0049e440_13d
L_0049e440_0fc:
        mov eax, dword ptr [esp + 0x10]
        jmp L_0049e440_139
L_0049e440_102:
        fld dword ptr [ebp + 0x94]
        fadd dword ptr [float_005b4a60]
        fld st(0)
        fmul dword ptr [float_00628fb0]
        fst dword ptr [esp + 0x28]
        fld st(1)
        fstp dword ptr [esp + 0x10]
        fcomp st(1)
        fnstsw ax
        test ah, 1
        fstp st(0)
        je L_0049e440_135
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [esp + 0x28], edx
        jmp L_0049e440_13d
L_0049e440_135:
        mov eax, dword ptr [esp + 0x10]
L_0049e440_139:
        mov dword ptr [esp + 0x28], eax
L_0049e440_13d:
        fld dword ptr [esi + 0xdb4]
        fcomp dword ptr [ebp + 0x94]
        fnstsw ax
        test ah, 1
        jne L_0049e440_25b
        fld dword ptr [ebp + 0x94]
        fadd dword ptr [float_005b4a60]
        fcomp dword ptr [esi + 0xdb4]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_25b
        fld dword ptr [ebp + 0x94]
        fadd dword ptr [float_005b251c]
        cmp cl, 1
        fstp dword ptr [esi + 0xdb4]
        jle L_0049e440_1d6
        mov eax, dword ptr [word_00628f98]
        test eax, eax
        je L_0049e440_1d6
        mov eax, dword ptr [word_005d102c]
        imul eax, dword ptr [word_005d1028]
        mov dword ptr [word_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        shl eax, 1
        mov dword ptr [word_005d1028], ecx
        mov edx, eax
        movsx eax, byte ptr [esi + 0xd82]
        sar edx, 0x10
        lea eax, [eax + eax*2]
        add edx, eax
        mov dword ptr [esi + 0x548], edx
        jmp L_0049e440_25b
L_0049e440_1d6:
        test byte ptr [esi + 0x52c], 4
        jne L_0049e440_226
        cmp dword ptr [startup_sequence_word_00606ac4], 0x1a0
        jge L_0049e440_226
        mov eax, dword ptr [word_005d102c]
        imul eax, dword ptr [word_005d1028]
        mov dword ptr [word_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        mov dword ptr [word_005d1028], ecx
        lea edx, [eax + eax*4]
        shl edx, 2
        sar edx, 0x10
        add edx, 0xa
        mov dword ptr [esi + 0x548], edx
        jmp L_0049e440_25b
L_0049e440_226:
        mov eax, dword ptr [word_005d102c]
        imul eax, dword ptr [word_005d1028]
        mov dword ptr [word_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        shl eax, 1
        sar eax, 0x10
        add eax, 2
        mov dword ptr [word_005d1028], ecx
        mov dword ptr [esi + 0x548], eax
L_0049e440_25b:
        mov eax, dword ptr [esi + 0x548]
        test eax, eax
        jle L_0049e440_284
        mov dword ptr [float_00628fb0], 0
        mov eax, dword ptr [esi + 0x548]
        dec eax
        mov dword ptr [esp + 0x28], 0
        mov dword ptr [esi + 0x548], eax
L_0049e440_284:
        mov edx, dword ptr [esi + 0x760]
        mov ecx, dword ptr [edx + 0x4c]
        cmp ecx, 1
        je L_0049e440_29b
        cmp ecx, 2
        jne L_0049e440_3f8
L_0049e440_29b:
        fld dword ptr [edx + 0x94]
        cmp ecx, 2
        jne L_0049e440_2ba
        fmul dword ptr [float_005b49d4]
        fld dword ptr [edx + 0x94]
        fmul dword ptr [float_005b4a5c]
        jmp L_0049e440_2cc
L_0049e440_2ba:
        fmul dword ptr [float_005b2468]
        fld dword ptr [edx + 0x94]
        fmul dword ptr [float_005b23f0]
L_0049e440_2cc:
        fld dword ptr [esi + 0xdb4]
        fsub st,st(2)
        fcom dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_306
        fxch st(1)
        fsubrp st(2), st
        fxch st(1)
        fdivr st,st(1)
        fxch st(1)
        fstp st(0)
        fld dword ptr [float_005b24a8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049e440_312
        fstp st(0)
        fld dword ptr [float_005b24a8]
        jmp L_0049e440_312
L_0049e440_306:
        fstp st(0)
        fstp st(0)
        fstp st(0)
        fld dword ptr [float_005b23f8]
L_0049e440_312:
        fld dword ptr [esi + 0xdb4]
        fdiv dword ptr [edx + 0x94]
        cmp ecx, 1
        fmul dword ptr [float_005b23f0]
        fstp dword ptr [esp + 0x10]
        jne L_0049e440_33b
        fld dword ptr [float_00628fb0]
        fmul dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x10]
L_0049e440_33b:
        fmul dword ptr [float_00628fb0]
        fld dword ptr [esp + 0x10]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_354
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_0049e440_354:
        mov al, byte ptr [esi + 0xd84]
        test al, al
        jne L_0049e440_3f6
        fcom dword ptr [esi + 0x54c]
        cmp ecx, 2
        fnstsw ax
        jne L_0049e440_3a5
        test ah, 0x41
        jne L_0049e440_37c
        fstp dword ptr [esi + 0x54c]
        jmp L_0049e440_3f8
L_0049e440_37c:
        fld dword ptr [esi + 0x54c]
        fsub dword ptr [float_005b2604]
        fstp dword ptr [esp + 0x10]
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        je L_0049e440_39d
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_0049e440_39d:
        fstp dword ptr [esi + 0x54c]
        jmp L_0049e440_3f8
L_0049e440_3a5:
        fld dword ptr [esi + 0x54c]
        test ah, 0x41
        jne L_0049e440_3d3
        fadd dword ptr [float_005b26a0]
        fstp dword ptr [esp + 0x10]
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_3cb
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_0049e440_3cb:
        fstp dword ptr [esi + 0x54c]
        jmp L_0049e440_3f8
L_0049e440_3d3:
        fsub dword ptr [float_005b26a0]
        fstp dword ptr [esp + 0x10]
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        je L_0049e440_3ee
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_0049e440_3ee:
        fstp dword ptr [esi + 0x54c]
        jmp L_0049e440_3f8
L_0049e440_3f6:
        fstp st(0)
L_0049e440_3f8:
        mov cl, byte ptr [esi + 0xd82]
        xor edx, edx
        cmp cl, 1
        mov dword ptr [esi + 0xdbc], edx
        mov dword ptr [esi + 0xdb8], edx
        je L_0049e440_af6
        mov al, byte ptr [esi + 0xd84]
        test al, al
        jg L_0049e440_af6
        cmp dword ptr [word_00628f98], edx
        je L_0049e440_af6
        mov eax, dword ptr [esi + 0x520]
        lea ecx, [eax + eax*4]
        lea eax, [eax + ecx*2]
        shl eax, 7
        cmp dword ptr [eax + application_state_006573e8 + 0xcb0], 1
        je L_0049e440_44f
        cmp dword ptr [esi + 0xda8], edx
        je L_0049e440_458
L_0049e440_44f:
        push esi
        call symbol_0049daf0
        add esp, 4
L_0049e440_458:
        mov al, byte ptr [esi + 0xd84]
        test al, al
        je L_0049e440_479
        mov al, byte ptr [esi + 0xd83]
        test al, al
        jne L_0049e440_479
        movsx ecx, byte ptr [esi + 0xd81]
        fld dword ptr [ebp + ecx*4 + 0x60]
        jmp L_0049e440_484
L_0049e440_479:
        movsx edx, byte ptr [esi + 0xd82]
        fld dword ptr [ebp + edx*4 + 0x60]
L_0049e440_484:
        fmul dword ptr [esi + 0xd60]
        mov edi, dword ptr [esi + 0x760]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esi + 0xdb4]
        fld dword ptr [edi + 0x94]
        fst dword ptr [esp + 0x14]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049e440_4b3
        fstp st(0)
        fld dword ptr [esp + 0x14]
L_0049e440_4b3:
        fld dword ptr [float_005b23f8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_4ca
        fstp st(0)
        fld dword ptr [float_005b23f8]
L_0049e440_4ca:
        fld st(0)
        fmul dword ptr [float_005b4a30]
        call audio_stream_ftol_005a0f98
        lea ecx, [eax + eax*4]
        push esi
        fld dword ptr [edi + eax*4 + 0x9c]
        lea ecx, [ecx + ecx*4]
        movsx edx, byte ptr [esi + 0xd82]
        lea ecx, [ecx + ecx*4]
        shl ecx, 2
        mov dword ptr [esp + 0x18], ecx
        fild dword ptr [esp + 0x18]
        fsubr st,st(2)
        fmul dword ptr [float_005b4a30]
        fld dword ptr [edi + eax*4 + 0xa0]
        fsub st,st(2)
        fmulp st(1),st
        fadd st,st(1)
        fmul dword ptr [ebp + edx*4 + 0x190]
        fstp dword ptr [esp + 0x18]
        fstp st(0)
        fstp st(0)
        call ff_effect_calc_grip_004938a0
        fmul dword ptr [float_005b4a64]
        push esi
        fsubr dword ptr [float_005b24a8]
        fmul dword ptr [esp + 0x1c]
        fstp dword ptr [esp + 0x1c]
        call symbol_00493aa0
        fmul dword ptr [float_005b3284]
        add esp, 8
        fsubr dword ptr [float_005b24a8]
        fmul dword ptr [esp + 0x14]
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_0049e440_567
        fchs
L_0049e440_567:
        fld dword ptr [esp + 0x28]
        fsub st,st(1)
        fstp dword ptr [esp + 0x14]
        fstp st(0)
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 1
        je L_0049e440_58a
        fchs
L_0049e440_58a:
        fcomp dword ptr [float_005b4a58]
        fnstsw ax
        test ah, 1
        je L_0049e440_5b6
        fld dword ptr [ebp + 0x94]
        fsub dword ptr [float_005b2524]
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_5b6
        mov dword ptr [esp + 0x14], 0
L_0049e440_5b6:
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_0049e440_5cd
        fchs
L_0049e440_5cd:
        fld dword ptr [esi + 0xdb4]
        fsub st,st(1)
        fstp dword ptr [esp + 0xc]
        fstp st(0)
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [float_005b4a60]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_601
        mov al, byte ptr [esi + 0xd84]
        test al, al
        jne L_0049e440_601
        mov cl, byte ptr [esi + 0xd82]
        cmp cl, 1
        jne L_0049e440_651
L_0049e440_601:
        mov cl, byte ptr [esi + 0xd82]
        cmp cl, 1
        jle L_0049e440_61f
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [float_005b2444]
        fnstsw ax
        test ah, 1
        jne L_0049e440_651
L_0049e440_61f:
        test cl, cl
        jne L_0049e440_636
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [float_005b2604]
        fnstsw ax
        test ah, 0x41
        je L_0049e440_651
L_0049e440_636:
        cmp dword ptr [esi + 0xdb8], 1
        jne L_0049e440_7be
        mov eax, dword ptr [esi + 0x548]
        test eax, eax
        jne L_0049e440_7be
L_0049e440_651:
        mov edx, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0x5c]
        fcomp dword ptr [float_005b23f8]
        fld st(0)
        fmul dword ptr [float_005b243c]
        fnstsw ax
        fcom dword ptr [float_005b23f8]
        test ah, 0x41
        fnstsw ax
        jne L_0049e440_6a0
        test ah, 1
        je L_0049e440_67e
        fchs
L_0049e440_67e:
        fld dword ptr [esi + 0xab0]
        fadd dword ptr [esi + 0x9ec]
        fadd dword ptr [esi + 0x928]
        fadd dword ptr [esi + 0x864]
        fsubp st(1), st
        fsubr dword ptr [float_005b3d60]
        jmp L_0049e440_6bb
L_0049e440_6a0:
        test ah, 1
        je L_0049e440_6a7
        fchs
L_0049e440_6a7:
        fld dword ptr [esi + 0xab0]
        fadd dword ptr [esi + 0x9ec]
        fsubp st(1), st
        fsubr dword ptr [float_005b242c]
L_0049e440_6bb:
        xor eax, eax
        mov al, byte ptr [esi + 0xd7c]
        mov dword ptr [esp + 0x28], eax
        fild dword ptr [esp + 0x28]
        fmul dword ptr [float_005b4a54]
        fld dword ptr [float_005b25f0]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_6e8
        fstp st(0)
        fld dword ptr [float_005b25f0]
L_0049e440_6e8:
        fxch st(1)
        fdiv st,st(1)
        cmp dword ptr [edx + 0x54], 4
        fld dword ptr [float_005b24a8]
        fsub dword ptr [float_00628fb0]
        fmul dword ptr [float_005b242c]
        faddp st(1),st
        fstp dword ptr [esp + 0x28]
        fstp st(0)
        jg L_0049e440_727
        cmp cl, 2
        jle L_0049e440_727
        fld dword ptr [esp + 0xc]
        fmul dword ptr [float_005b49d4]
        fsubr dword ptr [esi + 0xdb4]
        fstp dword ptr [esi + 0xdb4]
L_0049e440_727:
        fld dword ptr [float_00628fb0]
        fcomp dword ptr [float_005b23f0]
        fnstsw ax
        test ah, 1
        jne L_0049e440_7a3
        mov eax, dword ptr [esp + 0x1c]
        test eax, eax
        jne L_0049e440_7a3
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [esp + 0x20]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_775
        fld dword ptr [edx + 0x5c]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_76b
        mov dword ptr [esi + 0xdbc], 2
L_0049e440_76b:
        mov dword ptr [esi + 0xdb8], 2
L_0049e440_775:
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_78a
        fld dword ptr [esp + 0x28]
        jmp L_0049e440_78e
L_0049e440_78a:
        fld dword ptr [esp + 0xc]
L_0049e440_78e:
        fld dword ptr [esi + 0xdb4]
        fsub st,st(1)
        fstp dword ptr [esi + 0xdb4]
        fstp st(0)
        jmp L_0049e440_a14
L_0049e440_7a3:
        fld dword ptr [esp + 0xc]
        fmul dword ptr [float_005b49d4]
        fsubr dword ptr [esi + 0xdb4]
        fstp dword ptr [esi + 0xdb4]
        jmp L_0049e440_a14
L_0049e440_7be:
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049e440_90a
        fld dword ptr [esp + 0x10]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_0049e440_7ea
        fchs
L_0049e440_7ea:
        mov edx, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0x94]
        fadd dword ptr [float_005b24e0]
        fxch st(1)
        fcompp
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_850
        movsx eax, cl
        fchs
        test cl, cl
        fld dword ptr [ebp + eax*4 + 0x170]
        fmul dword ptr [float_005b4a50]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esp + 0xc]
        fchs
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        jne L_0049e440_834
        test ah, 0x41
        je L_0049e440_83f
        jmp L_0049e440_839
L_0049e440_834:
        test ah, 0x41
        jne L_0049e440_83f
L_0049e440_839:
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_0049e440_83f:
        fadd dword ptr [esi + 0xdb4]
L_0049e440_845:
        fstp dword ptr [esi + 0xdb4]
        jmp L_0049e440_a14
L_0049e440_850:
        mov eax, dword ptr [esi + 0x548]
        test eax, eax
        jle L_0049e440_860
        fmul dword ptr [float_005b2404]
L_0049e440_860:
        fmul dword ptr [ebp + 0x98]
        push esi
        fchs
        fstp dword ptr [esp + 0x18]
        call symbol_00493aa0
        fmul dword ptr [float_005b3714]
        add esp, 4
        fadd dword ptr [float_005b24a8]
        fld dword ptr [float_005b2400]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049e440_898
        fstp st(0)
        fld dword ptr [float_005b2400]
L_0049e440_898:
        mov al, byte ptr [esi + 0xd82]
        fmul dword ptr [esp + 0x14]
        movsx ecx, al
        test al, al
        fld dword ptr [ebp + ecx*4 + 0x170]
        fmul dword ptr [float_005b4a50]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esp + 0xc]
        fchs
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        jne L_0049e440_8cd
        test ah, 0x41
        je L_0049e440_8d8
        jmp L_0049e440_8d2
L_0049e440_8cd:
        test ah, 0x41
        jne L_0049e440_8d8
L_0049e440_8d2:
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_0049e440_8d8:
        fadd dword ptr [esi + 0xdb4]
        fstp dword ptr [esi + 0xdb4]
        fld dword ptr [esi + 0xdb4]
        fcom dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 0x41
        je L_0049e440_845
        fstp st(0)
        fld dword ptr [esp + 0x28]
        fstp dword ptr [esi + 0xdb4]
        jmp L_0049e440_a14
L_0049e440_90a:
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_0049e440_930
        mov edx, dword ptr [esp + 0x10]
        fstp st(0)
        fld dword ptr [esp + 0x18]
        mov dword ptr [esi + 0xdb4], edx
        jmp L_0049e440_a14
L_0049e440_930:
        mov eax, dword ptr [esp + 0x1c]
        test eax, eax
        je L_0049e440_954
        fstp st(0)
        fld dword ptr [esi + 0xdb4]
        fsub dword ptr [float_005b242c]
        fstp dword ptr [esi + 0xdb4]
        fld dword ptr [float_005b23f8]
        jmp L_0049e440_9ae
L_0049e440_954:
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [float_005b2484]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_979
        fld dword ptr [esi + 0xdb4]
        fsub dword ptr [float_005b2484]
        fstp dword ptr [esi + 0xdb4]
        jmp L_0049e440_9a8
L_0049e440_979:
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [float_005b4a4c]
        fnstsw ax
        test ah, 1
        je L_0049e440_99e
        fld dword ptr [esi + 0xdb4]
        fadd dword ptr [float_005b2484]
        fstp dword ptr [esi + 0xdb4]
        jmp L_0049e440_9a8
L_0049e440_99e:
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esi + 0xdb4], eax
L_0049e440_9a8:
        fmul dword ptr [float_00628fb0]
L_0049e440_9ae:
        fld dword ptr [esi + 0xdb4]
        fcom dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_9c5
        fstp st(0)
        fld dword ptr [esp + 0x28]
L_0049e440_9c5:
        fstp dword ptr [esi + 0xdb4]
        mov eax, dword ptr [application_state_006573e8 + 0x10]
        test eax, eax
        je L_0049e440_a14
        fmul dword ptr [float_005b3f64]
        fld dword ptr [esi + 0xdc0]
        fcomp dword ptr [float_005b23f8]
        fld dword ptr [esi + 0xdc0]
        fnstsw ax
        test ah, 1
        je L_0049e440_9f5
        fchs
L_0049e440_9f5:
        fadd dword ptr [float_005b24a8]
        fld dword ptr [float_005b2580]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049e440_a12
        fstp st(0)
        fld dword ptr [float_005b2580]
L_0049e440_a12:
        fmulp st(1),st
L_0049e440_a14:
        fld dword ptr [esi + 0xdb4]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049e440_ac2
        fld dword ptr [esi + 0xd60]
        fmul dword ptr [float_005b2644]
        fchs
        fstp dword ptr [esp + 0x28]
        fcom dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_a72
        fld dword ptr [esp + 0x28]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_a72
        fld st(0)
        fsub dword ptr [esp + 0x28]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        je L_0049e440_c6f
L_0049e440_a72:
        fcom dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049e440_aa7
        fld dword ptr [esp + 0x28]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049e440_aa7
        fld st(0)
        fsub dword ptr [esp + 0x28]
        fcomp dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_0049e440_c6f
L_0049e440_aa7:
        fstp st(0)
        fld dword ptr [esp + 0x28]
        fsub dword ptr [esp + 0x18]
        mov dword ptr [esi + 0xdb4], 0
        pop edi
        pop esi
        pop ebp
        add esp, 0x18
        ret
L_0049e440_ac2:
        mov ecx, dword ptr [esi + 0x760]
        fld dword ptr [ecx + 0x94]
        fmul dword ptr [float_005b3f64]
        fcom dword ptr [esi + 0xdb4]
        fnstsw ax
        test ah, 1
        je L_0049e440_c6d
        fstp dword ptr [esi + 0xdb4]
        pop edi
        pop esi
        fsub dword ptr [esp + 0x10]
        pop ebp
        add esp, 0x18
        ret
L_0049e440_af6:
        fld dword ptr [esi + 0xdb4]
        cmp edi, edx
        je L_0049e440_b11
        fsub dword ptr [float_005b242c]
        fst dword ptr [esi + 0xdb4]
        jmp L_0049e440_be4
L_0049e440_b11:
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        mov al, byte ptr [esi + 0xd84]
        test ah, 1
        je L_0049e440_b4c
        test al, al
        jne L_0049e440_b4e
        fld dword ptr [esi + 0xdb4]
        fadd dword ptr [float_005b4a60]
        fcom dword ptr [esp + 0x28]
        fst dword ptr [esi + 0xdb4]
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_c2f
        jmp L_0049e440_c29
L_0049e440_b4c:
        test al, al
L_0049e440_b4e:
        jle L_0049e440_bfb
        cmp byte ptr [esi + 0xd81], 1
        je L_0049e440_bfb
        mov al, byte ptr [esi + 0xd83]
        test al, al
        je L_0049e440_bbf
        cmp byte ptr [esi + 0xd80], 0x40
        jbe L_0049e440_b84
        movsx edx, byte ptr [esi + 0xd7e]
        fld dword ptr [edx*4 + table_005d0c90]
        jmp L_0049e440_b92
L_0049e440_b84:
        movsx eax, byte ptr [esi + 0xd7e]
        fld dword ptr [eax*4 + table_005d0c70]
L_0049e440_b92:
        fadd dword ptr [esi + 0xdb4]
        fstp dword ptr [esi + 0xdb4]
        fld dword ptr [ebp + 0x94]
        fld dword ptr [esi + 0xdb4]
        fst dword ptr [esp + 0x28]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_0049e440_c2f
        fstp st(0)
        fld dword ptr [esp + 0x28]
        jmp L_0049e440_c2f
L_0049e440_bbf:
        fld dword ptr [esi + 0xdb4]
        cmp cl, 4
        jl L_0049e440_bd2
        fsub dword ptr [float_005b2484]
        jmp L_0049e440_bd8
L_0049e440_bd2:
        fsub dword ptr [float_005b242c]
L_0049e440_bd8:
        fstp dword ptr [esi + 0xdb4]
        fld dword ptr [esi + 0xdb4]
L_0049e440_be4:
        fcom dword ptr [float_005b23f8]
        fnstsw ax
        test ah, 0x41
        je L_0049e440_c2f
        fstp st(0)
        fld dword ptr [float_005b23f8]
        jmp L_0049e440_c2f
L_0049e440_bfb:
        fld dword ptr [esi + 0xdb4]
        fcomp dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 1
        jne L_0049e440_c35
        fld dword ptr [esi + 0xdb4]
        fsub dword ptr [float_005b2484]
        fcom dword ptr [esp + 0x28]
        fst dword ptr [esi + 0xdb4]
        fnstsw ax
        test ah, 0x41
        je L_0049e440_c2f
L_0049e440_c29:
        fstp st(0)
        fld dword ptr [esp + 0x28]
L_0049e440_c2f:
        fstp dword ptr [esi + 0xdb4]
L_0049e440_c35:
        fld dword ptr [esi + 0x54c]
        fsub dword ptr [float_005b2604]
        fld dword ptr [float_005b23f8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_0049e440_c58
        fstp st(0)
        fld dword ptr [float_005b23f8]
L_0049e440_c58:
        fstp dword ptr [esi + 0x54c]
        fld dword ptr [esp + 0x14]
        fsub dword ptr [esp + 0x18]
        pop edi
        pop esi
        pop ebp
        add esp, 0x18
        ret
L_0049e440_c6d:
        fstp st(0)
L_0049e440_c6f:
        fsub dword ptr [esp + 0x18]
        pop edi
        pop esi
        pop ebp
        add esp, 0x18
        ret
    }
}
}
