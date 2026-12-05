// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045f790..0045f86f (224B, missing from the automatic index) and
// 0045f630..0045f787 (344B). Vertex grid/tail-slot methods of the
// 005b3f44-family vtables.
//
// Literal transcriptions: every instruction and branch target is original;
// only the two calls and the two absolute data operands are relocated.
#include "sky_vertex_grid_slot_941.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

// 0045f790..0045f86f, 224B.
__declspec(naked) void __fastcall sky_vertex_apply_0045f790(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t) {
    __asm {
        fld dword ptr [_DAT_005b24a8]
        fsub dword ptr [esp + 8]
        sub esp, 8
        mov eax, dword ptr [esp + 0x14]
        push esi
        mov esi, ecx
        fld st(0)
        fmul dword ptr [esi + 0x50]
        fld dword ptr [esp + 0x14]
        fmul dword ptr [esi + 0x58]
        mov ecx, dword ptr [esp + 0x10]
        push eax
        push ecx
        mov ecx, esi
        faddp st(1), st(0)
        fstp dword ptr [esi + 0x60]
        fld st(0)
        fmul dword ptr [esi + 0x54]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [esi + 0x5c]
        faddp st(1), st(0)
        fstp dword ptr [esi + 0x64]
        fld st(0)
        fmul dword ptr [esi + 0x70]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [esi + 0x74]
        faddp st(1), st(0)
        fstp dword ptr [esi + 0x78]
        fmul dword ptr [esi + 0x7c]
        fld dword ptr [esp + 0x1c]
        fmul dword ptr [esi + 0x80]
        faddp st(1), st(0)
        fstp dword ptr [esi + 0x84]
        call sky_vertex_grid_0045f630
        mov cl, byte ptr [esi + 0x38]
        mov al, 1
        cmp cl, al
        je L_077_0045f790
        cmp byte ptr [esi + 0x39], al
        jne L_0d9_0045f790
        L_077_0045f790:
        mov edx, dword ptr [esi + 0x30]
        mov ecx, dword ptr [esi + 0x34]
        mov eax, dword ptr [esi + 4]
        mov dword ptr [esp + 4], edx
        mov edx, dword ptr [esi + 0x3c]
        push edi
        xor edi, edi
        mov dword ptr [esp + 0xc], ecx
        test edx, edx
        mov dword ptr [esp + 0x1c], edi
        jle L_0d1_0045f790
        L_096_0045f790:
        xor ecx, ecx
        test edx, edx
        mov dword ptr [esp + 0x18], ecx
        jle L_0c5_0045f790
        fild dword ptr [esp + 0x1c]
        fadd dword ptr [esp + 0xc]
        L_0a8_0045f790:
        fild dword ptr [esp + 0x18]
        add eax, 8
        inc ecx
        mov dword ptr [esp + 0x18], ecx
        fadd dword ptr [esp + 8]
        fstp dword ptr [eax - 8]
        fst dword ptr [eax - 4]
        cmp ecx, dword ptr [esi + 0x3c]
        jl L_0a8_0045f790
        fstp st(0)
        L_0c5_0045f790:
        mov edx, dword ptr [esi + 0x3c]
        inc edi
        cmp edi, edx
        mov dword ptr [esp + 0x1c], edi
        jl L_096_0045f790
        L_0d1_0045f790:
        mov ecx, esi
        call sky_vertex_tail_0045f9e0
        pop edi
        L_0d9_0045f790:
        pop esi
        add esp, 8
        ret 0xc
    }
}

// 0045f630..0045f787, 344B.
__declspec(naked) void __fastcall sky_vertex_grid_0045f630(void*, void*, std::uint32_t, std::uint32_t) {
    __asm {
        sub esp, 8
        push ebx
        mov bl, byte ptr [ecx + 0x39]
        cmp bl, 1
        jne L_07a_0045f630
        fld dword ptr [ecx + 0x28]
        fcomp dword ptr [rectangle_zero_005b23f8]
        xor dl, dl
        fnstsw ax
        test ah, 0x40
        je L_030_0045f630
        fld dword ptr [ecx + 0x2c]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        je L_030_0045f630
        mov dl, bl
        L_030_0045f630:
        mov eax, dword ptr [esp + 0x10]
        test dl, dl
        fld dword ptr [eax]
        fsub dword ptr [ecx + 0x28]
        fld dword ptr [eax + 8]
        fsub dword ptr [ecx + 0x2c]
        fstp dword ptr [esp + 8]
        fmul dword ptr [ecx + 0x84]
        fld dword ptr [esp + 8]
        fmul dword ptr [ecx + 0x84]
        fstp dword ptr [esp + 8]
        jne L_06d_0045f630
        fadd dword ptr [ecx + 0x30]
        fstp dword ptr [ecx + 0x30]
        fld dword ptr [esp + 8]
        fadd dword ptr [ecx + 0x34]
        fstp dword ptr [ecx + 0x34]
        jmp L_06f_0045f630
        L_06d_0045f630:
        fstp st(0)
        L_06f_0045f630:
        mov edx, dword ptr [eax]
        mov dword ptr [ecx + 0x28], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [ecx + 0x2c], eax
        L_07a_0045f630:
        mov al, byte ptr [ecx + 0x38]
        cmp al, 1
        jne L_099_0045f630
        fild dword ptr [esp + 0x14]
        fld st(0)
        fmul dword ptr [ecx + 0x60]
        fadd dword ptr [ecx + 0x30]
        fstp dword ptr [ecx + 0x30]
        fmul dword ptr [ecx + 0x64]
        fadd dword ptr [ecx + 0x34]
        fstp dword ptr [ecx + 0x34]
        L_099_0045f630:
        test bl, bl
        pop ebx
        jne L_0a6_0045f630
        test al, al
        je L_152_0045f630
        L_0a6_0045f630:
        fld dword ptr [ecx + 0x30]
        fcom dword ptr [rectangle_zero_005b23f8]
        mov edx, dword ptr [ecx + 0x34]
        mov dword ptr [esp + 4], edx
        fnstsw ax
        test ah, 0x41
        jne L_0d8_0045f630
        mov eax, dword ptr [ecx + 0x68]
        mov edx, dword ptr [ecx + 0x44]
        fstp st(0)
        fld dword ptr [ecx + 0x30]
        fsub dword ptr [_DAT_005b24a8]
        sub edx, eax
        mov dword ptr [ecx + 0x44], edx
        fstp dword ptr [ecx + 0x30]
        jmp L_0fc_0045f630
        L_0d8_0045f630:
        fcomp dword ptr [_DAT_005b2624]
        fnstsw ax
        test ah, 1
        je L_0fc_0045f630
        fld dword ptr [ecx + 0x30]
        fadd dword ptr [_DAT_005b24a8]
        mov edx, dword ptr [ecx + 0x68]
        mov eax, dword ptr [ecx + 0x44]
        add eax, edx
        mov dword ptr [ecx + 0x44], eax
        fstp dword ptr [ecx + 0x30]
        L_0fc_0045f630:
        fld dword ptr [esp + 4]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_12a_0045f630
        fld dword ptr [ecx + 0x34]
        fsub dword ptr [_DAT_005b24a8]
        mov eax, dword ptr [ecx + 0x6c]
        mov edx, dword ptr [ecx + 0x48]
        sub edx, eax
        mov dword ptr [ecx + 0x48], edx
        fstp dword ptr [ecx + 0x34]
        add esp, 8
        ret 8
        L_12a_0045f630:
        fld dword ptr [esp + 4]
        fcomp dword ptr [_DAT_005b2624]
        fnstsw ax
        test ah, 1
        je L_152_0045f630
        fld dword ptr [ecx + 0x34]
        fadd dword ptr [_DAT_005b24a8]
        mov edx, dword ptr [ecx + 0x6c]
        mov eax, dword ptr [ecx + 0x48]
        add eax, edx
        mov dword ptr [ecx + 0x48], eax
        fstp dword ptr [ecx + 0x34]
        L_152_0045f630:
        add esp, 8
        ret 8
    }
}

} // namespace porsche
