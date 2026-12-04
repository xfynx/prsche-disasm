// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045ed40..0045ee73, 308B. Aligned-frame vertex column pass: per live flag
// entry advances the +0x44 pair by scaled +0xa8 terms, clamps both to
// [-1, 1] through the original compares, then folds the 005a1f55 child
// result into +0x28/+0x2c.
//
// Literal transcription: every instruction, branch target, register use and
// x87 operation is the original one; only the two child calls and the two
// absolute data operands are relocated.
#include "sky_vertex_column_pass_933.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

// Naked: the body owns the aligned frame, saved registers and RET 8.
__declspec(naked) void __fastcall sky_vertex_column_pass_0045ed40(void*, void*, const void*, std::uint32_t) {
    __asm {
        push ebp
        mov ebp, esp
        and esp, 0xfffffff8
        sub esp, 0xc
        push ebx
        push esi
        push edi
        mov edi, ecx
        xor ecx, ecx
        mov eax, dword ptr [edi + 0x20]
        mov dword ptr [esp + 0xc], ecx
        test eax, eax
        jle L_12b
        lea esi, [edi + 0x44]
        lea ebx, [edi + 0xa8]
        L_028:
        mov al, byte ptr [edi + ecx + 0x70]
        test al, al
        je L_0ae
        fild dword ptr [ebp + 0xc]
        fld st(0)
        fmul dword ptr [ebx - 4]
        fadd dword ptr [esi - 4]
        fstp dword ptr [esi - 4]
        fmul dword ptr [ebx]
        fadd dword ptr [esi]
        fstp dword ptr [esi]
        fld dword ptr [esi - 4]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_060
        fld dword ptr [esi - 4]
        fsub dword ptr [_DAT_005b24a8]
        fstp dword ptr [esi - 4]
        L_060:
        fld dword ptr [esi - 4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_07c
        fld dword ptr [esi - 4]
        fadd dword ptr [_DAT_005b24a8]
        fstp dword ptr [esi - 4]
        L_07c:
        fld dword ptr [esi]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_095
        fld dword ptr [esi]
        fsub dword ptr [_DAT_005b24a8]
        fstp dword ptr [esi]
        L_095:
        fld dword ptr [esi]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0ae
        fld dword ptr [esi]
        fadd dword ptr [_DAT_005b24a8]
        fstp dword ptr [esi]
        L_0ae:
        mov al, byte ptr [edi + 0x73]
        test al, al
        je L_115
        fld dword ptr [ebx + 0x44]
        fmul dword ptr [edi + 0x12c]
        mov eax, dword ptr [ebp + 8]
        fmul dword ptr [eax]
        fst dword ptr [esi - 0x1c]
        fstp qword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x10]
        push ecx
        push edx
        call sky_vertex_column_child_005a1f55
        fsubr qword ptr [esp + 0x18]
        mov eax, dword ptr [ebp + 8]
        fchs
        fstp dword ptr [esi - 0x1c]
        fld dword ptr [ebx + 0x48]
        fmul dword ptr [eax + 8]
        fmul dword ptr [edi + 0x12c]
        fst dword ptr [esi - 0x18]
        fstp qword ptr [esp + 0x18]
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x18]
        push ecx
        push edx
        call sky_vertex_column_child_005a1f55
        fsubr qword ptr [esp + 0x20]
        fstp dword ptr [esi - 0x18]
        mov ecx, dword ptr [esp + 0x1c]
        add esp, 0x10
        L_115:
        mov eax, dword ptr [edi + 0x20]
        inc ecx
        add ebx, 0x18
        add esi, 8
        cmp ecx, eax
        mov dword ptr [esp + 0xc], ecx
        jl L_028
        L_12b:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret 8
    }
}

} // namespace porsche
