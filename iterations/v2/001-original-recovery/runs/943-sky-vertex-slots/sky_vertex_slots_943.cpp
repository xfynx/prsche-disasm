// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045f470..0045f5ee (383B, RET 0x30) and 0045f870..0045f9d3 (356B, RET 0x18).
// Vertex parameter/emit methods of the 005b3f44-family vtables.
//
// Literal transcriptions: every instruction and branch target is original;
// only call targets and absolute data operands are relocated.
#include "sky_vertex_slots_943.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

const float sky_vertex_slot_scale_005b3f4c = -0x1.6c16c2p-9f;

// 0045f470..0045f5ee, 383B.
__declspec(naked) void __fastcall sky_vertex_slot_0045f470(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) {
    __asm {
        sub esp, 8
        mov eax, 1
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        mov edi, dword ptr [esp + 0x1c]
        lea ebp, [esi + 4]
        xor ebx, ebx
        mov edx, ebp
        xor ecx, ecx
        mov dword ptr [esi + 0x10], ebx
        mov dword ptr [esi + 0x14], ebx
        mov dword ptr [esi + 0x18], ebx
        mov dword ptr [esi + 0x1c], edi
        mov dword ptr [esi + 0x20], eax
        mov dword ptr [esi + 0x24], edi
        mov dword ptr [edx], ecx
        mov dword ptr [edx + 4], ecx
        mov dword ptr [edx + 8], ecx
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x24]
        mov byte ptr [esi + 0x38], al
        mov byte ptr [esi + 0x39], al
        lea eax, [edi + 1]
        mov dword ptr [esi + 0x3c], eax
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [esi + 0x40], ecx
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [esi + 0x44], edx
        mov edx, dword ptr [esp + 0x30]
        mov dword ptr [esi + 0x48], eax
        mov eax, dword ptr [esp + 0x48]
        mov dword ptr [esi + 0x68], ecx
        mov ecx, dword ptr [esp + 0x44]
        mov dword ptr [esi + 0x6c], edx
        mov edx, dword ptr [esp + 0x40]
        push eax
        mov eax, dword ptr [esp + 0x40]
        push ecx
        mov ecx, dword ptr [esp + 0x40]
        push edx
        mov edx, dword ptr [esp + 0x40]
        push eax
        push ecx
        push edx
        mov ecx, esi
        mov byte ptr [esi + 0x4c], bl
        mov dword ptr [esi], 0x5b3f44
        call sky_vertex_slot_0045f870
        mov eax, dword ptr [esi + 0x3c]
        imul eax, eax
        mov dword ptr [esi + 0x10], eax
        imul eax, dword ptr [esi + 0x20]
        shl eax, 3
        push eax
        call application_allocate_array_0059eff0
        mov edx, dword ptr [esi + 0x20]
        add esp, 4
        xor ecx, ecx
        cmp edx, ebx
        jle L_0cf_0045f470
        mov edx, ebp
        L_0b6_0045f470:
        mov ebx, ecx
        add edx, 4
        imul ebx, dword ptr [esi + 0x10]
        inc ecx
        lea ebx, [eax + ebx*8]
        mov dword ptr [edx - 4], ebx
        mov ebx, dword ptr [esi + 0x20]
        cmp ecx, ebx
        jl L_0b6_0045f470
        xor ebx, ebx
        L_0cf_0045f470:
        mov eax, edi
        imul eax, edi
        shl eax, 2
        push eax
        mov dword ptr [esi + 0x14], eax
        call application_allocate_array_0059eff0
        mov dword ptr [esi + 0x18], eax
        mov eax, dword ptr [esi + 0x40]
        cdq
        sub eax, edx
        mov edx, dword ptr [esp + 0x28]
        sar eax, 1
        add esp, 4
        cmp edx, eax
        mov dword ptr [esi + 0x28], ebx
        mov dword ptr [esi + 0x2c], ebx
        mov dword ptr [esi + 0x30], ebx
        mov dword ptr [esi + 0x34], ebx
        mov ecx, 0xbf733333
        jle L_10a_0045f470
        mov dword ptr [esi + 0x30], ecx
        L_10a_0045f470:
        cmp dword ptr [esp + 0x28], eax
        jle L_113_0045f470
        mov dword ptr [esi + 0x34], ecx
        L_113_0045f470:
        mov edx, dword ptr [esi + 0x34]
        mov ecx, dword ptr [esi + 0x30]
        mov eax, dword ptr [ebp]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [esi + 0x3c]
        xor edi, edi
        cmp edx, ebx
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [esp + 0x28], edi
        jle L_16c_0045f470
        L_131_0045f470:
        xor ecx, ecx
        cmp edx, ebx
        mov dword ptr [esp + 0x24], ecx
        jle L_160_0045f470
        fild dword ptr [esp + 0x28]
        fadd dword ptr [esp + 0x14]
        L_143_0045f470:
        fild dword ptr [esp + 0x24]
        add eax, 8
        inc ecx
        mov dword ptr [esp + 0x24], ecx
        fadd dword ptr [esp + 0x10]
        fstp dword ptr [eax - 8]
        fst dword ptr [eax - 4]
        cmp ecx, dword ptr [esi + 0x3c]
        jl L_143_0045f470
        fstp st(0)
        L_160_0045f470:
        mov edx, dword ptr [esi + 0x3c]
        inc edi
        cmp edi, edx
        mov dword ptr [esp + 0x28], edi
        jl L_131_0045f470
        L_16c_0045f470:
        mov ecx, esi
        call sky_vertex_tail_0045f9e0
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret 0x30
    }
}

// 0045f870..0045f9d3, 356B.
__declspec(naked) void __fastcall sky_vertex_slot_0045f870(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) {
    __asm {
        fld dword ptr [esp + 4]
        fcomp dword ptr [_DAT_005b24a8]
        sub esp, 8
        push esi
        mov esi, ecx
        fnstsw ax
        xor cl, cl
        push edi
        test ah, 1
        je L_02e_0045f870
        fld dword ptr [esp + 0x20]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 1
        je L_02e_0045f870
        mov byte ptr [esi + 0x39], cl
        L_02e_0045f870:
        fld dword ptr [esp + 0x1c]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 1
        je L_053_0045f870
        fld dword ptr [esp + 0x28]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 1
        je L_053_0045f870
        mov byte ptr [esi + 0x38], cl
        L_053_0045f870:
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x14]
        mov eax, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [esi + 0x70], eax
        mov dword ptr [esi + 0x74], ecx
        fstp dword ptr [esi + 0x7c]
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esp + 0x20]
        fstp dword ptr [esi + 0x80]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [sky_vertex_slot_scale_005b3f4c]
        fstp dword ptr [esp + 0x18]
        mov edi, dword ptr [esp + 0x18]
        push edi
        call math_fcos_tau_005327f0
        fstp st(0)
        push edi
        call math_fsin_tau_005327e0
        fmul dword ptr [esp + 0x24]
        push edi
        fstp dword ptr [esp + 0x14]
        call math_fsin_tau_005327e0
        fstp st(0)
        push edi
        call math_fcos_tau_005327f0
        fmul dword ptr [esp + 0x2c]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [sky_vertex_quarter_milli_005b3f38]
        fstp dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x18]
        fmul dword ptr [sky_vertex_quarter_milli_005b3f38]
        mov dword ptr [esi + 0x50], edx
        fstp dword ptr [esp + 0x1c]
        fld dword ptr [esp + 0x34]
        fmul dword ptr [sky_vertex_slot_scale_005b3f4c]
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [esi + 0x54], eax
        fstp dword ptr [esp + 0x34]
        mov edi, dword ptr [esp + 0x34]
        push edi
        call math_fcos_tau_005327f0
        fstp st(0)
        push edi
        call math_fsin_tau_005327e0
        fmul dword ptr [esp + 0x40]
        push edi
        fstp dword ptr [esp + 0x24]
        call math_fsin_tau_005327e0
        fstp st(0)
        push edi
        call math_fcos_tau_005327f0
        fmul dword ptr [esp + 0x48]
        fld dword ptr [esp + 0x28]
        fmul dword ptr [sky_vertex_quarter_milli_005b3f38]
        mov eax, dword ptr [esi + 0x50]
        add esp, 0x20
        mov dword ptr [esi + 0x60], eax
        mov eax, dword ptr [esi + 0x7c]
        mov dword ptr [esi + 0x84], eax
        pop edi
        fstp dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 4]
        fmul dword ptr [sky_vertex_quarter_milli_005b3f38]
        mov dword ptr [esi + 0x58], ecx
        mov ecx, dword ptr [esi + 0x54]
        mov dword ptr [esi + 0x64], ecx
        fstp dword ptr [esp + 8]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [esi + 0x5c], edx
        mov edx, dword ptr [esi + 0x70]
        mov dword ptr [esi + 0x78], edx
        pop esi
        add esp, 8
        ret 0x18
    }
}

} // namespace porsche
