// Literal complete original 0040bfe0..0040ca1d (2622 bytes).
// Original control flow and x87/register/stack semantics; only canonical relocations.
#include "session_tick_second_1008.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction and register ABI require MSVC x86
#endif
namespace porsche {
float session_tick_divisor_005e6e34=0.0f;
void* session_tick_pair_reader_005e671c=nullptr;
const float session_tick_scalar_005b26ac=0.190476194024085998535156250000f;
const float session_tick_scalar_005b26a4=0.062500000000000000000000000000f;
const float session_tick_scalar_005b2460=6.000000000000000000000000000000f;
const float session_tick_scalar_005b26a0=0.050000000745058059692382812500f;
const float session_tick_scalar_005b263c=11.000000000000000000000000000000f;
const float session_tick_scalar_005b2470=20.000000000000000000000000000000f;
const float session_tick_scalar_005b25e4=1.149999976158142089843750000000f;
const float session_tick_scalar_005b2404=4.000000000000000000000000000000f;
const float session_tick_scalar_005b241c=10.000000000000000000000000000000f;
const float session_tick_scalar_005b269c=-0.707000017166137695312500000000f;
const float session_tick_scalar_005b2698=0.707000017166137695312500000000f;
__declspec(naked) void __cdecl session_helper_tick_child_0040bfe0(void*) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x58
        push ebx
        push esi
        mov esi, dword ptr [ebp + 8]
        push edi
        mov edi, dword ptr [track_road_data_00628bc0]
        mov ecx, 2
        mov bl, byte ptr [esi + 0xd82]
        mov dword ptr [ebp - 8], edi
        cmp bl, 2
        jl L_028
        movsx ecx, bl
L_028:
        mov eax, dword ptr [esi + 0x760]
        cmp bl, 2
        fld dword ptr [eax + ecx*4 + 0x60]
        fmul dword ptr [esi + 0xeb8]
        mov ecx, 2
        jl L_045
        movsx ecx, bl
L_045:
        fld dword ptr [eax + ecx*4 + 0x60]
        fmul dword ptr [esi + 0xd60]
        fsubr st(0), st(1)
        fstp dword ptr [ebp + 8]
        fdiv dword ptr [eax + 0x94]
        fmul dword ptr [audio_mixer_pcm8_scale_005b26b0]
        call audio_stream_ftol_005a0f98
        cmp eax, 0xfe
        jl L_071
        mov eax, 0xfe
L_071:
        cmp bl, 1
        mov byte ptr [esi + 0xd9c], al
        mov byte ptr [esi + 0xd9d], 0
        jg L_0d2
        cmp dword ptr [startup_sequence_word_00606ac4], 0x1c0
        jle L_0d2
        mov eax, dword ptr [session_random_multiplier_005d102c]
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        shl eax, 3
        sar eax, 0x10
        add al, 4
        mov dword ptr [session_random_state_005d1028], ecx
        mov byte ptr [esi + 0xd84], al
        mov byte ptr [esi + 0xd7e], 2
        mov byte ptr [esi + 0xd82], 2
L_0d2:
        fld dword ptr [ebp + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_12a
        fld dword ptr [ebp + 8]
        fadd st(0), st(0)
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0f6
        fchs
L_0f6:
        mov edx, dword ptr [esi + 0x760]
        fdiv dword ptr [edx + 0x94]
        fmul dword ptr [audio_mixer_pcm8_scale_005b26b0]
        call audio_stream_ftol_005a0f98
        cmp eax, 0xfe
        jl L_119
        mov eax, 0xfe
L_119:
        test al, al
        mov byte ptr [esi + 0xd9d], al
        je L_12a
        mov byte ptr [esi + 0xd9c], 0
L_12a:
        movsx eax, word ptr [esi + 8]
        mov ecx, dword ptr [edi + 0xc]
        lea eax, [eax + eax*4]
        shl eax, 4
        add eax, ecx
        fld dword ptr [eax + 0x44]
        fadd dword ptr [eax + 0x40]
        fdiv dword ptr [session_tick_divisor_005e6e34]
        fld dword ptr [_DAT_005b24a8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_159
        fstp dword ptr [ebp + 8]
        jmp L_162
L_159:
        fstp st(0)
        mov dword ptr [ebp + 8], 0x3f800000
L_162:
        mov edx, dword ptr [esi + 0x760]
        fld dword ptr [edx + 0x140]
        fmul dword ptr [esi + 0xd60]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_183
        fchs
L_183:
        fmul dword ptr [session_tick_scalar_005b26ac]
        fld dword ptr [ebp + 8]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 1
        je L_1b5
        fmul dword ptr [ebp + 8]
        fld dword ptr [sky_block_minimum_005b2580]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_1cc
        fstp st(0)
        fld dword ptr [sky_block_minimum_005b2580]
        jmp L_1cc
L_1b5:
        fld dword ptr [session_tick_scalar_005b2404]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_1cc
        fstp st(0)
        fld dword ptr [session_tick_scalar_005b2404]
L_1cc:
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [sky_effect_c_sixteen_005b26a8]
        fnstsw ax
        test ah, 1
        je L_1f9
        cmp dword ptr [startup_sequence_word_00606ac4], 0x380
        jle L_1f9
        fld dword ptr [esi + 0x35c]
        fmul dword ptr [session_tick_scalar_005b26a4]
        fmulp st(1), st(0)
L_1f9:
        call audio_stream_ftol_005a0f98
        lea ecx, [esi + 0x330]
        mov ebx, dword ptr [edi]
        dec ebx
        mov dword ptr [ebp - 0xc], eax
        mov edx, dword ptr [ecx]
        mov dword ptr [ebp - 0x28], 0
        mov dword ptr [ebp - 0x34], edx
        mov dword ptr [ebp - 0x24], 0
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [ebp - 0x20], 0
        mov dword ptr [ebp - 0x30], edx
        mov dword ptr [ebp + 8], 0
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [ebp - 0x2c], ecx
        mov ecx, eax
        neg ecx
        mov dword ptr [ebp - 4], ecx
        jmp L_246
L_240:
        mov ecx, dword ptr [ebp - 4]
        mov eax, dword ptr [ebp - 0xc]
L_246:
        mov edx, dword ptr [application_state_006573e8 + 0x48]
        test edx, edx
        jne L_256
        mov edx, dword ptr [ebp + 8]
        lea ecx, [edx + eax]
L_256:
        mov eax, dword ptr [esi + 0xe98]
        push eax
        push ecx
        movsx ecx, word ptr [esi + 8]
        push ecx
        mov ecx, dword ptr [ebp - 8]
        call track_segment_advance_004817d0
        mov edi, eax
        mov eax, ebx
        cmp edi, ebx
        jg L_275
        mov eax, edi
L_275:
        test eax, eax
        jge L_27d
        xor edi, edi
        jmp L_283
L_27d:
        cmp edi, ebx
        jle L_283
        mov edi, ebx
L_283:
        mov ecx, dword ptr [session_tick_pair_reader_005e671c]
        lea edx, [ebp - 0x14]
        push edx
        push edi
        call session_read_pair_00403450
        fld dword ptr [ebp - 0x14]
        fadd dword ptr [ebp - 0x28]
        mov ecx, dword ptr [ebp - 8]
        lea eax, [edi + edi*4]
        shl eax, 4
        mov edx, dword ptr [ecx + 0xc]
        fstp dword ptr [ebp - 0x28]
        fld dword ptr [eax + edx + 8]
        fadd dword ptr [ebp - 0x24]
        mov eax, dword ptr [ebp + 8]
        mov edx, dword ptr [ebp - 4]
        inc eax
        dec edx
        fadd dword ptr [_DAT_005b24a8]
        cmp eax, 4
        mov dword ptr [ebp + 8], eax
        mov dword ptr [ebp - 4], edx
        fstp dword ptr [ebp - 0x24]
        fld dword ptr [ebp - 0x10]
        fadd dword ptr [ebp - 0x20]
        fstp dword ptr [ebp - 0x20]
        jl L_240
        lea eax, [ebp - 0x28]
        lea ecx, [ebp - 0x28]
        push eax
        push 0x3e800000
        push ecx
        push 1
        call vec3_scale_batch_00532360
        mov edx, dword ptr [esi + 0x528]
        mov ecx, dword ptr [application_active_player_count_005e8b58]
        add esp, 0x10
        dec ecx
        lea eax, [edx + 2]
        cmp eax, ecx
        jle L_305
        mov eax, ecx
L_305:
        cmp edx, eax
        mov dword ptr [ebp - 4], eax
        jge L_60e
        mov edx, eax
        lea ebx, [edx*4 + frame_reset_order_table_005e8b88]
L_319:
        mov eax, dword ptr [application_active_player_count_005e8b58]
        mov ecx, dword ptr [ebp - 4]
        cmp ecx, eax
        jge L_60e
        mov eax, dword ptr [ebx]
        cmp eax, esi
        je L_5f6
        lea ecx, [ebp - 0x40]
        lea edx, [ebp - 0x34]
        push ecx
        add eax, 0x330
        push edx
        push eax
        push 1
        call vec3_sub_batch_00532330
        lea eax, [ebp - 0x58]
        lea ecx, [ebp - 0x34]
        push eax
        lea edx, [ebp - 0x28]
        push ecx
        push edx
        push 1
        call vec3_sub_batch_00532330
        lea eax, [ebp - 0x58]
        lea ecx, [ebp - 0x58]
        push eax
        push ecx
        call vec3_normalize_005328d0
        lea edx, [ebp - 0x58]
        lea eax, [ebp - 0x40]
        push edx
        push eax
        call vec3_dot_00532910
        mov al, byte ptr [esi + 0x52c]
        add esp, 0x30
        fstp dword ptr [ebp + 8]
        test al, 1
        jne L_4ba
        fld dword ptr [session_tick_scalar_005b2460]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 1
        je L_4ba
        fld dword ptr [ebp + 8]
        fcomp dword ptr [_DAT_005b242c]
        fnstsw ax
        test ah, 1
        je L_4ba
        mov ecx, dword ptr [ebx]
        lea edx, [ebp - 0x1c]
        push edx
        movsx edi, word ptr [ecx + 8]
        mov ecx, dword ptr [session_tick_pair_reader_005e671c]
        push edi
        call session_read_pair_00403450
        mov eax, dword ptr [ebp - 0x1c]
        mov edx, dword ptr [ebp - 0x18]
        mov dword ptr [ebp - 0x58], eax
        mov eax, dword ptr [ebx]
        mov ecx, dword ptr [eax + 0x334]
        mov dword ptr [ebp - 0x50], edx
        mov dword ptr [ebp - 0x54], ecx
        lea ecx, [ebp - 0x40]
        add eax, 0x330
        push ecx
        lea edx, [ebp - 0x58]
        push eax
        push edx
        push 1
        call vec3_sub_batch_00532330
        mov eax, dword ptr [ebp - 8]
        lea edi, [edi + edi*4]
        shl edi, 4
        mov ecx, dword ptr [eax + 0xc]
        lea eax, [ebp - 0x40]
        lea edx, [ecx + edi + 0x28]
        push edx
        push eax
        call vec3_dot_00532910
        fst dword ptr [ebp + 8]
        fmul dword ptr [session_tick_scalar_005b26a0]
        add esp, 0x18
        fadd dword ptr [session_tick_scalar_005b2404]
        fld dword ptr [audio_adpcm_scale_005b2608]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_436
        fstp st(0)
        fld dword ptr [audio_adpcm_scale_005b2608]
L_436:
        mov ecx, dword ptr [ebx]
        fld dword ptr [ecx + 0x3a8]
        fadd dword ptr [esi + 0x3a8]
        fmulp st(1), st(0)
        fld dword ptr [ebp + 8]
        fcomp st(1)
        fnstsw ax
        test ah, 1
        je L_5f4
        mov eax, dword ptr [ebp - 8]
        lea edx, [ebp - 0x40]
        fsub dword ptr [ebp + 8]
        push edx
        push ecx
        mov ecx, dword ptr [eax + 0xc]
        fstp dword ptr [esp]
        lea edx, [ecx + edi + 0x28]
        push edx
        call vec3_normalize_scale_00532970
        mov eax, dword ptr [ebp - 0xc]
        add esp, 0xc
        lea ecx, [ebp - 0x28]
        lea edx, [ebp - 0x40]
        lea eax, [eax + eax*2]
        push ecx
        shl eax, 1
        mov dword ptr [ebp - 0x10], eax
        push edx
        fild dword ptr [ebp - 0x10]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_4a7
        lea eax, [ebp - 0x58]
        push eax
        push 1
        call vec3_add_batch_00532300
        add esp, 0x10
        jmp L_5f6
L_4a7:
        lea eax, [ebp - 0x28]
        push eax
        push 1
        call vec3_add_batch_00532300
        add esp, 0x10
        jmp L_5f6
L_4ba:
        fld dword ptr [_DAT_005b2624]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 1
        je L_5f6
        fld dword ptr [ebp + 8]
        fcomp dword ptr [session_tick_scalar_005b263c]
        fnstsw ax
        test ah, 1
        jne L_511
        fld dword ptr [ebp + 8]
        fcomp dword ptr [session_tick_scalar_005b2470]
        fnstsw ax
        test ah, 1
        je L_5f6
        fld dword ptr [esi + 0xd60]
        fsub dword ptr [sky_select_three_005b2600]
        mov ecx, dword ptr [ebx]
        fcomp dword ptr [ecx + 0xd60]
        fnstsw ax
        test ah, 0x41
        jne L_5f6
L_511:
        mov eax, dword ptr [ebp + 8]
        lea edx, [ebp - 0x58]
        push edx
        lea ecx, [ebp - 0x58]
        push eax
        push ecx
        call vec3_normalize_scale_00532970
        lea edx, [ebp - 0x40]
        lea eax, [ebp - 0x40]
        push edx
        lea ecx, [ebp - 0x58]
        push eax
        push ecx
        push 1
        call vec3_sub_batch_00532330
        mov al, byte ptr [esi + 0x52c]
        add esp, 0x1c
        fld dword ptr [ebp + 8]
        fmul dword ptr [session_tick_scalar_005b26a0]
        test al, 1
        jne L_572
        fadd dword ptr [sky_block_minimum_005b2580]
        fld dword ptr [sky_select_three_005b2600]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_568
        fstp st(0)
        fld dword ptr [sky_select_three_005b2600]
L_568:
        mov edx, dword ptr [ebx]
        fld dword ptr [edx + 0x3a8]
        jmp L_597
L_572:
        fadd dword ptr [session_tick_scalar_005b25e4]
        fld dword ptr [sky_block_minimum_005b2580]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_58f
        fstp st(0)
        fld dword ptr [sky_block_minimum_005b2580]
L_58f:
        mov eax, dword ptr [ebx]
        fld dword ptr [eax + 0x3a8]
L_597:
        fadd dword ptr [esi + 0x3a8]
        lea ecx, [ebp - 0x40]
        push ecx
        fmul st(0), st(1)
        fstp dword ptr [ebp + 8]
        fstp st(0)
        call vec3_length_00532b20
        fcomp dword ptr [ebp + 8]
        add esp, 4
        fnstsw ax
        test ah, 1
        je L_5f6
        lea edx, [ebp - 0x40]
        lea eax, [ebp - 0x40]
        push edx
        push eax
        call vec3_normalize_005328d0
        mov edx, dword ptr [ebp + 8]
        lea ecx, [ebp - 0x40]
        push ecx
        lea eax, [ebp - 0x40]
        push edx
        push eax
        call vec3_normalize_scale_00532970
        mov eax, dword ptr [ebx]
        lea ecx, [ebp - 0x28]
        lea edx, [ebp - 0x40]
        push ecx
        add eax, 0x330
        push edx
        push eax
        push 1
        call vec3_add_batch_00532300
        add esp, 0x24
        jmp L_5f6
L_5f4:
        fstp st(0)
L_5f6:
        mov eax, dword ptr [ebp - 4]
        mov ecx, dword ptr [esi + 0x528]
        dec eax
        sub ebx, 4
        cmp ecx, eax
        mov dword ptr [ebp - 4], eax
        jl L_319
L_60e:
        mov eax, dword ptr [esi + 0xb50]
        cmp eax, 2
        jne L_62c
        mov byte ptr [esi + 0xd9c], 0
        mov byte ptr [esi + 0xd9d], 0xff
        jmp L_877
L_62c:
        cmp eax, 3
        jne L_877
        mov ecx, dword ptr [esi + 0x35c]
        mov dword ptr [ebp + 8], ecx
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 0x10]
        mov eax, dword ptr [ebp - 0x10]
        cdq
        sub eax, edx
        sar eax, 1
        cmp eax, 0xf
        jge L_674
        mov edx, dword ptr [esi + 0x35c]
        mov dword ptr [ebp + 8], edx
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 0x10]
        mov eax, dword ptr [ebp - 0x10]
        cdq
        sub eax, edx
        sar eax, 1
        cmp eax, 1
        jge L_674
        mov eax, 1
        jmp L_6ae
L_674:
        mov eax, dword ptr [esi + 0x35c]
        mov dword ptr [ebp + 8], eax
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 0x10]
        mov eax, dword ptr [ebp - 0x10]
        cdq
        sub eax, edx
        sar eax, 1
        cmp eax, 0xf
        jge L_6a9
        mov ecx, dword ptr [esi + 0x35c]
        mov dword ptr [ebp + 8], ecx
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 0x10]
        mov eax, dword ptr [ebp - 0x10]
        cdq
        sub eax, edx
        sar eax, 1
        jmp L_6ae
L_6a9:
        mov eax, 0xf
L_6ae:
        mov ecx, dword ptr [application_state_006573e8 + 0x48]
        test ecx, ecx
        je L_6ba
        neg eax
L_6ba:
        mov edx, dword ptr [esi + 0xe98]
        mov ebx, dword ptr [ebp - 8]
        push edx
        push eax
        movsx eax, word ptr [esi + 8]
        push eax
        mov ecx, ebx
        call track_segment_advance_004817d0
        fld dword ptr [esi + 0x1078]
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov edi, eax
        fnstsw ax
        test ah, 0x41
        jne L_72b
        mov ecx, dword ptr [ebx + 0xc]
        lea edi, [edi + edi*4]
        shl edi, 4
        fld dword ptr [ecx + edi + 0x4c]
        fimul dword ptr [ecx + edi + 0x3c]
        lea eax, [ecx + edi]
        fcom dword ptr [esi + 0x1078]
        fnstsw ax
        test ah, 0x41
        jne L_71b
        fstp dword ptr [esi + 0x1078]
        mov edx, dword ptr [esi + 0x1078]
        mov dword ptr [ebp + 8], edx
        jmp L_83a
L_71b:
        mov edx, dword ptr [esi + 0x1078]
        fstp st(0)
        mov dword ptr [ebp + 8], edx
        jmp L_83a
L_72b:
        fld dword ptr [esi + 0x1078]
        fcomp dword ptr [rectangle_zero_005b23f8]
        lea edi, [edi + edi*4]
        fnstsw ax
        test ah, 1
        je L_782
        mov eax, dword ptr [ebx + 0xc]
        shl edi, 4
        add eax, edi
        fld dword ptr [eax + 0x48]
        fimul dword ptr [eax + 0x38]
        fchs
        fcom dword ptr [esi + 0x1078]
        fnstsw ax
        test ah, 1
        je L_772
        fstp dword ptr [esi + 0x1078]
        mov ecx, dword ptr [esi + 0x1078]
        mov dword ptr [ebp + 8], ecx
        jmp L_83a
L_772:
        mov ecx, dword ptr [esi + 0x1078]
        fstp st(0)
        mov dword ptr [ebp + 8], ecx
        jmp L_83a
L_782:
        mov eax, dword ptr [ebx + 0xc]
        lea edx, [ebp - 0x40]
        shl edi, 4
        push edx
        lea ecx, [eax + edi + 0x28]
        push ecx
        movsx ecx, word ptr [esi + 8]
        lea edx, [ecx + ecx*4]
        shl edx, 4
        lea eax, [edx + eax + 0x28]
        push eax
        call vec3_cross_00532880
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        add esp, 0xc
        test eax, eax
        je L_7b9
        fld dword ptr [_DAT_005b2624]
        jmp L_7bf
L_7b9:
        fld dword ptr [_DAT_005b24a8]
L_7bf:
        fmul dword ptr [ebp - 0x3c]
        fst dword ptr [ebp - 0x3c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_7e2
        mov ecx, dword ptr [ebx + 0xc]
        fld dword ptr [ecx + edi + 0x4c]
        fimul dword ptr [ecx + edi + 0x3c]
        lea eax, [ecx + edi]
        jmp L_7f2
L_7e2:
        mov edx, dword ptr [ebx + 0xc]
        fld dword ptr [edx + edi + 0x48]
        fimul dword ptr [edx + edi + 0x38]
        lea eax, [edx + edi]
        fchs
L_7f2:
        fcom dword ptr [rectangle_zero_005b23f8]
        fld st(0)
        fnstsw ax
        test ah, 1
        je L_803
        fchs
L_803:
        fcomp dword ptr [audio_stream_metric_five_005b2400]
        fnstsw ax
        test ah, 0x41
        jne L_818
        fld dword ptr [sky_block_minimum_005b2580]
        jmp L_82f
L_818:
        fcom dword ptr [rectangle_zero_005b23f8]
        fld st(0)
        fnstsw ax
        test ah, 1
        je L_829
        fchs
L_829:
        fdivr dword ptr [session_tick_scalar_005b241c]
L_82f:
        fmulp st(1), st(0)
        fst dword ptr [ebp + 8]
        fstp dword ptr [esi + 0x1078]
L_83a:
        mov edx, dword ptr [ebx + 0xc]
        mov ecx, dword ptr [ebp + 8]
        lea eax, [ebp - 0x40]
        push eax
        lea eax, [edx + edi + 0x28]
        push ecx
        push eax
        call vec3_normalize_scale_00532970
        mov eax, dword ptr [ebx + 0xc]
        lea ecx, [ebp - 0x28]
        push ecx
        lea edx, [ebp - 0x40]
        lea ecx, [eax + edi + 4]
        push edx
        push ecx
        push 1
        call vec3_add_batch_00532300
        add esp, 0x1c
        mov byte ptr [esi + 0xd9c], 0
        mov byte ptr [esi + 0xd9d], 0x28
L_877:
        lea edx, [ebp - 0x28]
        lea eax, [ebp - 0x34]
        push edx
        lea ecx, [ebp - 0x28]
        push eax
        push ecx
        push 1
        call vec3_sub_batch_00532330
        lea edx, [ebp - 0x28]
        lea eax, [ebp - 0x28]
        push edx
        push eax
        call vec3_normalize_005328d0
        lea ecx, [esi + 0x364]
        mov edx, dword ptr [esi + 0x364]
        mov dword ptr [ebp - 0x4c], edx
        lea edx, [ebp - 0x4c]
        mov eax, dword ptr [ecx + 4]
        push edx
        mov dword ptr [ebp - 0x48], eax
        lea eax, [ebp - 0x28]
        mov ecx, dword ptr [ecx + 8]
        push eax
        mov dword ptr [ebp - 0x44], ecx
        call vec3_dot_00532910
        fmul dword ptr [audio_mixer_pcm8_scale_005b26b0]
        add esp, 0x20
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 0x10]
        mov eax, dword ptr [ebp - 0x10]
        cmp eax, 0x7e
        mov dword ptr [esi + 0xda0], eax
        jle L_8eb
        mov dword ptr [esi + 0xda0], 0x7e
        jmp L_8fa
L_8eb:
        cmp eax, -0x7e
        jge L_8fa
        mov dword ptr [esi + 0xda0], 0xffffff82
L_8fa:
        cmp dword ptr [esi + 0xdb8], 1
        jne L_926
        mov eax, dword ptr [esi + 0xda0]
        test eax, eax
        jg L_90f
        neg eax
L_90f:
        cmp eax, 0x78
        jle L_926
        movsx eax, byte ptr [esi + 0xd9c]
        cdq
        sub eax, edx
        sar eax, 1
        mov byte ptr [esi + 0xd9c], al
L_926:
        fld dword ptr [esi + 0xd60]
        fcomp dword ptr [sky_block_minimum_005b2580]
        fnstsw ax
        test ah, 1
        je L_95c
        mov eax, dword ptr [startup_sequence_word_00606ac0]
        test eax, eax
        je L_95c
        test byte ptr [esi + 0x52c], 1
        je L_954
        cmp dword ptr [esi + 0xb50], 2
        jge L_95c
L_954:
        inc dword ptr [esi + 0xea4]
        jmp L_966
L_95c:
        mov dword ptr [esi + 0xea4], 0
L_966:
        mov al, byte ptr [esi + 0xd8b]
        mov bl, 5
        cmp al, bl
        jne L_979
        mov byte ptr [esi + 0xd8b], 0
L_979:
        mov eax, dword ptr [esi + 0xdb0]
        test eax, eax
        je L_a28
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        test eax, eax
        jne L_9cf
        lea ecx, [esi + 0x3d0]
        lea edx, [esi + 0x37c]
        push ecx
        push edx
        call vec3_dot_00532910
        fcomp dword ptr [session_tick_scalar_005b269c]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_9c6
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_tick_scalar_005b241c]
        fnstsw ax
        test ah, 1
        jne L_a31
L_9c6:
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        test eax, eax
        je L_a05
L_9cf:
        lea eax, [esi + 0x3d0]
        lea ecx, [esi + 0x37c]
        push eax
        push ecx
        call vec3_dot_00532910
        fcomp dword ptr [session_tick_scalar_005b2698]
        add esp, 8
        fnstsw ax
        test ah, 0x41
        jne L_a05
        fld dword ptr [esi + 0x35c]
        fcomp dword ptr [session_tick_scalar_005b241c]
        fnstsw ax
        test ah, 1
        jne L_a31
L_a05:
        cmp dword ptr [esi + 0xea4], 0xa0
        jl L_a37
        mov dword ptr [esi + 0xea4], 0
        mov byte ptr [esi + 0xd8b], bl
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_a28:
        cmp dword ptr [esi + 0x1100], 0x40
        jge L_a37
L_a31:
        mov byte ptr [esi + 0xd8b], bl
L_a37:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
