// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Closes the two Run983 sky-vertex tail symbols:
// 1. 0045ee80 (?sky_vertex_child_0045ee80@porsche@@YIXPAX0I@Z) -> naked jmp to
//    Run930's proved sky_vertex_ring_update_0045ee80 (already compiled in Run983).
// 2. 005a1f55..005a2023, 207B (?sky_vertex_column_child_005a1f55@porsche@@YANN@Z)
//    and its unowned MSVC6 CRT floating-point math/error helpers
//    (005a6cc4..005a7567 excluding Run968's tiny_round_005a737c, plus 005acbe7),
//    reusing Run553's 005b24c0/005b2750 scalars, Run968's tiny_round_005a737c,
//    porsche_original's formatter_lowio_errno_005a669e, and Win32 RaiseException.
#include "sky_vertex_tail_closure_984.hpp"

#include "porsche/formatter_lowio.hpp"
#include "sky_vertex_ring_update_930.hpp"
#include "tiny_leaves_8_968.hpp"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

// Canonical Run553 readonly scalar owners (audio_resampler_kernel_553.hpp).
extern const std::uint64_t audio_resampler_scalar_005b24c0;
extern const std::uint64_t audio_resampler_scalar_005b2750;

namespace {

// 005e52b0 (4B): x87 control word 0x173f (IC=1, RC=01 floor, PC=11 64-bit, masked).
const std::uint32_t crt_floor_cw_005e52b0 = 0x0000173fu;

// 005e627c (4B): CRT default matherr flag (0x2694 == 9876 in Porsche.exe .data).
const std::uint32_t crt_matherr_flag_005e627c = 0x00002694u;

// 005e5d68 (8B): +Inf, 005e5d78 (8B): DBL_MAX.
const std::uint64_t crt_pos_inf_005e5d68 = 0x7ff0000000000000ull;
const std::uint64_t crt_dbl_max_005e5d78 = 0x7fefffffffffffffull;

// 005e5d90 (12B), 005e5d9c (12B): 80-bit extended reals for hardware FP exception triggers.
alignas(4) const std::uint8_t crt_xword_overflow_005e5d90[12] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x10, 0x44, 0x00, 0x00
};
alignas(4) const std::uint8_t crt_xword_underflow_005e5d9c[12] = {
    0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x30, 0x00, 0x00
};

struct MathNameEntry {
    std::uint32_t opcode;
    const char* name;
};

// 005e5c90..005e5d67: 27-entry CRT math function name table.
const MathNameEntry crt_math_names_005e5c90[27] = {
    {0x14u, "exp"},
    {0x1du, "pow"},
    {0x1au, "log"},
    {0x1bu, "log10"},
    {0x1fu, "sinh"},
    {0x13u, "cosh"},
    {0x21u, "tanh"},
    {0x0eu, "asin"},
    {0x0du, "acos"},
    {0x0fu, "atan"},
    {0x10u, "atan2"},
    {0x05u, "sqrt"},
    {0x1eu, "sin"},
    {0x12u, "cos"},
    {0x20u, "tan"},
    {0x0cu, "ceil"},
    {0x0bu, "floor"},
    {0x15u, "fabs"},
    {0x1cu, "modf"},
    {0x19u, "ldexp"},
    {0x11u, "_cabs"},
    {0x18u, "_hypot"},
    {0x16u, "fmod"},
    {0x17u, "frexp"},
    {0x22u, "_y0"},
    {0x23u, "_y1"},
    {0x24u, "_yn"},
};

void __stdcall crt_raise_exception_005b2130(
    std::uint32_t code, std::uint32_t flags,
    std::uint32_t argc, const std::uintptr_t* argv) {
    RaiseException(code, flags, argc, reinterpret_cast<const ULONG_PTR*>(argv));
}

// 005acbe7..005acbe9 (3B): default _matherr returning 0.
__declspec(naked) int __cdecl crt_matherr_005acbe7(void*) {
    __asm {
        xor eax, eax
        ret
    }
}

// 005a74d2..005a74df (14B): _statfp.
__declspec(naked) int __cdecl crt_statfp_005a74d2() {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        wait
        fnstsw word ptr [ebp - 2]
        movsx eax, word ptr [ebp - 2]
        leave
        ret
    }
}

// 005a74e0..005a74ee (15B): _clrfp.
__declspec(naked) int __cdecl crt_clrfp_005a74e0() {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        fnstsw word ptr [ebp - 2]
        fnclex
        movsx eax, word ptr [ebp - 2]
        leave
        ret
    }
}

// 005a74ef..005a7511 (35B): _ctrlfp.
__declspec(naked) std::int32_t __cdecl crt_ctrlfp_005a74ef(std::uint32_t, std::uint32_t) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        wait
        fnstcw word ptr [ebp - 4]
        mov eax, dword ptr [ebp + 0xc]
        mov ecx, eax
        and eax, dword ptr [ebp + 8]
        not ecx
        and ecx, dword ptr [ebp - 4]
        or ecx, eax
        mov dword ptr [ebp + 0xc], ecx
        fldcw word ptr [ebp + 0xc]
        movsx eax, word ptr [ebp - 4]
        leave
        ret
    }
}

// 005a7512..005a7567 (86B): hardware x87 exception generator.
__declspec(naked) void __cdecl crt_hw_fp_raise_005a7512(std::uint32_t) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        mov cl, byte ptr [ebp + 8]
        test cl, 1
        je L_512_8
        fld tbyte ptr [crt_xword_overflow_005e5d90]
        fistp dword ptr [ebp + 8]
        wait
        L_512_8:
        test cl, 8
        je L_512_10
        wait
        fnstsw ax
        fld tbyte ptr [crt_xword_overflow_005e5d90]
        fstp qword ptr [ebp - 8]
        wait
        wait
        fnstsw ax
        L_512_10:
        test cl, 0x10
        je L_512_4d
        fld tbyte ptr [crt_xword_underflow_005e5d9c]
        fstp qword ptr [ebp - 8]
        wait
        L_512_4d:
        test cl, 4
        je L_512_5b
        fldz
        fld1
        fdivrp st(1), st(0)
        fstp st(0)
        wait
        L_512_5b:
        test cl, 0x20
        je L_512_66
        fldpi
        fstp qword ptr [ebp - 8]
        wait
        L_512_66:
        leave
        ret
    }
}

// 005a738e..005a73b6 (41B): _set_exp.
__declspec(naked) double __cdecl crt_set_exp_005a738e(double, std::int32_t) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        mov eax, dword ptr [ebp + 0x10]
        mov ecx, dword ptr [ebp + 0xe]
        fld qword ptr [ebp + 8]
        add eax, 0x3fe
        and cx, 0x800f
        fstp qword ptr [ebp - 8]
        shl eax, 4
        or eax, ecx
        mov word ptr [ebp - 2], ax
        fld qword ptr [ebp - 8]
        leave
        ret
    }
}

// 005a73b7..005a7410 (90B): _sptype.
__declspec(naked) int __cdecl crt_sptype_005a73b7(double) {
    __asm {
        push ebp
        mov ebp, esp
        xor edx, edx
        cmp dword ptr [ebp + 0xc], 0x7ff00000
        jne L_3b7_ce
        cmp dword ptr [ebp + 8], edx
        jne L_3b7_e0
        push 1
        jmp L_3b7_40a
        L_3b7_ce:
        cmp dword ptr [ebp + 0xc], 0xfff00000
        jne L_3b7_e0
        cmp dword ptr [ebp + 8], edx
        jne L_3b7_e0
        push 2
        jmp L_3b7_40a
        L_3b7_e0:
        mov ecx, dword ptr [ebp + 0xe]
        mov eax, 0x7ff8
        and ecx, eax
        cmp cx, ax
        jne L_3b7_f3
        push 3
        jmp L_3b7_40a
        L_3b7_f3:
        cmp cx, 0x7ff0
        jne L_3b7_40d
        test dword ptr [ebp + 0xc], 0x7ffff
        jne L_3b7_408
        cmp dword ptr [ebp + 8], edx
        je L_3b7_40d
        L_3b7_408:
        push 4
        L_3b7_40a:
        pop eax
        pop ebp
        ret
        L_3b7_40d:
        xor eax, eax
        pop ebp
        ret
    }
}

// 005a7411..005a74d1 (193B): _decomp.
__declspec(naked) double __cdecl crt_decomp_005a7411(double, std::int32_t*) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        fld qword ptr [ebp + 8]
        fcomp qword ptr [audio_resampler_scalar_005b24c0]
        push esi
        fnstsw ax
        sahf
        jne L_411_31
        fldz
        xor esi, esi
        fstp qword ptr [ebp - 8]
        jmp L_411_c7
        L_411_31:
        xor ecx, ecx
        test word ptr [ebp + 0xe], 0x7ff0
        jne L_411_a0
        test dword ptr [ebp + 0xc], 0xfffff
        jne L_411_49
        cmp dword ptr [ebp + 8], ecx
        je L_411_a0
        L_411_49:
        fld qword ptr [ebp + 8]
        fcomp qword ptr [audio_resampler_scalar_005b24c0]
        mov esi, 0xfffffc03
        fnstsw ax
        sahf
        jae L_411_61
        push 1
        pop eax
        jmp L_411_63
        L_411_61:
        xor eax, eax
        L_411_63:
        test byte ptr [ebp + 0xe], 0x10
        jne L_411_7c
        shl dword ptr [ebp + 0xc], 1
        test byte ptr [ebp + 0xb], 0x80
        je L_411_76
        or dword ptr [ebp + 0xc], 1
        L_411_76:
        shl dword ptr [ebp + 8], 1
        dec esi
        jmp L_411_63
        L_411_7c:
        and word ptr [ebp + 0xe], 0xffef
        cmp eax, ecx
        je L_411_8a
        or byte ptr [ebp + 0xf], 0x80
        L_411_8a:
        fld qword ptr [ebp + 8]
        push ecx
        push ecx
        push ecx
        fstp qword ptr [esp]
        call crt_set_exp_005a738e
        fstp qword ptr [ebp - 8]
        add esp, 0xc
        jmp L_411_c7
        L_411_a0:
        fld qword ptr [ebp + 8]
        push ecx
        push ecx
        push ecx
        fstp qword ptr [esp]
        call crt_set_exp_005a738e
        mov eax, dword ptr [ebp + 0xe]
        add esp, 0xc
        fstp qword ptr [ebp - 8]
        shr eax, 4
        and ax, 0x7ff
        movsx esi, ax
        sub esi, 0x3fe
        L_411_c7:
        mov eax, dword ptr [ebp + 0x10]
        fld qword ptr [ebp - 8]
        mov dword ptr [eax], esi
        pop esi
        leave
        ret
    }
}

// 005a7302..005a7329 (40B): _errcode.
__declspec(naked) void __cdecl crt_errcode_005a7302(int) {
    __asm {
        mov eax, dword ptr [esp + 4]
        cmp eax, 1
        je L_302_1e
        jle L_302_29
        cmp eax, 3
        jg L_302_29
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0x22
        ret
        L_302_1e:
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0x21
        L_302_29:
        ret
    }
}

// 005a732a..005a734e (37B): math function name table lookup.
__declspec(naked) const char* __cdecl crt_find_math_name_005a732a(std::uint32_t) {
    __asm {
        xor ecx, ecx
        lea eax, crt_math_names_005e5c90
        L_32a_loop:
        mov edx, dword ptr [eax]
        cmp edx, dword ptr [esp + 4]
        je L_32a_found
        add eax, 8
        inc ecx
        cmp ecx, 27
        jl L_32a_loop
        xor eax, eax
        ret
        L_32a_found:
        mov eax, dword ptr [eax + 4]
        ret
    }
}

// 005a734f..005a737b (45B): FP flag to _exception.type mapper.
__declspec(naked) int __cdecl crt_errflag_to_type_005a734f(std::uint32_t) {
    __asm {
        mov al, byte ptr [esp + 4]
        test al, 0x20
        je L_34f_5b
        push 5
        jmp L_34f_71
        L_34f_5b:
        test al, 8
        je L_34f_63
        push 1
        jmp L_34f_71
        L_34f_63:
        test al, 4
        je L_34f_6b
        push 2
        jmp L_34f_71
        L_34f_6b:
        test al, 1
        je L_34f_73
        push 3
        L_34f_71:
        pop eax
        ret
        L_34f_73:
        movzx eax, al
        and eax, 2
        shl eax, 1
        ret
    }
}

// 005a727a..005a7301 (136B): _umatherr.
__declspec(naked) double __cdecl crt_umatherr_005a727a(
    int, std::uint32_t, double, double, double, std::uint32_t) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x20
        push dword ptr [ebp + 0xc]
        call crt_find_math_name_005a732a
        test eax, eax
        pop ecx
        mov dword ptr [ebp - 0x1c], eax
        je L_27a_e5
        mov eax, dword ptr [ebp + 0x10]
        push esi
        mov dword ptr [ebp - 0x18], eax
        mov eax, dword ptr [ebp + 0x14]
        mov dword ptr [ebp - 0x14], eax
        mov eax, dword ptr [ebp + 0x18]
        mov esi, dword ptr [ebp + 8]
        mov dword ptr [ebp - 0x10], eax
        mov eax, dword ptr [ebp + 0x1c]
        push 0xffff
        push dword ptr [ebp + 0x28]
        mov dword ptr [ebp - 0xc], eax
        mov eax, dword ptr [ebp + 0x20]
        mov dword ptr [ebp - 0x20], esi
        mov dword ptr [ebp - 8], eax
        mov eax, dword ptr [ebp + 0x24]
        mov dword ptr [ebp - 4], eax
        call crt_ctrlfp_005a74ef
        lea eax, [ebp - 0x20]
        push eax
        call crt_matherr_005acbe7
        add esp, 0xc
        test eax, eax
        jne L_27a_df
        push esi
        call crt_errcode_005a7302
        pop ecx
        L_27a_df:
        fld qword ptr [ebp - 8]
        pop esi
        leave
        ret
        L_27a_e5:
        push 0xffff
        push dword ptr [ebp + 0x28]
        call crt_ctrlfp_005a74ef
        push dword ptr [ebp + 8]
        call crt_errcode_005a7302
        fld qword ptr [ebp + 0x20]
        add esp, 0xc
        leave
        ret
    }
}

// 005a6cc4..005a6d17 (84B): _handle_qnan1.
__declspec(naked) double __cdecl crt_handle_qnan1_005a6cc4(
    std::uint32_t, double, std::uint32_t) {
    __asm {
        push ebp
        mov ebp, esp
        cmp dword ptr [crt_matherr_flag_005e627c], 0
        jne L_cc4_f9
        push dword ptr [ebp + 0x14]
        fld qword ptr [ebp + 0xc]
        push ecx
        push ecx
        fstp qword ptr [esp]
        push ecx
        push ecx
        fldz
        fstp qword ptr [esp]
        fld qword ptr [ebp + 0xc]
        push ecx
        push ecx
        fstp qword ptr [esp]
        push dword ptr [ebp + 8]
        push 1
        call crt_umatherr_005a727a
        add esp, 0x24
        pop ebp
        ret
        L_cc4_f9:
        call formatter_lowio_errno_005a669e
        push 0xffff
        mov dword ptr [eax], 0x21
        push dword ptr [ebp + 0x14]
        call crt_ctrlfp_005a74ef
        fld qword ptr [ebp + 0xc]
        pop ecx
        pop ecx
        pop ebp
        ret
    }
}

// 005a6db0..005a7062 (691B): _raise_exc_ex.
__declspec(naked) void __cdecl crt_raise_exc_ex_005a6db0(
    void*, std::uint32_t*, std::uint32_t, std::uint32_t, double*, double*) {
    __asm {
        push ebp
        mov ebp, esp
        mov ecx, dword ptr [ebp + 8]
        xor eax, eax
        push ebx
        push esi
        mov dword ptr [ecx + 4], eax
        mov ecx, dword ptr [ebp + 8]
        push edi
        push 1
        mov dword ptr [ecx + 8], eax
        mov ecx, dword ptr [ebp + 8]
        pop ebx
        mov dword ptr [ecx + 0xc], eax
        mov cl, byte ptr [ebp + 0x10]
        test cl, 0x10
        je L_db0_de2
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [ebp + 0x10], 0xc000008f
        or dword ptr [eax + 4], ebx
        L_db0_de2:
        test cl, 2
        je L_db0_df5
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [ebp + 0x10], 0xc0000093
        or dword ptr [eax + 4], 2
        L_db0_df5:
        test bl, cl
        je L_db0_e07
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [ebp + 0x10], 0xc0000091
        or dword ptr [eax + 4], 4
        L_db0_e07:
        test cl, 4
        je L_db0_e1a
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [ebp + 0x10], 0xc000008e
        or dword ptr [eax + 4], 8
        L_db0_e1a:
        test cl, 8
        je L_db0_e2d
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [ebp + 0x10], 0xc0000090
        or dword ptr [eax + 4], 0x10
        L_db0_e2d:
        mov esi, dword ptr [ebp + 0xc]
        mov eax, dword ptr [ebp + 8]
        push 2
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [eax + 8]
        not ecx
        and ecx, ebx
        and edx, 0xffffffef
        shl ecx, 4
        or ecx, edx
        pop edi
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [ebp + 8]
        not ecx
        mov edx, dword ptr [eax + 8]
        and ecx, 4
        shl ecx, 1
        and edx, 0xfffffff7
        or ecx, edx
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [ebp + 8]
        not ecx
        mov edx, dword ptr [eax + 8]
        shr ecx, 1
        and ecx, 4
        and edx, 0xfffffffb
        or ecx, edx
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [ebp + 8]
        not ecx
        mov edx, dword ptr [eax + 8]
        shr ecx, 3
        and ecx, edi
        and edx, 0xfffffffd
        or ecx, edx
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [ebp + 8]
        not ecx
        mov edx, dword ptr [eax + 8]
        shr ecx, 5
        and ecx, ebx
        and edx, 0xfffffffe
        or ecx, edx
        mov dword ptr [eax + 8], ecx
        call crt_statfp_005a74d2
        test bl, al
        je L_db0_eb6
        mov ecx, dword ptr [ebp + 8]
        or dword ptr [ecx + 0xc], 0x10
        L_db0_eb6:
        test al, 4
        je L_db0_ec1
        mov ecx, dword ptr [ebp + 8]
        or dword ptr [ecx + 0xc], 8
        L_db0_ec1:
        test al, 8
        je L_db0_ecc
        mov ecx, dword ptr [ebp + 8]
        or dword ptr [ecx + 0xc], 4
        L_db0_ecc:
        test al, 0x10
        je L_db0_ed6
        mov ecx, dword ptr [ebp + 8]
        or dword ptr [ecx + 0xc], edi
        L_db0_ed6:
        test al, 0x20
        je L_db0_ee0
        mov eax, dword ptr [ebp + 8]
        or dword ptr [eax + 0xc], ebx
        L_db0_ee0:
        mov eax, dword ptr [esi]
        mov ecx, 0xc00
        and eax, ecx
        je L_db0_f1f
        cmp eax, 0x400
        je L_db0_f11
        cmp eax, 0x800
        je L_db0_f05
        cmp eax, ecx
        jne L_db0_f25
        mov eax, dword ptr [ebp + 8]
        or dword ptr [eax], 3
        jmp L_db0_f25
        L_db0_f05:
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [eax]
        and ecx, 0xfffffffe
        or ecx, edi
        jmp L_db0_f1b
        L_db0_f11:
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [eax]
        and ecx, 0xfffffffd
        or ecx, ebx
        L_db0_f1b:
        mov dword ptr [eax], ecx
        jmp L_db0_f25
        L_db0_f1f:
        mov eax, dword ptr [ebp + 8]
        and dword ptr [eax], 0xfffffffc
        L_db0_f25:
        mov eax, dword ptr [esi]
        mov ecx, 0x300
        and eax, ecx
        je L_db0_f50
        cmp eax, 0x200
        je L_db0_f43
        cmp eax, ecx
        jne L_db0_f5d
        mov eax, dword ptr [ebp + 8]
        and dword ptr [eax], 0xffffffe3
        jmp L_db0_f5d
        L_db0_f43:
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [eax]
        and ecx, 0xffffffe7
        or ecx, 4
        jmp L_db0_f5b
        L_db0_f50:
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [eax]
        and ecx, 0xffffffeb
        or ecx, 8
        L_db0_f5b:
        mov dword ptr [eax], ecx
        L_db0_f5d:
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [ebp + 0x14]
        and ecx, 0xfff
        mov edx, dword ptr [eax]
        shl ecx, 5
        and edx, 0xfffe001f
        or ecx, edx
        mov dword ptr [eax], ecx
        mov eax, dword ptr [ebp + 8]
        or dword ptr [eax + 0x20], ebx
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [eax + 0x20]
        and ecx, 0xffffffe3
        or ecx, edi
        mov dword ptr [eax + 0x20], ecx
        mov eax, dword ptr [ebp + 0x18]
        fld qword ptr [eax]
        mov eax, dword ptr [ebp + 8]
        fstp qword ptr [eax + 0x10]
        mov eax, dword ptr [ebp + 8]
        or dword ptr [eax + 0x50], ebx
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [eax + 0x50]
        and ecx, 0xffffffe3
        or ecx, edi
        mov edi, dword ptr [ebp + 0x1c]
        mov dword ptr [eax + 0x50], ecx
        mov eax, dword ptr [ebp + 8]
        fld qword ptr [edi]
        fstp qword ptr [eax + 0x40]
        call crt_clrfp_005a74e0
        lea eax, [ebp + 8]
        push eax
        push ebx
        push 0
        push dword ptr [ebp + 0x10]
        call crt_raise_exception_005b2130
        mov eax, dword ptr [ebp + 8]
        test byte ptr [eax + 8], 0x10
        je L_db0_fd7
        and dword ptr [esi], 0xfffffffe
        L_db0_fd7:
        test byte ptr [eax + 8], 8
        je L_db0_fe0
        and dword ptr [esi], 0xfffffffb
        L_db0_fe0:
        test byte ptr [eax + 8], 4
        je L_db0_fe9
        and dword ptr [esi], 0xfffffff7
        L_db0_fe9:
        test byte ptr [eax + 8], 2
        je L_db0_ff2
        and dword ptr [esi], 0xffffffef
        L_db0_ff2:
        test byte ptr [eax + 8], bl
        je L_db0_ffa
        and dword ptr [esi], 0xffffffdf
        L_db0_ffa:
        mov ecx, dword ptr [eax]
        mov edx, 0xfffff3ff
        and ecx, 3
        sub ecx, 0
        je L_db0_102e
        dec ecx
        je L_db0_1022
        dec ecx
        je L_db0_1018
        dec ecx
        jne L_db0_1030
        or byte ptr [esi + 1], 0xc
        jmp L_db0_1030
        L_db0_1018:
        mov ecx, dword ptr [esi]
        and ch, 0xfb
        or ch, 8
        jmp L_db0_102a
        L_db0_1022:
        mov ecx, dword ptr [esi]
        and ch, 0xf7
        or ch, 4
        L_db0_102a:
        mov dword ptr [esi], ecx
        jmp L_db0_1030
        L_db0_102e:
        and dword ptr [esi], edx
        L_db0_1030:
        mov ecx, dword ptr [eax]
        shr ecx, 2
        and ecx, 7
        sub ecx, 0
        je L_db0_1050
        dec ecx
        je L_db0_1047
        dec ecx
        jne L_db0_1059
        and dword ptr [esi], edx
        jmp L_db0_1059
        L_db0_1047:
        mov ecx, dword ptr [esi]
        and ecx, edx
        or ch, 2
        jmp L_db0_1057
        L_db0_1050:
        mov ecx, dword ptr [esi]
        and ecx, edx
        or ch, 3
        L_db0_1057:
        mov dword ptr [esi], ecx
        L_db0_1059:
        fld qword ptr [eax + 0x40]
        fstp qword ptr [edi]
        pop edi
        pop esi
        pop ebx
        pop ebp
        ret
    }
}

// 005a7063..005a7279 (535B): _raise_exc.
__declspec(naked) int __cdecl crt_raise_exc_005a7063(
    std::uint32_t, double*, std::uint32_t) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0xc
        mov eax, dword ptr [ebp + 8]
        push ebx
        push edi
        mov edi, eax
        and edi, 0x1f
        push 1
        test al, 8
        pop ebx
        je L_063_8e
        test byte ptr [ebp + 0x10], bl
        je L_063_8e
        push ebx
        call crt_hw_fp_raise_005a7512
        pop ecx
        and edi, 0xfffffff7
        jmp L_063_258
        L_063_8e:
        test al, 4
        je L_063_a8
        test byte ptr [ebp + 0x10], 4
        je L_063_a8
        push 4
        call crt_hw_fp_raise_005a7512
        pop ecx
        and edi, 0xfffffffb
        jmp L_063_258
        L_063_a8:
        test bl, al
        je L_063_182
        test byte ptr [ebp + 0x10], 8
        je L_063_182
        push 8
        call crt_hw_fp_raise_005a7512
        pop ecx
        mov eax, 0xc00
        mov ecx, dword ptr [ebp + 0x10]
        and ecx, eax
        je L_063_15a
        cmp ecx, 0x400
        je L_063_132
        cmp ecx, 0x800
        je L_063_10a
        cmp ecx, eax
        jne L_063_17a
        mov ecx, dword ptr [ebp + 0xc]
        fld qword ptr [ecx]
        fcomp qword ptr [audio_resampler_scalar_005b24c0]
        fld qword ptr [crt_dbl_max_005e5d78]
        fnstsw ax
        sahf
        ja L_063_102
        fchs
        L_063_102:
        fstp qword ptr [ebp - 0xc]
        fld qword ptr [ebp - 0xc]
        jmp L_063_178
        L_063_10a:
        mov ecx, dword ptr [ebp + 0xc]
        fld qword ptr [ecx]
        fcomp qword ptr [audio_resampler_scalar_005b24c0]
        fnstsw ax
        sahf
        jbe L_063_122
        fld qword ptr [crt_pos_inf_005e5d68]
        jmp L_063_12a
        L_063_122:
        fld qword ptr [crt_dbl_max_005e5d78]
        fchs
        L_063_12a:
        fstp qword ptr [ebp - 0xc]
        fld qword ptr [ebp - 0xc]
        jmp L_063_178
        L_063_132:
        mov ecx, dword ptr [ebp + 0xc]
        fld qword ptr [ecx]
        fcomp qword ptr [audio_resampler_scalar_005b24c0]
        fnstsw ax
        sahf
        jbe L_063_14a
        fld qword ptr [crt_dbl_max_005e5d78]
        jmp L_063_152
        L_063_14a:
        fld qword ptr [crt_pos_inf_005e5d68]
        fchs
        L_063_152:
        fstp qword ptr [ebp - 0xc]
        fld qword ptr [ebp - 0xc]
        jmp L_063_178
        L_063_15a:
        mov ecx, dword ptr [ebp + 0xc]
        fld qword ptr [ecx]
        fcomp qword ptr [audio_resampler_scalar_005b24c0]
        fld qword ptr [crt_pos_inf_005e5d68]
        fnstsw ax
        sahf
        ja L_063_172
        fchs
        L_063_172:
        fstp qword ptr [ebp - 0xc]
        fld qword ptr [ebp - 0xc]
        L_063_178:
        fstp qword ptr [ecx]
        L_063_17a:
        and edi, 0xfffffffe
        jmp L_063_258
        L_063_182:
        test al, 2
        je L_063_258
        test byte ptr [ebp + 0x10], 0x10
        je L_063_258
        push esi
        xor esi, esi
        test al, 0x10
        je L_063_19d
        mov esi, ebx
        L_063_19d:
        mov eax, dword ptr [ebp + 0xc]
        fld qword ptr [eax]
        fstp qword ptr [ebp - 0xc]
        fld qword ptr [ebp - 0xc]
        fcomp qword ptr [audio_resampler_scalar_005b24c0]
        fnstsw ax
        sahf
        je L_063_246
        fld qword ptr [ebp - 0xc]
        lea eax, [ebp - 4]
        push eax
        push ecx
        push ecx
        fstp qword ptr [esp]
        call crt_decomp_005a7411
        mov eax, dword ptr [ebp - 4]
        add esp, 0xc
        fstp qword ptr [ebp - 0xc]
        lea ecx, [eax - 0x600]
        cmp ecx, 0xfffffbce
        jge L_063_1e8
        fldz
        mov esi, ebx
        fstp qword ptr [ebp - 0xc]
        jmp L_063_23c
        L_063_1e8:
        fld qword ptr [ebp - 0xc]
        fcomp qword ptr [audio_resampler_scalar_005b24c0]
        fnstsw ax
        sahf
        jae L_063_1fa
        mov edx, ebx
        jmp L_063_1fc
        L_063_1fa:
        xor edx, edx
        L_063_1fc:
        mov al, byte ptr [ebp - 6]
        and eax, 0xf
        or al, 0x10
        mov word ptr [ebp - 6], ax
        mov eax, 0xfffffc03
        cmp ecx, eax
        jge L_063_230
        sub eax, ecx
        L_063_213:
        test byte ptr [ebp - 0xc], bl
        je L_063_21e
        test esi, esi
        jne L_063_21e
        mov esi, ebx
        L_063_21e:
        shr dword ptr [ebp - 0xc], 1
        test byte ptr [ebp - 8], bl
        je L_063_22a
        or byte ptr [ebp - 9], 0x80
        L_063_22a:
        shr dword ptr [ebp - 8], 1
        dec eax
        jne L_063_213
        L_063_230:
        test edx, edx
        je L_063_23c
        fld qword ptr [ebp - 0xc]
        fchs
        fstp qword ptr [ebp - 0xc]
        L_063_23c:
        fld qword ptr [ebp - 0xc]
        mov eax, dword ptr [ebp + 0xc]
        fstp qword ptr [eax]
        jmp L_063_248
        L_063_246:
        mov esi, ebx
        L_063_248:
        test esi, esi
        pop esi
        je L_063_255
        push 0x10
        call crt_hw_fp_raise_005a7512
        pop ecx
        L_063_255:
        and edi, 0xfffffffd
        L_063_258:
        test byte ptr [ebp + 8], 0x10
        je L_063_26f
        test byte ptr [ebp + 0x10], 0x20
        je L_063_26f
        push 0x20
        call crt_hw_fp_raise_005a7512
        pop ecx
        and edi, 0xffffffef
        L_063_26f:
        xor eax, eax
        test edi, edi
        pop edi
        pop ebx
        sete al
        leave
        ret
    }
}

// 005a6d18..005a6daf (152B): _except1.
__declspec(naked) double __cdecl crt_except1_005a6d18(
    std::uint32_t, std::uint32_t, double, double, std::uint32_t) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x58
        push dword ptr [ebp + 0x20]
        lea eax, [ebp + 0x18]
        push eax
        push dword ptr [ebp + 8]
        call crt_raise_exc_005a7063
        add esp, 0xc
        test eax, eax
        jne L_d18_56
        lea eax, [ebp + 0x18]
        and dword ptr [ebp - 0x20], 0xfffffffe
        push eax
        lea eax, [ebp + 0x10]
        push eax
        lea eax, [ebp + 0x20]
        push dword ptr [ebp + 0xc]
        push dword ptr [ebp + 8]
        push eax
        lea eax, [ebp - 0x58]
        push eax
        call crt_raise_exc_ex_005a6db0
        add esp, 0x18
        L_d18_56:
        push dword ptr [ebp + 8]
        call crt_errflag_to_type_005a734f
        cmp dword ptr [crt_matherr_flag_005e627c], 0
        pop ecx
        jne L_d18_94
        test eax, eax
        je L_d18_94
        push dword ptr [ebp + 0x20]
        fld qword ptr [ebp + 0x18]
        push ecx
        push ecx
        fstp qword ptr [esp]
        push ecx
        push ecx
        fldz
        fstp qword ptr [esp]
        fld qword ptr [ebp + 0x10]
        push ecx
        push ecx
        fstp qword ptr [esp]
        push dword ptr [ebp + 0xc]
        push eax
        call crt_umatherr_005a727a
        add esp, 0x24
        leave
        ret
        L_d18_94:
        push eax
        call crt_errcode_005a7302
        mov dword ptr [esp], 0xffff
        push dword ptr [ebp + 0x20]
        call crt_ctrlfp_005a74ef
        fld qword ptr [ebp + 0x18]
        pop ecx
        pop ecx
        leave
        ret
    }
}

} // namespace

// ?sky_vertex_child_0045ee80@porsche@@YIXPAX0I@Z
__declspec(naked) void __fastcall sky_vertex_child_0045ee80(
    void*, void*, std::uint32_t) {
    __asm {
        jmp sky_vertex_ring_update_0045ee80
    }
}

// ?sky_vertex_column_child_005a1f55@porsche@@YANN@Z
// 005a1f55..005a2023 (207B): literal transcription of MSVC6 CRT floor(double).
__declspec(naked) double __cdecl sky_vertex_column_child_005a1f55(double) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        push ebx
        push esi
        mov esi, 0xffff
        push esi
        push dword ptr [crt_floor_cw_005e52b0]
        call crt_ctrlfp_005a74ef
        fld qword ptr [ebp + 8]
        pop ecx
        mov ebx, eax
        mov eax, dword ptr [ebp + 0xe]
        pop ecx
        push ecx
        and ax, 0x7ff0
        push ecx
        cmp ax, 0x7ff0
        fstp qword ptr [esp]
        jne L_1f55_fdb
        call crt_sptype_005a73b7
        pop ecx
        test eax, eax
        pop ecx
        jle L_1f55_fbe
        cmp eax, 2
        jle L_1f55_fb0
        cmp eax, 3
        jne L_1f55_fbe
        fld qword ptr [ebp + 8]
        push ebx
        push ecx
        push ecx
        fstp qword ptr [esp]
        push 0xb
        call crt_handle_qnan1_005a6cc4
        add esp, 0x10
        jmp L_1f55_020
        L_1f55_fb0:
        push esi
        push ebx
        call crt_ctrlfp_005a74ef
        fld qword ptr [ebp + 8]
        pop ecx
        pop ecx
        jmp L_1f55_020
        L_1f55_fbe:
        fld qword ptr [ebp + 8]
        fadd qword ptr [audio_resampler_scalar_005b2750]
        push ebx
        push ecx
        push ecx
        fstp qword ptr [esp]
        fld qword ptr [ebp + 8]
        push ecx
        push ecx
        fstp qword ptr [esp]
        push 0xb
        push 8
        jmp L_1f55_018
        L_1f55_fdb:
        call tiny_round_005a737c
        fstp qword ptr [ebp - 8]
        fld qword ptr [ebp - 8]
        fcomp qword ptr [ebp + 8]
        pop ecx
        pop ecx
        fnstsw ax
        sahf
        jne L_1f55_ffe
        L_1f55_ff0:
        push esi
        push ebx
        call crt_ctrlfp_005a74ef
        fld qword ptr [ebp - 8]
        pop ecx
        pop ecx
        jmp L_1f55_020
        L_1f55_ffe:
        test bl, 0x20
        jne L_1f55_ff0
        fld qword ptr [ebp - 8]
        push ebx
        push ecx
        push ecx
        fstp qword ptr [esp]
        fld qword ptr [ebp + 8]
        push ecx
        push ecx
        fstp qword ptr [esp]
        push 0xb
        push 0x10
        L_1f55_018:
        call crt_except1_005a6d18
        add esp, 0x1c
        L_1f55_020:
        pop esi
        pop ebx
        leave
        ret
    }
}

} // namespace porsche
