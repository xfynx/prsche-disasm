// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045f1b0..0045f3ba, 523B. Vertex parameter pass over a caller-supplied pair
// array: fills the +0x124 ring, advances the +0x130/+0x134 counters, emits
// column data and copies the +0x7c/+0x88 fields into +0x84/+0x90.
//
// Literal transcription: every instruction, branch target, register use and
// x87 operation is the original one; only the four trig call targets and the
// absolute data operands are relocated to their canonical owners.
#include "sky_vertex_parameters_931.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

const float sky_vertex_inv180_005b3f34 = 0x1.6c16c2p-8f;
const float sky_vertex_quarter_milli_005b3f38 = 0x1.0624dep-12f;
const float sky_vertex_neg_inv360_005b3f3c = -0x1.6c16c2p-9f;
const double sky_vertex_hundredth_005b2bc0 = 0x1.47ae147ae147bp-7;

// Naked: the body owns the complete frame, saved registers and RET 4.
__declspec(naked) void __fastcall sky_vertex_parameters_0045f1b0(void*, void*, const void*) {
    __asm {
        sub esp, 0x24
        mov edx, dword ptr [esp + 0x28]
        push ebx
        push ebp
        mov ebp, ecx
        push esi
        push edi
        lea edi, [ebp + 0x124]
        lea esi, [edx + 8]
        mov ecx, edi
        lea eax, [ebp + 0xe0]
        mov dword ptr [esp + 0x20], esi
        mov dword ptr [esp + 0x28], edi
        mov dword ptr [esp + 0x1c], ecx
        mov dword ptr [esp + 0x18], eax
        mov dword ptr [esp + 0x24], 2
        L_036:
        mov eax, dword ptr [ebp + 0x20]
        xor ebx, ebx
        test eax, eax
        jle L_10d
        mov edi, dword ptr [esp + 0x18]
        add esi, 8
        L_04a:
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esi - 4]
        fstp dword ptr [edi - 4]
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esi]
        fstp dword ptr [edi]
        fld dword ptr [esi + 8]
        fmul dword ptr [sky_vertex_neg_inv360_005b3f3c]
        mov ecx, dword ptr [esi + 4]
        mov dword ptr [esp + 0x14], ecx
        fstp dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 0x10]
        push edx
        call math_fcos_tau_005327f0
        mov eax, dword ptr [esp + 0x14]
        fstp st(0)
        push eax
        call math_fsin_tau_005327e0
        fmul dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x18]
        push ecx
        fstp dword ptr [esp + 0x38]
        call math_fsin_tau_005327e0
        mov edx, dword ptr [esp + 0x1c]
        fstp st(0)
        push edx
        call math_fcos_tau_005327f0
        fmul dword ptr [esp + 0x24]
        fld dword ptr [esp + 0x3c]
        fmul dword ptr [sky_vertex_quarter_milli_005b3f38]
        add esp, 0x10
        fstp dword ptr [esp + 0x2c]
        mov eax, dword ptr [esp + 0x2c]
        fmul dword ptr [sky_vertex_quarter_milli_005b3f38]
        mov dword ptr [edi - 0x4c], eax
        fstp dword ptr [esp + 0x30]
        fld dword ptr [esp + 0x14]
        fcomp dword ptr [audio_coded_quarter_005b2468]
        mov ecx, dword ptr [esp + 0x30]
        mov dword ptr [edi - 0x48], ecx
        fnstsw ax
        test ah, 0x41
        jne L_0eb
        mov byte ptr [ebx + ebp + 0x70], 1
        L_0eb:
        mov eax, dword ptr [ebp + 0x20]
        inc ebx
        add esi, 0x10
        add edi, 0x18
        cmp ebx, eax
        jl L_04a
        mov esi, dword ptr [esp + 0x20]
        mov edi, dword ptr [esp + 0x28]
        mov edx, dword ptr [esp + 0x38]
        mov ecx, dword ptr [esp + 0x1c]
        L_10d:
        fld dword ptr [esi - 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x40
        jne L_12a
        fld dword ptr [_DAT_005b24a8]
        fdiv dword ptr [esi - 8]
        fstp dword ptr [ecx]
        jmp L_130
        L_12a:
        mov dword ptr [ecx], 0
        L_130:
        mov eax, dword ptr [esi]
        mov ebx, dword ptr [esp + 0x18]
        mov dword ptr [ecx - 0x9c], eax
        mov eax, dword ptr [esp + 0x24]
        fld dword ptr [esi - 4]
        fmul dword ptr [sky_vertex_inv180_005b3f34]
        add ebx, 8
        add ecx, 4
        add esi, 0x3c
        dec eax
        mov dword ptr [esp + 0x18], ebx
        mov dword ptr [esp + 0x1c], ecx
        fstp dword ptr [ecx - 0xac]
        mov dword ptr [esp + 0x20], esi
        mov dword ptr [esp + 0x24], eax
        jne L_036
        fld dword ptr [edx]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        je L_18e
        fld dword ptr [edx + 0x3c]
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_192
        L_18e:
        mov byte ptr [ebp + 0x73], 1
        L_192:
        fld dword ptr [edx + 4]
        fcomp qword ptr [sky_vertex_hundredth_005b2bc0]
        fnstsw ax
        test ah, 0x41
        je L_1b2
        fld dword ptr [edx + 0x40]
        fcomp qword ptr [sky_vertex_hundredth_005b2bc0]
        fnstsw ax
        test ah, 0x41
        jne L_1b6
        L_1b2:
        mov byte ptr [ebp + 0x74], 1
        L_1b6:
        mov ecx, dword ptr [ebp + 0x7c]
        mov dword ptr [ebp + 0x84], ecx
        mov edx, dword ptr [ebp + 0x88]
        mov dword ptr [ebp + 0x90], edx
        mov eax, dword ptr [ebp + 0x20]
        xor ecx, ecx
        test eax, eax
        jle L_1fc
        lea eax, [ebp + 0x98]
        L_1da:
        mov edx, dword ptr [eax - 4]
        inc ecx
        mov dword ptr [eax + 0xc], edx
        mov edx, dword ptr [eax]
        mov dword ptr [eax + 0x10], edx
        mov edx, dword ptr [eax + 0x44]
        mov dword ptr [eax + 0x54], edx
        mov edx, dword ptr [eax + 0x48]
        mov dword ptr [eax + 0x58], edx
        mov edx, dword ptr [ebp + 0x20]
        add eax, 0x18
        cmp ecx, edx
        jl L_1da
        L_1fc:
        mov eax, dword ptr [edi]
        mov dword ptr [edi + 8], eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x24
        ret 4
    }
}

} // namespace porsche
