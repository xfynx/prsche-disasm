// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045a350_2192.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __fastcall callee_0045a350(void* self, void* unused_edx, int key) {
    __asm {
        sub esp, 8
        push ebx
        push ebp
        push esi
        mov esi, ecx
        mov ebx, dword ptr [esp + 0x18]
        push edi
        mov eax, dword ptr [esi + 0xc]
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 0x10]
        mov edi, dword ptr [ecx + eax*8]
        lea ebp, [ecx + eax*8]
        lea ecx, [ecx + edx*8]
        cmp edi, ebx
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [ecx]
        jg L_0045a350_02c
        cmp ecx, ebx
        jg L_0045a350_082
L_0045a350_02c:
        mov eax, dword ptr [esi + 8]
        xor ecx, ecx
        cmp eax, 1
        mov dword ptr [esi + 0xc], ecx
        mov dword ptr [esi + 0x10], 1
        jg L_0045a350_043
        mov dword ptr [esi + 0x10], ecx
L_0045a350_043:
        dec eax
        test eax, eax
        jle L_0045a350_06b
L_0045a350_048:
        mov eax, dword ptr [esi]
        cmp dword ptr [eax + ecx*8], ebx
        jg L_0045a350_057
        mov edx, dword ptr [esi + 0x10]
        cmp dword ptr [eax + edx*8], ebx
        jg L_0045a350_06b
L_0045a350_057:
        inc ecx
        push ecx
        mov ecx, esi
        call callee_0045a330
        mov eax, dword ptr [esi + 8]
        mov ecx, dword ptr [esi + 0xc]
        dec eax
        cmp ecx, eax
        jl L_0045a350_048
L_0045a350_06b:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 0x10]
        mov edi, dword ptr [ecx + eax*8]
        lea ebp, [ecx + eax*8]
        lea ecx, [ecx + edx*8]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [ecx]
L_0045a350_082:
        cmp eax, edx
        je L_0045a350_125
        cmp ecx, edi
        je L_0045a350_125
        mov edx, dword ptr [track_road_data_00628bc0]
        sub ecx, edi
        mov esi, dword ptr [edx]
        mov eax, esi
        cdq
        sub eax, edx
        sar eax, 1
        test ecx, ecx
        jle L_0045a350_0b1
        cmp ecx, eax
        jle L_0045a350_0af
        sub ecx, esi
        jmp L_0045a350_0bb
L_0045a350_0af:
        test ecx, ecx
L_0045a350_0b1:
        jge L_0045a350_0bb
        neg eax
        cmp ecx, eax
        jge L_0045a350_0bb
        add ecx, esi
L_0045a350_0bb:
        test ecx, ecx
        mov dword ptr [esp + 0x10], ecx
        jge L_0045a350_0ca
        lea eax, [esi + ecx]
        mov dword ptr [esp + 0x10], eax
L_0045a350_0ca:
        mov eax, esi
        sub ebx, edi
        cdq
        sub eax, edx
        mov ecx, ebx
        sar eax, 1
        test ecx, ecx
        jle L_0045a350_0e3
        cmp ecx, eax
        jle L_0045a350_0e1
        sub ecx, esi
        jmp L_0045a350_0ed
L_0045a350_0e1:
        test ecx, ecx
L_0045a350_0e3:
        jge L_0045a350_0ed
        neg eax
        cmp ecx, eax
        jge L_0045a350_0ed
        add ecx, esi
L_0045a350_0ed:
        test ecx, ecx
        mov dword ptr [esp + 0x1c], ecx
        jge L_0045a350_0fb
        add esi, ecx
        mov dword ptr [esp + 0x1c], esi
L_0045a350_0fb:
        fild dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x14]
        pop edi
        pop esi
        fild dword ptr [esp + 8]
        fdivp st(1),st
        fld dword ptr [_DAT_005b24a8]
        fsub st,st(1)
        fmul dword ptr [ebp + 4]
        fxch st(1)
        fmul dword ptr [ecx + 4]
        pop ebp
        pop ebx
        faddp st(1),st
        add esp, 8
        ret 4
L_0045a350_125:
        fld dword ptr [ebp + 4]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret 4
    }
}
}
