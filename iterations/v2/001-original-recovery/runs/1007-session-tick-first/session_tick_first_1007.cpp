// Literal instruction-preserving translation of complete 0040b650..0040bfd8.
// Retains x87 ordering, original PRNG and selection tables; no approximations.
#include "session_tick_first_1007.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original x87 and register ABI require MSVC x86
#endif
namespace porsche {
const std::uint32_t session_tick_scalar_005b24e8 = 0x3f4ccccdu;
const std::uint32_t session_tick_scalar_005b25f8 = 0x420c0000u;
const std::uint32_t session_tick_scalar_005b25fc = 0x42e60000u;
const std::uint32_t session_tick_scalar_005b2618 = 0x3f333333u;
const std::uint32_t session_tick_scalar_005b261c = 0x3ecccccdu;
const std::uint32_t session_tick_scalar_005b2674 = 0x491c4000u;
const std::uint32_t session_tick_scalar_005b2678 = 0x3f19999au;
const std::uint32_t session_tick_scalar_005b267c = 0x3bda740eu;
const std::uint32_t session_tick_scalar_005b2680 = 0x3eaaaaabu;
const std::uint64_t session_tick_scalar_005b2688 = 0x404ca51ec0000000ull;
const std::uint32_t session_tick_scalar_005b2690 = 0x41b80000u;
const std::uint32_t session_tick_scalar_005b2694 = 0x3e4ccccdu;
const std::uint32_t session_tick_tables_005cc378[12] = {0x3f800000u,0x3f7ae148u,0x3f733333u,0x3f800000u,0x3d8f5c29u,0x3cf5c28fu,0x3f0ccccdu,0x3f333333u,0x3ecccccdu,0x3f333333u,0x3f000000u,0x3f4ccccdu};
const std::uint32_t session_tick_tuning_005d0d50[126] = {0x3f000000u,0x3f000000u,0x3f000000u,0x3f800000u,0x3f666666u,0x3f8ccccdu,0x3f59999au,0x3f666666u,0x3f59999au,0x3f333333u,0x3f466666u,0x3f200000u,0x3f733333u,0x3f666666u,0x3f866666u,0x3f59999au,0x3f600000u,0x3f4ccccdu,0x3f333333u,0x3f4ccccdu,0x3f19999au,0x3f666666u,0x3f666666u,0x3f800000u,0x3f19999au,0x3f400000u,0x3f000000u,0x3f2ccccdu,0x3f400000u,0x3f19999au,0x3f59999au,0x3f4ccccdu,0x3f733333u,0x3f666666u,0x3f59999au,0x3f666666u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f000000u,0x3f000000u,0x3f000000u,0x3f666666u,0x3f800000u,0x3f8ccccdu,0x3f666666u,0x3f59999au,0x3f59999au,0x3f466666u,0x3f333333u,0x3f200000u,0x3f666666u,0x3f733333u,0x3f866666u,0x3f600000u,0x3f59999au,0x3f4ccccdu,0x3f4ccccdu,0x3f333333u,0x3f19999au,0x3f666666u,0x3f666666u,0x3f800000u,0x3f400000u,0x3f19999au,0x3f000000u,0x3f400000u,0x3f2ccccdu,0x3f19999au,0x3f4ccccdu,0x3f59999au,0x3f733333u,0x3f59999au,0x3f666666u,0x3f666666u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u,0x3f800000u};
std::uint32_t session_tick_track_ranges_005e74ac[30] = {0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u,0x00000000u};
__declspec(naked) void __cdecl session_helper_tick_child_0040b650(void*) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x3c
        push ebx
        push esi
        mov esi, dword ptr [ebp + 8]
        mov ecx, dword ptr [track_road_data_00628bc0]
        push edi
        mov dword ptr [ebp - 4], ecx
        movsx edx, word ptr [esi + 8]
        mov edi, dword ptr [ecx + 0xc]
        mov dword ptr [ebp - 0x24], edx
        lea eax, [edx + edx*4]
        shl eax, 4
        lea edi, [eax + edi + 0x1c]
        mov ebx, dword ptr [edi]
        mov dword ptr [ebp - 0x30], ebx
        mov ebx, dword ptr [edi + 4]
        mov dword ptr [ebp - 0x2c], ebx
        mov edi, dword ptr [edi + 8]
        mov dword ptr [ebp - 0x28], edi
        mov edi, dword ptr [ecx + 0xc]
        add eax, edi
        fld dword ptr [eax + 0x44]
        fadd dword ptr [eax + 0x40]
        fdiv dword ptr [session_tick_divisor_005e6e34]
        fld dword ptr [_DAT_005b24a8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_05f
        fstp dword ptr [ebp - 0x18]
        jmp L_068
L_05f:
        fstp st(0)
        mov dword ptr [ebp - 0x18], 0x3f800000
L_068:
        fld dword ptr [esi + 0x35c]
        fmul dword ptr [session_tick_scalar_005b2694]
        mov eax, dword ptr [esi + 0x760]
        fmul dword ptr [eax + 0x13c]
        fstp dword ptr [ebp + 8]
        fld dword ptr [session_tick_scalar_005b2690]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        je L_09a
        mov dword ptr [ebp + 8], 0x41b80000
L_09a:
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 0x14]
        mov eax, dword ptr [esi + 0x764]
        mov edi, dword ptr [ebp - 0x14]
        fld dword ptr [eax + edi*4 + 0x20]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 8]
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        test eax, eax
        mov eax, dword ptr [ebp - 8]
        je L_0c4
        neg eax
L_0c4:
        push eax
        push edx
        call track_portal_query_004816f0
        mov ebx, eax
        test ebx, ebx
        je L_2cc
        cmp dword ptr [esi + 0xe94], ebx
        je L_2cc
        mov eax, dword ptr [session_random_multiplier_005d102c]
        xor edx, edx
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        mov dword ptr [ebp + 8], eax
        mov eax, dword ptr [application_state_006573e8 + 0xc]
        fild dword ptr [ebp + 8]
        mov dword ptr [session_random_state_005d1028], ecx
        mov ecx, dword ptr [application_state_006573e8 + 0x48]
        test ecx, ecx
        fmul dword ptr [_DAT_005b253c]
        setne dl
        cmp eax, 2
        mov dword ptr [ebp - 0xc], 0
        mov dword ptr [ebp - 0x1c], edx
        fstp dword ptr [ebp + 8]
        jge L_158
        mov ecx, dword ptr [ebx + 0x20]
        mov dword ptr [ebp - 0x10], 0
        test ecx, ecx
        jle L_158
        mov eax, ebx
L_148:
        mov edi, dword ptr [eax]
        cmp dword ptr [edi + 0xc], edx
        jne L_152
        inc dword ptr [ebp - 0x10]
L_152:
        add eax, 4
        dec ecx
        jne L_148
L_158:
        mov dword ptr [esi + 0xe94], ebx
        mov eax, dword ptr [ebx + 0x20]
        xor edi, edi
        mov dword ptr [ebp - 0x20], eax
        test eax, eax
        jle L_2cc
        mov dword ptr [ebp - 0x14], ebx
L_171:
        mov edx, dword ptr [ebp - 0x14]
        mov eax, dword ptr [ebp - 0x1c]
        mov ecx, dword ptr [application_state_006573e8 + 0xc]
        mov edx, dword ptr [edx]
        cmp dword ptr [edx + 0xc], eax
        jne L_296
        cmp ecx, 2
        jl L_1ac
        fld dword ptr [ebp - 0xc]
        fadd dword ptr [edx + 8]
        fstp dword ptr [ebp - 0xc]
        fld dword ptr [ebp + 8]
        fcomp dword ptr [ebp - 0xc]
        fnstsw ax
        test ah, 0x41
        jne L_2ac
        jmp L_296
L_1ac:
        test ecx, ecx
        je L_1b9
        cmp ecx, 1
        jne L_296
L_1b9:
        mov eax, dword ptr [ebp - 0x10]
        dec eax
        je L_2bd
        dec eax
        je L_25f
        dec eax
        jne L_2bd
        fld dword ptr [ebp + 8]
        fcomp dword ptr [ecx*8 + session_tick_tables_005cc378 + 0x20]
        fnstsw ax
        test ah, 0x41
        je L_1f6
        fld dword ptr [edx + 8]
        fcomp dword ptr [session_tick_scalar_005b261c]
        fnstsw ax
        test ah, 1
        je L_2bd
L_1f6:
        fld dword ptr [ecx*8 + session_tick_tables_005cc378 + 0x20]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 1
        je L_23c
        fld dword ptr [ebp + 8]
        fcomp dword ptr [ecx*8 + session_tick_tables_005cc378 + 0x24]
        fnstsw ax
        test ah, 0x41
        je L_23c
        fld dword ptr [session_tick_scalar_005b261c]
        fcomp dword ptr [edx + 8]
        fnstsw ax
        test ah, 0x41
        jne L_23c
        fld dword ptr [edx + 8]
        fcomp dword ptr [sky_noise_coordinates_005b25f0]
        fnstsw ax
        test ah, 1
        je L_2bd
L_23c:
        fld dword ptr [ebp + 8]
        fcomp dword ptr [ecx*8 + session_tick_tables_005cc378 + 0x24]
        fnstsw ax
        test ah, 0x41
        jne L_296
        fld dword ptr [edx + 8]
        fcomp dword ptr [sky_noise_coordinates_005b25f0]
        fnstsw ax
        test ah, 1
        jne L_2bd
        jmp L_296
L_25f:
        fld dword ptr [ebp + 8]
        fcomp dword ptr [ecx*4 + session_tick_tables_005cc378 + 0x18]
        fnstsw ax
        test ah, 0x41
        je L_277
        mov ecx, 1
        jmp L_279
L_277:
        xor ecx, ecx
L_279:
        fld dword ptr [edx + 8]
        fcomp dword ptr [render_surface_half_005b23f0]
        fnstsw ax
        test ah, 1
        jne L_290
        mov eax, 1
        jmp L_292
L_290:
        xor eax, eax
L_292:
        xor eax, ecx
        je L_2bd
L_296:
        mov ecx, dword ptr [ebp - 0x14]
        mov eax, dword ptr [ebp - 0x20]
        inc edi
        add ecx, 4
        cmp edi, eax
        mov dword ptr [ebp - 0x14], ecx
        jge L_2cc
        jmp L_171
L_2ac:
        mov dword ptr [esi + 0xe98], edi
        mov ecx, dword ptr [ebx + edi*4]
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [esi + 0xc], edx
        jmp L_2cc
L_2bd:
        mov dword ptr [esi + 0xe98], edi
        mov eax, dword ptr [ebx + edi*4]
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esi + 0xc], ecx
L_2cc:
        mov edx, dword ptr [ebp - 4]
        mov ecx, dword ptr [ebp - 8]
        mov eax, 2
        mov dword ptr [ebp - 0xc], 0
        mov ebx, dword ptr [edx]
        mov dword ptr [ebp - 0x10], 0
        dec ebx
        cmp ecx, eax
        mov dword ptr [ebp + 8], eax
        jl L_3ff
        mov dword ptr [ebp - 0x14], 0xfffffffe
L_2fa:
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        test eax, eax
        mov eax, dword ptr [ebp - 0x14]
        jne L_309
        mov eax, dword ptr [ebp + 8]
L_309:
        mov ecx, dword ptr [esi + 0xe98]
        mov edx, dword ptr [ebp - 0x24]
        push ecx
        mov ecx, dword ptr [ebp - 4]
        push eax
        push edx
        call track_segment_advance_004817d0
        cmp eax, ebx
        mov ecx, ebx
        jg L_325
        mov ecx, eax
L_325:
        test ecx, ecx
        jge L_32d
        xor eax, eax
        jmp L_333
L_32d:
        cmp eax, ebx
        jle L_333
        mov eax, ebx
L_333:
        lea edi, [eax + eax*4]
        mov eax, dword ptr [ebp - 4]
        shl edi, 4
        mov ecx, dword ptr [eax + 0xc]
        lea edx, [edi + ecx + 0x28]
        mov eax, dword ptr [edi + ecx + 0x28]
        mov dword ptr [ebp - 0x3c], eax
        lea eax, [ebp - 0x30]
        mov ecx, dword ptr [edx + 4]
        push eax
        mov dword ptr [ebp - 0x38], ecx
        lea ecx, [ebp - 0x3c]
        mov edx, dword ptr [edx + 8]
        push ecx
        mov dword ptr [ebp - 0x34], edx
        call vec3_dot_00532910
        mov edx, dword ptr [ebp - 4]
        add esp, 8
        fcomp dword ptr [rectangle_zero_005b23f8]
        mov eax, dword ptr [edx + 0xc]
        lea ecx, [edi + eax + 0x1c]
        mov edx, dword ptr [edi + eax + 0x1c]
        mov dword ptr [ebp - 0x3c], edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [ebp - 0x38], eax
        mov ecx, dword ptr [ecx + 8]
        fnstsw ax
        mov dword ptr [ebp - 0x34], ecx
        test ah, 1
        je L_3ba
        lea edx, [ebp - 0x30]
        lea eax, [ebp - 0x3c]
        push edx
        push eax
        call vec3_dot_00532910
        add esp, 8
        call session_middle_math_005a1060
        fmul qword ptr [session_tick_scalar_005b2688]
        fcom dword ptr [ebp - 0xc]
        fnstsw ax
        test ah, 0x41
        jne L_3e4
        fstp dword ptr [ebp - 0xc]
        jmp L_3e6
L_3ba:
        lea ecx, [ebp - 0x30]
        lea edx, [ebp - 0x3c]
        push ecx
        push edx
        call vec3_dot_00532910
        add esp, 8
        call session_middle_math_005a1060
        fmul qword ptr [session_tick_scalar_005b2688]
        fcom dword ptr [ebp - 0x10]
        fnstsw ax
        test ah, 0x41
        jne L_3e4
        fstp dword ptr [ebp - 0x10]
        jmp L_3e6
L_3e4:
        fstp st(0)
L_3e6:
        mov eax, dword ptr [ebp + 8]
        mov edx, dword ptr [ebp - 0x14]
        mov ecx, dword ptr [ebp - 8]
        inc eax
        dec edx
        cmp eax, ecx
        mov dword ptr [ebp + 8], eax
        mov dword ptr [ebp - 0x14], edx
        jle L_2fa
L_3ff:
        fld dword ptr [ebp - 0x10]
        fadd dword ptr [ebp - 0xc]
        mov eax, dword ptr [esi + 0x760]
        mov ecx, offset session_tick_track_ranges_005e74ac + 0x50
        movsx edx, word ptr [esi + 8]
        fmul dword ptr [eax + 0x144]
        fld dword ptr [_DAT_005b24a8]
        mov eax, offset session_tick_track_ranges_005e74ac + 0x4
L_425:
        cmp edx, dword ptr [eax - 4]
        jle L_432
        cmp edx, dword ptr [eax]
        jge L_432
        fstp st(0)
        fld dword ptr [ecx]
L_432:
        add eax, 8
        add ecx, 4
        cmp eax, offset session_tick_track_ranges_005e74ac + 0x54
        jl L_425
        fmulp st(1), st(0)
        fld dword ptr [session_tick_scalar_005b25fc]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_458
        fstp st(0)
        fld dword ptr [session_tick_scalar_005b25fc]
L_458:
        fmul dword ptr [session_tick_scalar_005b2680]
        fstp dword ptr [ebp - 0x14]
        fld dword ptr [ebp - 0x14]
        fistp dword ptr [ebp + 8]
        mov ecx, dword ptr [esi + 0x764]
        mov edx, dword ptr [ebp + 8]
        push esi
        mov eax, dword ptr [ecx + edx*4 + 0x80]
        mov dword ptr [esi + 0xeb8], eax
        call session_midpoint_00493960
        fmul dword ptr [session_tick_scalar_005b267c]
        add esp, 4
        fadd dword ptr [_DAT_005b24a8]
        fld dword ptr [esi + 0xeb8]
        fdiv st(0), st(1)
        fstp dword ptr [esi + 0xeb8]
        mov eax, dword ptr [startup_autobahn_mode_00606ae0]
        test eax, eax
        fstp st(0)
        je L_56c
        lea ecx, [esi + 0x330]
        push 0
        push ecx
        lea ecx, [esi + 8]
        call session_player_probe_00473330
        test ax, ax
        jne L_56c
        mov edx, dword ptr [esi + 0x760]
        mov eax, dword ptr [esi + 0x464]
        mov ecx, dword ptr [edx + 0x1c0]
        cmp ecx, 2
        jne L_525
        lea eax, [eax + eax*2]
        fld dword ptr [eax*4 + session_tick_tuning_005d0d50 + 0x104]
        fstp dword ptr [ebp + 8]
        fld dword ptr [_DAT_005b24a8]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_72a
        fld dword ptr [ebp + 8]
        fld dword ptr [render_surface_half_005b23f0]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_5ff
        fstp st(0)
        fld dword ptr [render_surface_half_005b23f0]
        jmp L_5ff
L_525:
        lea ecx, [ecx + eax*2]
        add eax, ecx
        fld dword ptr [eax*4 + session_tick_tuning_005d0d50 + 0xfc]
        fstp dword ptr [ebp + 8]
        fld dword ptr [_DAT_005b24a8]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_72a
        fld dword ptr [ebp + 8]
        fld dword ptr [session_tick_scalar_005b2618]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_5ff
        fstp st(0)
        fld dword ptr [session_tick_scalar_005b2618]
        jmp L_5ff
L_56c:
        mov edx, dword ptr [esi + 0x760]
        mov eax, dword ptr [esi + 0x464]
        mov ecx, dword ptr [edx + 0x1c0]
        cmp ecx, 2
        jne L_5c1
        lea eax, [eax + eax*2]
        fld dword ptr [eax*4 + session_tick_tuning_005d0d50 + 0x8]
        fstp dword ptr [ebp + 8]
        fld dword ptr [_DAT_005b24a8]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_72a
        fld dword ptr [ebp + 8]
        fld dword ptr [session_tick_scalar_005b2678]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_5ff
        fstp st(0)
        fld dword ptr [session_tick_scalar_005b2678]
        jmp L_5ff
L_5c1:
        lea ecx, [ecx + eax*2]
        add eax, ecx
        fld dword ptr [eax*4 + session_tick_tuning_005d0d50]
        fstp dword ptr [ebp + 8]
        fld dword ptr [_DAT_005b24a8]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_72a
        fld dword ptr [ebp + 8]
        fld dword ptr [session_tick_scalar_005b24e8]
        fcomp dword ptr [ebp + 8]
        fnstsw ax
        test ah, 0x41
        jne L_5ff
        fstp st(0)
        fld dword ptr [session_tick_scalar_005b24e8]
L_5ff:
        fmul dword ptr [esi + 0xeb8]
        mov edx, dword ptr [esi + 0x558]
        fstp dword ptr [esi + 0xeb8]
        mov ecx, dword ptr [session_random_multiplier_005d102c]
        mov eax, ecx
        imul eax, dword ptr [session_random_state_005d1028]
        fld dword ptr [edx + 0x170]
        fadd st(0), st(0)
        mov edx, eax
        mov dword ptr [session_random_product_00655a0c], eax
        and edx, 0xffff
        mov dword ptr [session_random_state_005d1028], edx
        mov ebx, dword ptr [esi + 0x558]
        shr eax, 8
        fld dword ptr [ebx + 0x160]
        fsub dword ptr [ebx + 0x170]
        and eax, 0xffff
        mov dword ptr [ebp + 8], eax
        fild dword ptr [ebp + 8]
        fmul st(0), st(2)
        fmul dword ptr [_DAT_005b253c]
        faddp st(1), st(0)
        fstp dword ptr [ebp + 8]
        fstp st(0)
        fld dword ptr [ebp - 0x14]
        fcomp dword ptr [session_tick_scalar_005b2470]
        fnstsw ax
        test ah, 0x41
        jne L_74d
        mov eax, dword ptr [esi + 0xe9c]
        test eax, eax
        je L_73e
        mov eax, ecx
        imul eax, edx
        mov dword ptr [session_random_product_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and eax, 0xffff
        and edx, 0xffff
        mov dword ptr [ebp - 0x24], eax
        mov dword ptr [session_random_state_005d1028], edx
        fild dword ptr [ebp - 0x24]
        mov edi, dword ptr [esi + 0x558]
        fmul dword ptr [_DAT_005b253c]
        fcomp dword ptr [edi + 0x154]
        fnstsw ax
        test ah, 0x41
        jne L_735
        imul ecx, edx
        fld dword ptr [edi + 0x164]
        fadd st(0), st(0)
        mov eax, ecx
        mov dword ptr [session_random_product_00655a0c], ecx
        and eax, 0xffff
        mov dword ptr [session_random_state_005d1028], eax
        mov eax, dword ptr [esi + 0x558]
        shr ecx, 8
        fld dword ptr [eax + 0x154]
        fsub dword ptr [eax + 0x164]
        and ecx, 0xffff
        mov dword ptr [esi + 0xe9c], 0
        mov dword ptr [ebp + 8], ecx
        fild dword ptr [ebp + 8]
        fmul st(0), st(2)
        fmul dword ptr [_DAT_005b253c]
        faddp st(1), st(0)
        fstp dword ptr [esi + 0xea0]
        fstp st(0)
        jmp L_8d7
L_72a:
        fld dword ptr [_DAT_005b24a8]
        jmp L_5ff
L_735:
        mov ecx, dword ptr [ebp + 8]
        mov dword ptr [esi + 0xea0], ecx
L_73e:
        mov dword ptr [esi + 0xe9c], 0
        jmp L_8d7
L_74d:
        fld dword ptr [ebp - 0x14]
        fcomp dword ptr [session_tick_scalar_005b241c]
        fnstsw ax
        test ah, 0x41
        mov eax, dword ptr [esi + 0xe9c]
        jne L_828
        cmp eax, 1
        je L_819
        mov eax, ecx
        imul eax, edx
        mov dword ptr [session_random_product_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and eax, 0xffff
        and edx, 0xffff
        mov dword ptr [ebp - 0x24], eax
        mov dword ptr [session_random_state_005d1028], edx
        fild dword ptr [ebp - 0x24]
        mov edi, dword ptr [esi + 0x558]
        fmul dword ptr [_DAT_005b253c]
        fcomp dword ptr [edi + 0x158]
        fnstsw ax
        test ah, 0x41
        jne L_810
        imul ecx, edx
        fld dword ptr [edi + 0x168]
        fadd st(0), st(0)
        mov edx, ecx
        mov dword ptr [session_random_product_00655a0c], ecx
        and edx, 0xffff
        mov dword ptr [session_random_state_005d1028], edx
        mov eax, dword ptr [esi + 0x558]
        shr ecx, 8
        fld dword ptr [eax + 0x158]
        fsub dword ptr [eax + 0x168]
        and ecx, 0xffff
        mov dword ptr [esi + 0xe9c], 1
        mov dword ptr [ebp + 8], ecx
        fild dword ptr [ebp + 8]
        fmul st(0), st(2)
        fmul dword ptr [_DAT_005b253c]
        faddp st(1), st(0)
        fstp dword ptr [esi + 0xea0]
        fstp st(0)
        jmp L_8d7
L_810:
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [esi + 0xea0], eax
L_819:
        mov dword ptr [esi + 0xe9c], 1
        jmp L_8d7
L_828:
        cmp eax, 2
        je L_8cd
        mov eax, ecx
        imul eax, edx
        mov dword ptr [session_random_product_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and eax, 0xffff
        and edx, 0xffff
        mov dword ptr [ebp - 0x24], eax
        mov dword ptr [session_random_state_005d1028], edx
        fild dword ptr [ebp - 0x24]
        mov ebx, dword ptr [esi + 0x558]
        fmul dword ptr [_DAT_005b253c]
        fcomp dword ptr [ebx + 0x15c]
        fnstsw ax
        test ah, 0x41
        jne L_8c4
        imul ecx, edx
        fld dword ptr [ebx + 0x16c]
        fadd st(0), st(0)
        mov edx, ecx
        mov dword ptr [session_random_product_00655a0c], ecx
        and edx, 0xffff
        mov dword ptr [session_random_state_005d1028], edx
        mov eax, dword ptr [esi + 0x558]
        shr ecx, 8
        fld dword ptr [eax + 0x15c]
        fsub dword ptr [eax + 0x16c]
        and ecx, 0xffff
        mov dword ptr [ebp + 8], ecx
        fild dword ptr [ebp + 8]
        fmul st(0), st(2)
        fmul dword ptr [_DAT_005b253c]
        faddp st(1), st(0)
        fstp dword ptr [esi + 0xea0]
        fstp st(0)
        jmp L_8cd
L_8c4:
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [esi + 0xea0], eax
L_8cd:
        mov dword ptr [esi + 0xe9c], 2
L_8d7:
        fld dword ptr [esi + 0xea0]
        fmul dword ptr [esi + 0xeb8]
        fmul dword ptr [ebp - 0x18]
        fstp dword ptr [ebp + 8]
        mov ecx, dword ptr [ebp + 8]
        mov dword ptr [esi + 0xeb8], ecx
        mov eax, dword ptr [application_state_006573e8]
        cmp eax, 3
        je L_982
        mov ecx, dword ptr [application_player_object_table_005e8b34]
        fld dword ptr [esi + 0xaf8]
        fsub dword ptr [ecx + 0xaf8]
        fcom dword ptr [rectangle_zero_005b23f8]
        fld st(0)
        fnstsw ax
        test ah, 1
        je L_923
        fchs
L_923:
        mov edx, dword ptr [application_state_006573e8 + 0xc]
        fcomp dword ptr [edx*4 + session_tick_tables_005cc378 + 0xc]
        fnstsw ax
        test ah, 0x41
        jne L_980
        fld dword ptr [ecx + 0xaf8]
        fsub dword ptr [ecx + 0xb00]
        fmul dword ptr [session_tick_scalar_005b2674]
        fidiv dword ptr [startup_sequence_word_00606ac4]
        fcomp dword ptr [session_tick_scalar_005b25f8]
        fnstsw ax
        test ah, 0x41
        jne L_980
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_982
        fld dword ptr [ebp + 8]
        fmul dword ptr [edx*4 + session_tick_tables_005cc378]
        pop edi
        fstp dword ptr [esi + 0xeb8]
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_980:
        fstp st(0)
L_982:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
