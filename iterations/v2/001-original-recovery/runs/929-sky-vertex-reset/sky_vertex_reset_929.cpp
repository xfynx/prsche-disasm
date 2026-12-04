// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 0045f3c0..0045f46b, 172B. Reinitializes the 13-float ring at +0x138 from the
// canonical rand unit, refills two 8-byte-stride regions, then notifies the
// 0045ee80 child with enabled=1.
//
// Literal transcription: every instruction, branch target, register use and
// x87 operation is the original one; only the two call targets are bound.
#include "sky_vertex_reset_929.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x87 state requires MSVC x86
#endif

namespace porsche {

// Naked: the body owns the complete frame, saved registers and return.
__declspec(naked) void __fastcall sky_vertex_reset_0045f3c0(void*, void*) {
    __asm {
        push ebx
        push ebp
        push esi
        push edi
        mov edi, ecx
        mov ebp, 0xd
        lea esi, [edi + 0x138]
        mov ebx, esi
        L_013:
        call rand_unit_005561d0
        fstp dword ptr [ebx]
        add ebx, 4
        dec ebp
        jne L_013
        mov eax, dword ptr [edi + 0x5c]
        mov ecx, dword ptr [edi + 0x58]
        xor edx, edx
        lea ecx, [eax + ecx*8]
        cmp eax, ecx
        jae L_085
        L_02f:
        mov ebp, dword ptr [esi + 0x34]
        inc ebp
        mov ebx, ebp
        mov dword ptr [esi + 0x34], ebp
        cmp ebx, 0xc
        jne L_040
        mov dword ptr [esi + 0x34], edx
        L_040:
        mov ebx, dword ptr [esi + 0x34]
        fld dword ptr [esi + ebx*4]
        fmul dword ptr [edi + 0x90]
        fadd st(0), st(0)
        fsub dword ptr [edi + 0x90]
        fstp dword ptr [eax]
        mov ebp, dword ptr [esi + 0x34]
        inc ebp
        mov ebx, ebp
        mov dword ptr [esi + 0x34], ebp
        cmp ebx, 0xc
        jne L_067
        mov dword ptr [esi + 0x34], edx
        L_067:
        mov ebx, dword ptr [esi + 0x34]
        add eax, 8
        cmp eax, ecx
        fld dword ptr [esi + ebx*4]
        fmul dword ptr [edi + 0x90]
        fadd st(0), st(0)
        fsub dword ptr [edi + 0x90]
        fstp dword ptr [eax - 4]
        jb L_02f
        L_085:
        mov eax, dword ptr [edi + 0x6c]
        mov ecx, dword ptr [edi + 0x68]
        lea ecx, [eax + ecx*8]
        cmp eax, ecx
        jae L_09e
        L_092:
        mov dword ptr [eax], edx
        mov dword ptr [eax + 4], edx
        add eax, 8
        cmp eax, ecx
        jb L_092
        L_09e:
        push 1
        mov ecx, edi
        call sky_vertex_child_0045ee80
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}

} // namespace porsche
