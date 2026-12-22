// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00499a70_1530.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl callee_00499a70(void*,void*) {
    __asm {
        sub esp, 0xf0
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x100]
        push edi
        mov dword ptr [esp + 0x9c], 0x3f800000
        mov dword ptr [esp + 0xa0], 0x3f800000
        mov dword ptr [esp + 0xa4], 0x3f800000
        mov dword ptr [esp + 0xa8], 0x3f800000
        mov dword ptr [esp + 0x38], 0
        mov dword ptr [esp + 0x3c], 0
        mov dword ptr [esp + 0x40], 0
        mov dword ptr [esp + 0x44], 0
        lea eax, [esp + 0xd4]
        lea ecx, [esi + 0x1dc]
        mov edx, 4
L_00499a70_06f:
        mov ebx, ecx
        lea edi, [eax - 4]
        add ecx, 0xc
        add eax, 0xc
        mov ebp, dword ptr [ebx]
        dec edx
        mov dword ptr [edi], ebp
        mov ebp, dword ptr [ebx + 4]
        mov dword ptr [edi + 4], ebp
        mov ebx, dword ptr [ebx + 8]
        mov dword ptr [edi + 8], ebx
        mov edi, dword ptr [esi + 0x760]
        fld dword ptr [edi + 0x120]
        fmul dword ptr [esi + 0x374]
        fadd dword ptr [eax - 0xc]
        fstp dword ptr [eax - 0xc]
        jne L_00499a70_06f
        xor ebp, ebp
        lea eax, [esp + 0x9c]
        mov dword ptr [esp + 0x18], ebp
        mov dword ptr [esp + 0x28], eax
        lea edi, [esi + 0x7bc]
L_00499a70_0bc:
        lea ebx, [esp + ebp + 0xd0]
        lea eax, [esp + ebp + 0x60]
        mov ecx, ebx
        push 1
        push ebx
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edx
        mov edx, ebx
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [edx]
        lea eax, [edi + 0x30]
        mov dword ptr [edi + 0x30], ecx
        mov ecx, dword ptr [edx + 4]
        mov edx, dword ptr [edx + 8]
        mov dword ptr [eax + 4], ecx
        mov ecx, edi
        mov dword ptr [eax + 8], edx
        call sector_track_step_00474060
        mov ecx, edi
        call sector_axis_a_00474420
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x1c], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x20], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x24], eax
        xor eax, eax
        mov ax, word ptr [edi + 0x24]
        mov dword ptr [edi + 0x88], eax
        mov ecx, dword ptr [global_006573f8]
        and eax, 0xf
        test ecx, ecx
        je L_00499a70_141
        cmp eax, 1
        je L_00499a70_137
        cmp eax, 0xa
        jne L_00499a70_141
L_00499a70_137:
        mov dword ptr [edi + 0x88], 2
L_00499a70_141:
        lea eax, [esp + ebp + 0x60]
        push eax
        push edi
        push esi
        call callee_00494480
        add esp, 0xc
        test eax, eax
        je L_00499a70_1c7
        fld dword ptr [esi + 0x3ec]
        fcomp dword ptr [session_scale_005b2604]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_183
        mov ecx, dword ptr [esi + 0x3ec]
        mov edx, dword ptr [esi + 0x3f0]
        fld dword ptr [esi + 0x3e8]
        mov dword ptr [esp + 0x20], ecx
        mov dword ptr [esp + 0x24], edx
        jmp L_00499a70_199
L_00499a70_183:
        fld dword ptr [rectangle_zero_005b23f8]
        mov dword ptr [esp + 0x20], 0x3f800000
        mov dword ptr [esp + 0x24], 0
L_00499a70_199:
        fld dword ptr [ebx]
        fsub dword ptr [esi + 0x400]
        fmul st,st(1)
        fchs
        fld dword ptr [ebx + 8]
        fsub dword ptr [esi + 0x408]
        fmul dword ptr [esp + 0x24]
        fsubp st(1), st
        fdiv dword ptr [esp + 0x20]
        fadd dword ptr [esi + 0x404]
        fstp dword ptr [esp + ebp + 0x64]
        jmp L_00499a70_259
L_00499a70_1c7:
        push 0
        mov ecx, edi
        call sector_sample_vector_004745f0
        mov ecx, dword ptr [eax]
        fld dword ptr [ebx]
        mov dword ptr [esp + 0x48], ecx
        mov edx, dword ptr [eax + 4]
        fsub dword ptr [esp + 0x48]
        mov eax, dword ptr [eax + 8]
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x50], eax
        mov dword ptr [esp + 0x4c], edx
        fmul dword ptr [esp + 0x1c]
        push ecx
        push esi
        fchs
        fld dword ptr [ebx + 8]
        fsub dword ptr [esp + 0x58]
        fmul dword ptr [esp + 0x2c]
        fsubp st(1), st
        fdiv dword ptr [esp + 0x28]
        fadd dword ptr [esp + 0x54]
        fstp dword ptr [esp + ebp + 0x6c]
        call callee_00499730
        fadd dword ptr [esp + ebp + 0x6c]
        add esp, 8
        cmp ebp, 0x18
        fstp dword ptr [esp + ebp + 0x64]
        jge L_00499a70_255
        push esi
        call session_tick_call_00493bc0
        fild dword ptr [esp + 0x1c]
        add esp, 4
        fmul dword ptr [render_surface_half_005b23f0]
        fadd dword ptr [edi + 0x84]
        fmul dword ptr [startup_two_pi_005b4a08]
        fsin
        fmulp st(1),st
        fmul qword ptr [startup_factor_005b4a00]
        fadd dword ptr [esp + ebp + 0x64]
        fstp dword ptr [esp + ebp + 0x64]
L_00499a70_255:
        fld dword ptr [esp + 0x1c]
L_00499a70_259:
        fld dword ptr [esp + 0x3c]
        fadd dword ptr [esp + ebp + 0x60]
        lea eax, [esp + ebp + 0x60]
        mov ecx, dword ptr [esp + ebp + 0x64]
        mov edx, dword ptr [eax]
        fstp dword ptr [esp + 0x3c]
        fld dword ptr [esp + 0x40]
        fadd dword ptr [esp + ebp + 0x64]
        mov dword ptr [edi + 0x3c], edx
        mov edx, dword ptr [esp + ebp + 0x68]
        mov dword ptr [edi + 0x40], ecx
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [edi + 0x44], edx
        mov edx, dword ptr [esp + 0x24]
        fstp dword ptr [esp + 0x40]
        fld dword ptr [esp + 0x44]
        fadd dword ptr [esp + ebp + 0x68]
        fstp dword ptr [esp + 0x44]
        fstp dword ptr [edi + 0x48]
        mov dword ptr [edi + 0x4c], ecx
        mov dword ptr [edi + 0x50], edx
        cmp dword ptr [startup_sequence_word_00606ac4], 2
        jl L_00499a70_474
        mov ecx, dword ptr [global_00657408]
        test ecx, ecx
        je L_00499a70_2ca
        mov ecx, dword ptr [esi + 0xdac]
        test ecx, ecx
        jne L_00499a70_474
L_00499a70_2ca:
        mov ecx, dword ptr [edi + 0x30]
        mov edx, dword ptr [edi + 0x34]
        mov dword ptr [esp + 0x54], ecx
        mov ecx, dword ptr [edi + 0x38]
        mov dword ptr [esp + 0x58], edx
        mov dword ptr [esp + 0x5c], ecx
        lea edx, [esp + 0x90]
        lea ecx, [esp + 0x54]
        push edx
        push ecx
        push eax
        push 1
        call vec3_sub_batch_00532330
        lea edx, [esi + 0x370]
        lea eax, [esp + 0xa0]
        push edx
        push eax
        call vec3_dot_00532910
        fld dword ptr [esi + 0x374]
        fcomp dword ptr [sky_noise_coordinates_005b25f0]
        add esp, 0x18
        fnstsw ax
        test ah, 1
        je L_00499a70_326
        fstp st(0)
        fld dword ptr [float_005b2444]
L_00499a70_326:
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x124]
        mov ecx, dword ptr [eax + 0x120]
        fld st(1)
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov dword ptr [esp + 0x14], ecx
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_3d1
        test ebp, ebp
        je L_00499a70_396
        cmp ebp, 0xc
        je L_00499a70_396
        fsub dword ptr [esp + 0x14]
        fmul dword ptr [const_005b260c]
        fst dword ptr [esp + 0x10]
        fadd st(0), st(0)
        fld st(1)
        fcompp
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_37d
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [edx], 0x3fa00000
L_00499a70_37d:
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_3cc
        fstp st(0)
        fld dword ptr [esp + 0x10]
        fst dword ptr [edi + 0x64]
        jmp L_00499a70_421
L_00499a70_396:
        fsub dword ptr [esp + 0x14]
        fmul dword ptr [const_005b25e8]
        fst dword ptr [esp + 0x10]
        fadd st(0), st(0)
        fld st(1)
        fcompp
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_3bb
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [eax], 0x3fa00000
L_00499a70_3bb:
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_3cc
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_00499a70_3cc:
        fst dword ptr [edi + 0x64]
        jmp L_00499a70_421
L_00499a70_3d1:
        mov eax, dword ptr [edi + 0x80]
        test eax, eax
        je L_00499a70_3f8
        fmul dword ptr [startup_factor_005b49fc]
        fstp dword ptr [esp + 0x10]
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        je L_00499a70_413
        fstp st(0)
        fld dword ptr [esp + 0x10]
        jmp L_00499a70_413
L_00499a70_3f8:
        fmul dword ptr [startup_factor_005b49f8]
        fstp dword ptr [esp + 0x10]
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 0x41
        je L_00499a70_413
        fstp st(0)
        fld dword ptr [esp + 0x10]
L_00499a70_413:
        fld st(0)
        fadd dword ptr [edi + 0x64]
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [edi + 0x64]
L_00499a70_421:
        fld dword ptr [esp + 0x14]
        fmul dword ptr [startup_factor_005b49b4]
        fstp dword ptr [esp + 0x10]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_44d
        fld dword ptr [edi + 0x64]
        fmul dword ptr [startup_factor_005b49b4]
        fadd dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x10]
L_00499a70_44d:
        test ebp, ebp
        je L_00499a70_466
        cmp ebp, 0x18
        je L_00499a70_466
        fld dword ptr [esp + 0x10]
        call session_angle_transform_005a2a10
        fchs
        fstp dword ptr [edi + 0x6c]
        jmp L_00499a70_47c
L_00499a70_466:
        fld dword ptr [esp + 0x10]
        call session_angle_transform_005a2a10
        fstp dword ptr [edi + 0x6c]
        jmp L_00499a70_47c
L_00499a70_474:
        xor eax, eax
        mov dword ptr [edi + 0x6c], eax
        mov dword ptr [edi + 0x64], eax
L_00499a70_47c:
        mov eax, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x28]
        mov ebx, 4
        add ebp, 0xc
        inc eax
        add edx, ebx
        add edi, 0xc4
        cmp ebp, 0x30
        mov dword ptr [esp + 0x18], eax
        mov dword ptr [esp + 0x28], edx
        jl L_00499a70_0bc
        fld dword ptr [esp + 0x3c]
        fmul dword ptr [audio_coded_quarter_005b2468]
        lea ecx, [esp + 0x9c]
        lea edx, [esp + 0xd4]
        mov dword ptr [esp + 0x18], ecx
        mov dword ptr [esp + 0x14], edx
        lea edi, [esi + 0x824]
        mov dword ptr [esp + 0x10], ebx
        fstp dword ptr [esp + 0x3c]
        fld dword ptr [esp + 0x40]
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [esp + 0x40]
        fld dword ptr [esp + 0x44]
        fmul dword ptr [audio_coded_quarter_005b2468]
        fstp dword ptr [esp + 0x44]
L_00499a70_4f0:
        fld dword ptr [rectangle_zero_005b23f8]
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x2c], 0
        fld dword ptr [edi - 0x28]
        fsub dword ptr [eax]
        fst dword ptr [edi - 8]
        fld dword ptr [startup_factor_005b49f4]
        fcomp st(1)
        mov dword ptr [esp + 0x30], 0
        mov dword ptr [esp + 0x34], 0
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_531
        fstp st(0)
        fld dword ptr [startup_factor_005b49f4]
L_00499a70_531:
        fld dword ptr [esi + 0x3a0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        fld st(0)
        fmul dword ptr [esi + 0x368]
        test ah, 0x41
        jne L_00499a70_566
        fstp dword ptr [esp + 0x1c]
        fld st(0)
        fmul dword ptr [esi + 0x374]
        fstp dword ptr [esp + 0x20]
        fld st(0)
        fmul dword ptr [esi + 0x380]
        jmp L_00499a70_584
L_00499a70_566:
        fchs
        fstp dword ptr [esp + 0x1c]
        fld st(0)
        fmul dword ptr [esi + 0x374]
        fchs
        fstp dword ptr [esp + 0x20]
        fld st(0)
        fmul dword ptr [esi + 0x380]
        fchs
L_00499a70_584:
        fstp dword ptr [esp + 0x24]
        fcomp dword ptr [startup_factor_005b49f0]
        fnstsw ax
        test ah, 1
        je L_00499a70_5ce
        mov edx, dword ptr [esp + 0x38]
        mov dword ptr [edi + 0x18], 1
        inc edx
        mov dword ptr [esp + 0x38], edx
        mov edx, dword ptr [esi + 0x558]
        mov eax, dword ptr [edx + 0x518]
        test eax, eax
        jne L_00499a70_5c3
        fld dword ptr [esp + 0x20]
        fmul dword ptr [sky_noise_amplitude_005b3f00]
        fstp dword ptr [esp + 0x20]
L_00499a70_5c3:
        mov eax, dword ptr [esp + 0x20]
        mov dword ptr [edi], eax
        jmp L_00499a70_743
L_00499a70_5ce:
        fld dword ptr [esp + 0x20]
        fdiv dword ptr [esi + 0x374]
        lea ebp, [esi + 0x33c]
        fstp dword ptr [edi]
        fld dword ptr [ebp]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebp]
        fnstsw ax
        test ah, 1
        je L_00499a70_5f5
        fchs
L_00499a70_5f5:
        fcomp dword ptr [startup_helper_constant_005b27a8]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_73c
        fld dword ptr [esi + 0x344]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [esi + 0x344]
        fnstsw ax
        test ah, 1
        je L_00499a70_621
        fchs
L_00499a70_621:
        fcomp dword ptr [startup_helper_constant_005b27a8]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_73c
        fstp st(0)
        fld dword ptr [ebp]
        fchs
        fstp dword ptr [esp + 0x2c]
        fld dword ptr [esi + 0x344]
        lea ecx, [esp + 0x2c]
        lea edx, [esp + 0x2c]
        fchs
        fstp dword ptr [esp + 0x34]
        push ecx
        push edx
        call vec3_normalize_005328d0
        lea eax, [esp + 0x98]
        lea ecx, [esp + 0x34]
        lea ebx, [edi - 0x20]
        push eax
        push ecx
        push ebx
        call vec3_cross_00532880
        lea edx, [esp + 0x40]
        lea eax, [esp + 0xa4]
        push edx
        push ebx
        push eax
        call vec3_cross_00532880
        mov eax, dword ptr [edi + 0x18]
        add esp, 0x20
        test eax, eax
        lea ebx, [esi + 0x364]
        je L_00499a70_6cc
        push ebx
        push ebp
        call vec3_dot_00532910
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        push ebx
        push ebp
        fnstsw ax
        test ah, 1
        je L_00499a70_6bc
        call vec3_dot_00532910
        fchs
        fmul dword ptr [session_cell_005b49ec]
        add esp, 8
        jmp L_00499a70_705
L_00499a70_6bc:
        call vec3_dot_00532910
        fmul dword ptr [session_cell_005b49ec]
        add esp, 8
        jmp L_00499a70_705
L_00499a70_6cc:
        lea ebp, [esi + 0xd40]
        push ebx
        push ebp
        call vec3_dot_00532910
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        push ebx
        push ebp
        fnstsw ax
        test ah, 1
        je L_00499a70_6f7
        call vec3_dot_00532910
        add esp, 8
        fchs
        jmp L_00499a70_6ff
L_00499a70_6f7:
        call vec3_dot_00532910
        add esp, 8
L_00499a70_6ff:
        fmul dword ptr [session_tick_scalar_005b26a4]
L_00499a70_705:
        fstp dword ptr [esp + 0x28]
        mov edx, dword ptr [esp + 0x28]
        lea ecx, [esp + 0x2c]
        push ecx
        lea eax, [esp + 0x30]
        push edx
        push eax
        push 1
        call vec3_scale_batch_00532360
        lea ecx, [esi + 0x370]
        lea edx, [esp + 0x3c]
        push ecx
        push edx
        call vec3_dot_00532910
        mov ecx, dword ptr [esp + 0x30]
        add esp, 0x18
        mov ebx, 4
L_00499a70_73c:
        mov dword ptr [edi + 0x18], 0
L_00499a70_743:
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [ecx]
        mov eax, dword ptr [esp + 0x14]
        add edi, 0xc4
        add eax, 0xc
        fstp dword ptr [edi - 0xd8]
        fld dword ptr [esp + 0x20]
        fmul dword ptr [ecx]
        mov dword ptr [esp + 0x14], eax
        mov eax, dword ptr [esp + 0x10]
        fadd st,st(1)
        fstp dword ptr [edi - 0xd4]
        fstp st(0)
        fld dword ptr [esp + 0x24]
        fmul dword ptr [ecx]
        add ecx, ebx
        dec eax
        mov dword ptr [esp + 0x18], ecx
        mov dword ptr [esp + 0x10], eax
        fstp dword ptr [edi - 0xd0]
        jne L_00499a70_4f0
        fld dword ptr [esp + 0x6c]
        fadd dword ptr [esp + 0x60]
        fld dword ptr [esp + 0x84]
        fadd dword ptr [esp + 0x78]
        fsubp st(1), st
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [esp + 0x1c]
        fld dword ptr [esp + 0x70]
        fadd dword ptr [esp + 0x64]
        fld dword ptr [esp + 0x88]
        fadd dword ptr [esp + 0x7c]
        fsubp st(1), st
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [esp + 0x20]
        fld dword ptr [esp + 0x74]
        fadd dword ptr [esp + 0x68]
        fld dword ptr [esp + 0x8c]
        fadd dword ptr [esp + 0x80]
        fsubp st(1), st
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [esp + 0x24]
        fld dword ptr [esp + 0x84]
        fadd dword ptr [esp + 0x6c]
        fld dword ptr [esp + 0x78]
        fadd dword ptr [esp + 0x60]
        fsubp st(1), st
        fmul dword ptr [render_surface_half_005b23f0]
        fst dword ptr [esp + 0x54]
        fld dword ptr [esp + 0x88]
        fadd dword ptr [esp + 0x70]
        fld dword ptr [esp + 0x7c]
        fadd dword ptr [esp + 0x64]
        fsubp st(1), st
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [esp + 0x58]
        fld dword ptr [esp + 0x8c]
        fadd dword ptr [esp + 0x74]
        fld dword ptr [esp + 0x80]
        fadd dword ptr [esp + 0x68]
        fsubp st(1), st
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [esp + 0x5c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00499a70_884
        fld dword ptr [esp + 0x58]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00499a70_884
        fld dword ptr [esp + 0x5c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00499a70_961
L_00499a70_884:
        fld dword ptr [esp + 0x1c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00499a70_8bb
        fld dword ptr [esp + 0x20]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_00499a70_8bb
        fld dword ptr [esp + 0x24]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_00499a70_961
L_00499a70_8bb:
        lea eax, [esp + 0x1c]
        lea ecx, [esp + 0x1c]
        push eax
        push ecx
        call vec3_normalize_005328d0
        lea edx, [esp + 0x5c]
        lea eax, [esp + 0x5c]
        push edx
        push eax
        call vec3_normalize_005328d0
        lea ecx, [esp + 0x3c]
        lea edx, [esp + 0x64]
        push ecx
        lea eax, [esp + 0x30]
        push edx
        push eax
        call vec3_cross_00532880
        lea ecx, [esp + 0x48]
        lea edx, [esp + 0x48]
        push ecx
        push edx
        call vec3_normalize_005328d0
        fld dword ptr [esp + 0x54]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [esp + 0x50]
        add esp, 0x24
        fnstsw ax
        test ah, 1
        jne L_00499a70_92d
        mov eax, dword ptr [esp + 0x108]
        mov ecx, dword ptr [esp + 0x30]
        mov edx, dword ptr [esp + 0x34]
        fstp dword ptr [eax]
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax + 8], edx
        jmp L_00499a70_94a
L_00499a70_92d:
        mov eax, dword ptr [esp + 0x108]
        fchs
        fstp dword ptr [eax]
        fld dword ptr [esp + 0x30]
        fchs
        fstp dword ptr [eax + 4]
        fld dword ptr [esp + 0x34]
        fchs
        fstp dword ptr [eax + 8]
L_00499a70_94a:
        fld dword ptr [esp + 0x30]
        fcomp dword ptr [render_surface_half_005b23f0]
        fnstsw ax
        test ah, 1
        je L_00499a70_97c
        mov dword ptr [esp + 0x38], ebx
        jmp L_00499a70_97c
L_00499a70_961:
        mov eax, dword ptr [esp + 0x108]
        mov dword ptr [eax], 0
        mov dword ptr [eax + 4], 0x3f800000
        mov dword ptr [eax + 8], 0
L_00499a70_97c:
        fld dword ptr [esi + 0x3a0]
        fcomp dword ptr [session_tick_scalar_005b2698]
        fnstsw ax
        test ah, 1
        je L_00499a70_9b8
        fld dword ptr [esi + 0xdc8]
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [esi + 0xdc8]
        fld dword ptr [esi + 0xdc4]
        fmul dword ptr [render_surface_half_005b23f0]
        fstp dword ptr [esi + 0xdc4]
        jmp L_00499a70_e3a
L_00499a70_9b8:
        cmp dword ptr [esp + 0x38], ebx
        jge L_00499a70_e3a
        mov eax, dword ptr [esi + 0x558]
        mov dword ptr [esp + 0x14], 0x41000000
        mov ecx, dword ptr [eax + 0x518]
        test ecx, ecx
        je L_00499a70_9e2
        mov dword ptr [esp + 0x14], 0x40800000
L_00499a70_9e2:
        lea ebx, [esi + 0x364]
        lea ebp, [esi + 0x388]
        push ebx
        push ebp
        lea edi, [esi + 0xd64]
        call vec3_dot_00532910
        fstp dword ptr [edi]
        lea ecx, [esi + 0x370]
        push ecx
        push ebp
        call vec3_dot_00532910
        fstp dword ptr [esi + 0xd68]
        lea edx, [esi + 0x37c]
        push edx
        push ebp
        call vec3_dot_00532910
        fst dword ptr [esi + 0xd6c]
        fld dword ptr [esi + 0x99c]
        fadd dword ptr [esi + 0xa60]
        fld dword ptr [esi + 0x814]
        fadd dword ptr [esi + 0x8d8]
        mov edx, dword ptr [esi + 0xdac]
        add esp, 0x18
        fsubp st(1), st
        test edx, edx
        fdiv dword ptr [esp + 0x14]
        je L_00499a70_a5d
        mov dword ptr [esi + 0xdc4], 0
        jmp L_00499a70_b29
L_00499a70_a5d:
        test byte ptr [esi + 0x52c], 0x20
        je L_00499a70_aac
        fld dword ptr [esi + 0xd54]
        fcom dword ptr [session_tick_scalar_005b241c]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_a83
        fstp st(0)
        fld dword ptr [session_tick_scalar_005b241c]
        jmp L_00499a70_a98
L_00499a70_a83:
        fcom dword ptr [startup_minus_ten_005b49e8]
        fnstsw ax
        test ah, 1
        je L_00499a70_a98
        fstp st(0)
        fld dword ptr [startup_minus_ten_005b49e8]
L_00499a70_a98:
        mov eax, dword ptr [esi + 0x760]
        fmul dword ptr [eax + 0x128]
        fmul dword ptr [float_005b272c]
        jmp L_00499a70_b15
L_00499a70_aac:
        mov ecx, dword ptr [esi + 0x558]
        mov eax, dword ptr [ecx + 0x518]
        test eax, eax
        je L_00499a70_ad0
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [esi + 0xd54]
        fmul dword ptr [eax + 0x128]
        jmp L_00499a70_b23
L_00499a70_ad0:
        fld dword ptr [esi + 0xd54]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_afd
        mov ecx, dword ptr [esi + 0x760]
        fld dword ptr [ecx + 0x128]
        fmul dword ptr [esi + 0xd54]
        fmul dword ptr [float_005b272c]
        jmp L_00499a70_b15
L_00499a70_afd:
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x128]
        fmul dword ptr [esi + 0xd54]
        fmul dword ptr [startup_factor_005b49e4]
L_00499a70_b15:
        fld dword ptr [esi + 0xdc4]
        fmul dword ptr [session_tick_scalar_005b24e8]
        faddp st(1),st
L_00499a70_b23:
        fstp dword ptr [esi + 0xdc4]
L_00499a70_b29:
        fsub dword ptr [esi + 0xdc4]
        mov ecx, dword ptr [esi + 0x760]
        fcom dword ptr [rectangle_zero_005b23f8]
        fst dword ptr [esp + 0x28]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_b61
        mov eax, dword ptr [ecx + 0x134]
        mov dword ptr [esp + 0x18], eax
        fcomp dword ptr [esp + 0x18]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_b80
        mov eax, dword ptr [esp + 0x18]
        jmp L_00499a70_b7c
L_00499a70_b61:
        fld dword ptr [ecx + 0x134]
        fchs
        fstp dword ptr [esp + 0x18]
        fcomp dword ptr [esp + 0x18]
        fnstsw ax
        test ah, 0x41
        je L_00499a70_b80
        mov eax, dword ptr [esp + 0x18]
L_00499a70_b7c:
        mov dword ptr [esp + 0x28], eax
L_00499a70_b80:
        fld dword ptr [esi + 0xa60]
        fadd dword ptr [esi + 0x8d8]
        fld dword ptr [esi + 0x99c]
        fadd dword ptr [esi + 0x814]
        test edx, edx
        fsubp st(1), st
        fdiv dword ptr [esp + 0x14]
        je L_00499a70_bae
        mov dword ptr [esi + 0xdc8], 0
        jmp L_00499a70_c01
L_00499a70_bae:
        test byte ptr [esi + 0x52c], 0x20
        je L_00499a70_bcb
        fld dword ptr [ecx + 0x12c]
        fmul dword ptr [esi + 0xd4c]
        fmul dword ptr [startup_heading_limit_005b2638]
        jmp L_00499a70_bed
L_00499a70_bcb:
        mov edx, dword ptr [esi + 0x558]
        fld dword ptr [ecx + 0x12c]
        mov eax, dword ptr [edx + 0x518]
        fmul dword ptr [esi + 0xd4c]
        test eax, eax
        jne L_00499a70_bfb
        fmul dword ptr [audio_coded_quarter_005b2468]
L_00499a70_bed:
        fld dword ptr [esi + 0xdc8]
        fmul dword ptr [session_tick_scalar_005b24e8]
        faddp st(1),st
L_00499a70_bfb:
        fstp dword ptr [esi + 0xdc8]
L_00499a70_c01:
        xor eax, eax
        mov al, byte ptr [esi + 0xd7f]
        mov dword ptr [esp + 0x14], eax
        fild dword ptr [esp + 0x14]
        fmul dword ptr [startup_factor_005b49e0]
        fsubr dword ptr [_DAT_005b24a8]
        fmul dword ptr [esi + 0xdc8]
        faddp st(1),st
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_c4f
        mov edx, dword ptr [ecx + 0x138]
        mov dword ptr [esp + 0x14], edx
        fcom dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_c6c
        fstp st(0)
        fld dword ptr [esp + 0x14]
        jmp L_00499a70_c6c
L_00499a70_c4f:
        fld dword ptr [ecx + 0x138]
        fchs
        fstp dword ptr [esp + 0x14]
        fcom dword ptr [esp + 0x14]
        fnstsw ax
        test ah, 0x41
        je L_00499a70_c6c
        fstp st(0)
        fld dword ptr [esp + 0x14]
L_00499a70_c6c:
        fld dword ptr [ecx + 0x114]
        fmul dword ptr [edi]
        push esi
        fmul dword ptr [float_005b49dc]
        fadd dword ptr [esp + 0x2c]
        fstp dword ptr [edi]
        fxch st(1)
        fmul dword ptr [ecx + 0x118]
        fadd st,st(1)
        fstp dword ptr [esi + 0xd6c]
        fstp st(0)
        call callee_0049bc80
        lea eax, [esp + 0xb0]
        push eax
        push ebx
        call vec3_normalize_00532a00
        lea ecx, [esp + 0xb8]
        push ecx
        push edi
        call vec3_dot_00532910
        fstp dword ptr [ebp]
        lea edx, [esp + 0xcc]
        push edx
        push edi
        call vec3_dot_00532910
        fstp dword ptr [esi + 0x38c]
        lea eax, [esp + 0xe0]
        push eax
        push edi
        call vec3_dot_00532910
        mov eax, dword ptr [esp + 0x5c]
        add esp, 0x24
        fstp dword ptr [esi + 0x390]
        test eax, eax
        jle L_00499a70_e3a
        mov eax, dword ptr [esi + 0x83c]
        test eax, eax
        jne L_00499a70_d06
        mov eax, dword ptr [esi + 0x9c4]
        test eax, eax
        jne L_00499a70_d06
        xor ebp, ebp
        jmp L_00499a70_d0b
L_00499a70_d06:
        mov ebp, 1
L_00499a70_d0b:
        mov eax, dword ptr [esi + 0x900]
        test eax, eax
        jne L_00499a70_d23
        mov eax, dword ptr [esi + 0xa88]
        test eax, eax
        jne L_00499a70_d23
        xor edi, edi
        jmp L_00499a70_d28
L_00499a70_d23:
        mov edi, 1
L_00499a70_d28:
        test ebp, ebp
        je L_00499a70_d34
        test edi, edi
        jne L_00499a70_e3a
L_00499a70_d34:
        mov ecx, dword ptr [esi + 0xd6c]
        push ecx
        call math_fsin_tau_005327e0
        fmul dword ptr [esi + 0x3a8]
        mov edx, dword ptr [esi + 0xd6c]
        push edx
        fmul dword ptr [audio_voice_minus_two_005b2628]
        fstp dword ptr [esp + 0x50]
        call math_fcos_tau_005327f0
        fmul dword ptr [esi + 0x3ac]
        add esp, 8
        mov dword ptr [esp + 0x50], 0
        test ebp, ebp
        fmul dword ptr [audio_voice_minus_two_005b2628]
        fstp dword ptr [esp + 0x4c]
        je L_00499a70_d8e
        fld dword ptr [esi + 0xd6c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_00499a70_da5
L_00499a70_d8e:
        test edi, edi
        je L_00499a70_daf
        fld dword ptr [esi + 0xd6c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00499a70_daf
L_00499a70_da5:
        fld dword ptr [esp + 0x4c]
        fchs
        fstp dword ptr [esp + 0x4c]
L_00499a70_daf:
        lea eax, [esp + 0xac]
        lea ecx, [esp + 0x48]
        push eax
        push ecx
        call vec3_dot_00532910
        fstp dword ptr [esp + 0x98]
        lea edx, [esp + 0xc0]
        lea eax, [esp + 0x50]
        push edx
        push eax
        call vec3_dot_00532910
        fstp dword ptr [esp + 0xa4]
        lea ecx, [esp + 0xd4]
        lea edx, [esp + 0x58]
        push ecx
        push edx
        call vec3_dot_00532910
        fld dword ptr [esp + 0xa8]
        fmul dword ptr [session_cell_005b24b8]
        add esp, 0x18
        fadd dword ptr [esi + 0x330]
        fstp dword ptr [esi + 0x330]
        fld dword ptr [esp + 0x94]
        fmul dword ptr [session_cell_005b24b8]
        fadd dword ptr [esi + 0x334]
        fstp dword ptr [esi + 0x334]
        fmul dword ptr [session_cell_005b24b8]
        fadd dword ptr [esi + 0x338]
        fstp dword ptr [esi + 0x338]
L_00499a70_e3a:
        mov ecx, dword ptr [esp + 0x38]
        mov eax, 1
        cmp ecx, eax
        jle L_00499a70_e50
        mov word ptr [esi + 0x418], ax
        jmp L_00499a70_e59
L_00499a70_e50:
        mov word ptr [esi + 0x418], 0
L_00499a70_e59:
        push esi
        call startup_frame_call_0049ae30
        mov ecx, dword ptr [esp + 0x10c]
        lea eax, [esp + 0x40]
        push eax
        push ecx
        push esi
        call startup_frame_call_0049a900
        fld dword ptr [esp + 0x50]
        add esp, 0x10
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xf0
        ret
    }
}
}
