// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043ae50_1464.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall vtable_slot_0043ae50(void* self, void* unused) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        mov ebp, ecx
        push esi
        push edi
        mov esi, dword ptr [ebp + 0xf4]
        mov eax, dword ptr [esi + 0x568]
        push eax
        call startup_vtable_callee_00437b00
        mov eax, dword ptr [data_0065b928]
        xor ebx, ebx
        cmp eax, ebx
        jne L_0043ae50_1b3
        mov eax, dword ptr [esi + 0x600]
        mov ecx, dword ptr [esi + 0x558]
        shl eax, 1
        mov dword ptr [esi + 0x610], eax
        mov edx, dword ptr [ecx + 0x50c]
        cmp edx, ebx
        jne L_0043ae50_04f
        dec eax
        mov dword ptr [esi + 0x610], eax
L_0043ae50_04f:
        mov dword ptr [esi + 0x600], ebx
        mov edx, dword ptr [ecx + 0x150]
        mov eax, dword ptr [edx*4 + data_005cd5c4]
        mov dword ptr [esi + 0x614], ebx
        mov dword ptr [esi + 0x590], eax
        mov al, byte ptr [esi + 0x52c]
        mov edx, dword ptr [ecx + 0x520]
        test al, 0x10
        mov dword ptr [esi + 0x658], edx
        je L_0043ae50_08f
        mov dword ptr [esi + 0x590], ebx
        jmp L_0043ae50_121
L_0043ae50_08f:
        mov eax, dword ptr [ecx + 0x150]
        cmp eax, 8
        jl L_0043ae50_0ad
        mov eax, 1
        mov dword ptr [esi + 0x590], eax
        mov dword ptr [esi + 0x618], eax
        jmp L_0043ae50_11b
L_0043ae50_0ad:
        cmp dword ptr [data_006573e8], 9
        jne L_0043ae50_0f8
        cmp eax, 4
        jl L_0043ae50_0db
        mov dword ptr [esi + 0x590], 6
        mov dword ptr [esi + 0x618], 3
        mov dword ptr [esi + 0x64c], 1
        jmp L_0043ae50_121
L_0043ae50_0db:
        mov eax, 1
        mov dword ptr [esi + 0x64c], 2
        mov dword ptr [esi + 0x590], eax
        mov dword ptr [esi + 0x618], eax
        jmp L_0043ae50_121
L_0043ae50_0f8:
        cdq
        and edx, 3
        add eax, edx
        sar eax, 2
        lea eax, [eax + eax + 2]
        mov dword ptr [esi + 0x618], eax
        mov eax, dword ptr [ecx + 0x150]
        cdq
        and edx, 3
        add eax, edx
        sar eax, 2
        inc eax
L_0043ae50_11b:
        mov dword ptr [esi + 0x64c], eax
L_0043ae50_121:
        cmp word ptr [data_00628a28], bx
        setne al
        cmp al, bl
        mov byte ptr [ebp + 0x567], al
        je L_0043ae50_13e
        mov ecx, dword ptr [ebp + 0x70]
        mov dword ptr [esp + 0x10], ecx
        jmp L_0043ae50_146
L_0043ae50_13e:
        mov dword ptr [esp + 0x10], 0
L_0043ae50_146:
        mov edi, dword ptr [ebp + 0x64]
        add edi, 0x110
        cmp dword ptr [edi + 4], ebx
        jbe L_0043ae50_18a
        call startup_vtable_callee_0053bfd0
        mov ecx, dword ptr [edi]
        mov edx, dword ptr [edi + 4]
        sub eax, ecx
        mov dword ptr [esp + 0x18], ebx
        mov dword ptr [esp + 0x14], eax
        fild qword ptr [esp + 0x14]
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [esp + 0x18], ebx
        fidiv dword ptr [esp + 0x14]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_0043ae50_1a6
        fstp st(0)
        mov dword ptr [edi + 4], ebx
L_0043ae50_18a:
        fld dword ptr [edi + 0xc]
L_0043ae50_18d:
        mov eax, dword ptr [esp + 0x10]
        fstp dword ptr [edi + 8]
        mov dword ptr [edi + 0xc], eax
        call startup_vtable_callee_0053bfd0
        mov dword ptr [edi], eax
        mov dword ptr [edi + 4], ebx
        jmp L_0043ae50_22c
L_0043ae50_1a6:
        fld dword ptr [edi + 0xc]
        fsub dword ptr [edi + 8]
        fmulp st(1),st
        fadd dword ptr [edi + 8]
        jmp L_0043ae50_18d
L_0043ae50_1b3:
        mov dword ptr [esi + 0x610], ebx
        mov dword ptr [esi + 0x584], ebx
        mov edi, dword ptr [ebp + 0x64]
        mov ecx, dword ptr [ebp + 0x70]
        add edi, 0x110
        mov dword ptr [esp + 0x10], ecx
        cmp dword ptr [edi + 4], ebx
        jbe L_0043ae50_20e
        call startup_vtable_callee_0053bfd0
        mov ecx, dword ptr [edi]
        mov edx, dword ptr [edi + 4]
        sub eax, ecx
        mov dword ptr [esp + 0x18], ebx
        mov dword ptr [esp + 0x14], eax
        fild qword ptr [esp + 0x14]
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [esp + 0x18], ebx
        fidiv dword ptr [esp + 0x14]
        fcom dword ptr [data_005b24a8]
        fnstsw ax
        test ah, 0x41
        jne L_0043ae50_2a8
        fstp st(0)
        mov dword ptr [edi + 4], ebx
L_0043ae50_20e:
        fld dword ptr [edi + 0xc]
L_0043ae50_211:
        mov eax, dword ptr [esp + 0x10]
        fstp dword ptr [edi + 8]
        mov dword ptr [edi + 0xc], eax
        call startup_vtable_callee_0053bfd0
        mov dword ptr [edi], eax
        mov dword ptr [edi + 4], ebx
        mov byte ptr [ebp + 0x567], 1
L_0043ae50_22c:
        lea ecx, [ebp + 0x568]
        push 0xa0
        lea edx, [ebp + 0x608]
        push ecx
        push edx
        call startup_vtable_callee_005323e0
        add esp, 0xc
        lea eax, [ebp + 0x56c]
        mov ecx, 8
L_0043ae50_252:
        mov dword ptr [eax - 4], ebx
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 8], ebx
        mov byte ptr [eax + 0xc], 1
        add eax, 0x14
        dec ecx
        jne L_0043ae50_252
        mov eax, dword ptr [esi + 0x558]
        lea edx, [esi + 0x56c]
        add eax, 0x32c
        mov edi, 0x78
L_0043ae50_27d:
        mov ecx, dword ptr [eax]
        cmp ecx, ebx
        jl L_0043ae50_285
        mov dword ptr [edx], ecx
L_0043ae50_285:
        add eax, 4
        add edx, 4
        dec edi
        jne L_0043ae50_27d
        mov eax, dword ptr [esi + 0x558]
        pop edi
        mov ecx, dword ptr [eax + 0x518]
        mov dword ptr [esi + 0x654], ecx
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_0043ae50_2a8:
        fld dword ptr [edi + 0xc]
        fsub dword ptr [edi + 8]
        fmulp st(1),st
        fadd dword ptr [edi + 8]
        jmp L_0043ae50_211
    }
}
}
