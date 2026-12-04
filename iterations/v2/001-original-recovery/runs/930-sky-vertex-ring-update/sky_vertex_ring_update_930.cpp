// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045ee80..0045f09c, 541B. Ring-buffer vertex row update gated by +0x74:
// refills the 13-float ring, advances two rolling counters, emits scaled
// column pairs into the +0x64 region and trims the +0x134 backlog.
//
// Literal transcription: every instruction, branch target, register use and
// x87 operation is the original one; only the rand-unit call target and the
// 005b3f30 readonly operand are relocated.
#include "sky_vertex_ring_update_930.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

const float sky_vertex_inv30_005b3f30 = 0x1.111112p-5f;

// Naked: the body owns the complete frame, saved registers and RET 4.
__declspec(naked) void __fastcall sky_vertex_ring_update_0045ee80(void*, void*, std::uint32_t) {
    __asm {
        sub esp, 8
        push esi
        mov esi, ecx
        push edi
        mov al, byte ptr [esi + 0x74]
        test al, al
        je L_215
        push ebx
        lea edi, [esi + 0x138]
        push ebp
        mov ebp, edi
        mov ebx, 0xd
        L_021:
        call rand_unit_005561d0
        fstp dword ptr [ebp]
        add ebp, 4
        dec ebx
        jne L_021
        mov ecx, dword ptr [esp + 0x1c]
        mov ebx, dword ptr [esi + 0x130]
        fild dword ptr [esp + 0x1c]
        lea eax, [ecx*4]
        mov edx, dword ptr [esi + 0x134]
        mov dword ptr [esp + 0x1c], eax
        add ebx, ecx
        fstp dword ptr [esp + 0x14]
        fild dword ptr [esp + 0x1c]
        mov eax, ebx
        add edx, ecx
        cmp eax, 0x20
        fmul dword ptr [esi + 0x84]
        mov dword ptr [esi + 0x130], ebx
        mov dword ptr [esi + 0x134], edx
        fmul dword ptr [esp + 0x14]
        fmul dword ptr [sky_vertex_inv30_005b3f30]
        fstp dword ptr [esp + 0x10]
        jl L_0f2
        mov edx, dword ptr [esi + 0x60]
        add eax, -0x20
        mov dword ptr [esi + 0x130], eax
        xor ecx, ecx
        xor eax, eax
        cmp edx, ecx
        jle L_0f2
        L_095:
        mov ebx, dword ptr [edi + 0x34]
        inc ebx
        mov edx, ebx
        mov dword ptr [edi + 0x34], ebx
        cmp edx, 0xc
        jne L_0a6
        mov dword ptr [edi + 0x34], ecx
        L_0a6:
        mov edx, dword ptr [edi + 0x34]
        fld dword ptr [edi + edx*4]
        fmul dword ptr [esi + 0x90]
        mov edx, dword ptr [esi + 0x64]
        fadd st(0), st(0)
        fsub dword ptr [esi + 0x90]
        fstp dword ptr [edx + eax*8]
        mov ebx, dword ptr [edi + 0x34]
        inc ebx
        mov edx, ebx
        mov dword ptr [edi + 0x34], ebx
        cmp edx, 0xc
        jne L_0d1
        mov dword ptr [edi + 0x34], ecx
        L_0d1:
        mov edx, dword ptr [edi + 0x34]
        inc eax
        fld dword ptr [edi + edx*4]
        fmul dword ptr [esi + 0x90]
        mov edx, dword ptr [esi + 0x64]
        fadd st(0), st(0)
        fsub dword ptr [esi + 0x90]
        fstp dword ptr [edx + eax*8 - 4]
        cmp eax, dword ptr [esi + 0x60]
        jl L_095
        L_0f2:
        mov edx, dword ptr [esi + 0x5c]
        mov eax, dword ptr [esi + 0x68]
        mov edi, dword ptr [esi + 0x64]
        mov ecx, dword ptr [esi + 0x6c]
        lea ebx, [edx + eax*8]
        mov eax, dword ptr [esi + 0x134]
        cmp eax, 4
        jl L_1d3
        add eax, -4
        cmp edx, ebx
        mov dword ptr [esi + 0x134], eax
        jae L_1d3
        L_121:
        fld dword ptr [edi]
        fcomp dword ptr [edx]
        fnstsw ax
        test ah, 1
        je L_151
        fld dword ptr [ecx]
        fsub dword ptr [esp + 0x10]
        fst dword ptr [ecx]
        fld dword ptr [esi + 0x84]
        fchs
        fstp dword ptr [esp + 0x1c]
        fcomp dword ptr [esp + 0x1c]
        fnstsw ax
        test ah, 1
        je L_16e
        mov eax, dword ptr [esp + 0x1c]
        jmp L_16c
        L_151:
        fld dword ptr [esp + 0x10]
        fadd dword ptr [ecx]
        fst dword ptr [ecx]
        fcomp dword ptr [esi + 0x84]
        fnstsw ax
        test ah, 0x41
        jne L_16e
        mov eax, dword ptr [esi + 0x84]
        L_16c:
        mov dword ptr [ecx], eax
        L_16e:
        fld dword ptr [edi + 4]
        fcomp dword ptr [edx + 4]
        fnstsw ax
        test ah, 1
        je L_1a2
        fld dword ptr [ecx + 4]
        fsub dword ptr [esp + 0x10]
        fst dword ptr [ecx + 4]
        fld dword ptr [esi + 0x84]
        fchs
        fstp dword ptr [esp + 0x1c]
        fcomp dword ptr [esp + 0x1c]
        fnstsw ax
        test ah, 1
        je L_1c2
        mov eax, dword ptr [esp + 0x1c]
        jmp L_1bf
        L_1a2:
        fld dword ptr [esp + 0x10]
        fadd dword ptr [ecx + 4]
        fst dword ptr [ecx + 4]
        fcomp dword ptr [esi + 0x84]
        fnstsw ax
        test ah, 0x41
        jne L_1c2
        mov eax, dword ptr [esi + 0x84]
        L_1bf:
        mov dword ptr [ecx + 4], eax
        L_1c2:
        add edx, 8
        add edi, 8
        add ecx, 8
        cmp edx, ebx
        jb L_121
        L_1d3:
        mov eax, dword ptr [esi + 0x5c]
        mov edx, dword ptr [esi + 0x58]
        mov ecx, dword ptr [esi + 0x6c]
        pop ebp
        lea edi, [eax + edx*8]
        mov edx, dword ptr [esi + 0x68]
        cmp eax, edi
        pop ebx
        lea edx, [ecx + edx*8]
        jae L_215
        L_1eb:
        fld dword ptr [esp + 0xc]
        fmul dword ptr [ecx]
        add ecx, 8
        add eax, 8
        cmp ecx, edx
        fadd dword ptr [eax - 8]
        fstp dword ptr [eax - 8]
        fld dword ptr [esp + 0xc]
        fmul dword ptr [ecx - 4]
        fadd dword ptr [eax - 4]
        fstp dword ptr [eax - 4]
        jne L_211
        mov ecx, dword ptr [esi + 0x6c]
        L_211:
        cmp eax, edi
        jb L_1eb
        L_215:
        pop edi
        pop esi
        add esp, 8
        ret 4
    }
}

} // namespace porsche
