// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043b220_1465.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall vtable_slot_0043b220(void* self, void* unused, void* out, int flag) {
    __asm {
        sub esp, 0x7c
        mov eax, dword ptr [data_0065b928]
        test eax, eax
        push esi
        mov esi, dword ptr [ecx + 0xf4]
        fld dword ptr [esi + 0x3a8]
        fchs
        jne L_0043b220_251
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x18], 0
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x20], eax
        fchs
        fstp dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x24], ecx
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x18], 0
        fld dword ptr [esi + 0x3a8]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x18]
        fchs
        fstp dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x2c], eax
        mov dword ptr [esp + 0x30], ecx
        mov dword ptr [esp + 0x34], edx
        fld dword ptr [esi + 0x3a8]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x18], 0
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x38], eax
        fstp dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x3c], ecx
        mov dword ptr [esp + 0x40], edx
        mov dword ptr [esp + 0x18], 0
        fld dword ptr [esi + 0x3a8]
        mov ecx, dword ptr [esp + 0x18]
        push 0xc
        fchs
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x4c], ecx
        fstp dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x48], eax
        lea ecx, [esp + 0x54]
        lea eax, [esi + 0x330]
        mov dword ptr [esp + 0x50], edx
        push ecx
        push eax
        lea edx, [esi + 0x364]
        lea eax, [esp + 0x2c]
        push edx
        push eax
        push 4
        call startup_vtable_callee_00532a80
        mov al, byte ptr [esp + 0xa0]
        add esp, 0x18
        test al, al
        je L_0043b220_226
        mov ecx, dword ptr [esp + 0x84]
        push ebx
        push ebp
        push edi
        xor ebp, ebp
        lea ebx, [esp + 0x5c]
        lea edi, [ecx + 4]
L_0043b220_135:
        movsx eax, byte ptr [ebp + data_005cd5e8]
        lea edx, [eax + eax*2]
        shl edx, 4
        add edx, eax
        mov cl, byte ptr [esi + edx*4 + 0x7c6]
        lea eax, [esi + edx*4 + 0x7b8]
        test cl, cl
        jne L_0043b220_183
        lea ecx, [eax + 4]
        mov dword ptr [esp + 0x10], ecx
        call startup_vtable_callee_00474420
        mov ecx, dword ptr [eax]
        push 0
        mov dword ptr [esp + 0x24], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x28], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x2c], eax
        call startup_vtable_callee_004745f0
        jmp L_0043b220_1d1
L_0043b220_183:
        mov al, byte ptr [esi + 0x12]
        lea ecx, [esi + 8]
        test al, al
        jne L_0043b220_1b2
        call startup_vtable_callee_00474420
        mov ecx, dword ptr [eax]
        push 0
        mov dword ptr [esp + 0x24], ecx
        lea ecx, [esi + 8]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x28], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x2c], eax
        call startup_vtable_callee_004745f0
        jmp L_0043b220_1d1
L_0043b220_1b2:
        call startup_vtable_callee_00474420
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x20], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x24], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x28], eax
        lea eax, [esi + 0x330]
L_0043b220_1d1:
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [ebx]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x18], edx
        mov edx, dword ptr [ebx + 8]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [edi - 4], ecx
        mov dword ptr [esp + 0x1c], eax
        lea eax, [esp + 0x14]
        lea ecx, [esp + 0x20]
        push eax
        push ecx
        push ebx
        mov dword ptr [edi + 4], edx
        call startup_vtable_callee_00499890
        fstp dword ptr [edi]
        add esp, 0xc
        mov dword ptr [edi + 8], 0x3f800000
        inc ebp
        add ebx, 0xc
        add edi, 0x10
        cmp ebp, 4
        jl L_0043b220_135
        pop edi
        pop ebp
        pop ebx
        pop esi
        add esp, 0x7c
        ret 8
L_0043b220_226:
        mov ecx, dword ptr [esp + 0x84]
        lea eax, [esp + 0x58]
        mov edx, 4
L_0043b220_236:
        mov esi, dword ptr [eax - 8]
        add eax, 0xc
        mov dword ptr [ecx], esi
        mov esi, dword ptr [eax - 0xc]
        mov dword ptr [ecx + 8], esi
        add ecx, 0x10
        dec edx
        jne L_0043b220_236
        pop esi
        add esp, 0x7c
        ret 8
L_0043b220_251:
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3ac]
        fchs
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esi + 0x3b0]
        mov edx, dword ptr [esp + 0x14]
        mov eax, dword ptr [esp + 0x18]
        fchs
        fstp dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x28], ecx
        fld dword ptr [esi + 0x3a8]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3ac]
        fchs
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esi + 0x3b0]
        mov edx, dword ptr [esp + 0x14]
        mov eax, dword ptr [esp + 0x18]
        fchs
        fstp dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x2c], edx
        mov dword ptr [esp + 0x30], eax
        mov dword ptr [esp + 0x34], ecx
        fld dword ptr [esi + 0x3a8]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esi + 0x3ac]
        fchs
        mov edx, dword ptr [esp + 0x14]
        push 0xc
        fstp dword ptr [esp + 0x1c]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x3c], edx
        fstp dword ptr [esp + 0x20]
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x40], eax
        mov dword ptr [esp + 0x44], ecx
        fld dword ptr [esi + 0x3a8]
        fchs
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esi + 0x3ac]
        mov edx, dword ptr [esp + 0x18]
        fchs
        fstp dword ptr [esp + 0x1c]
        fld dword ptr [esi + 0x3b0]
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x48], edx
        fstp dword ptr [esp + 0x20]
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [esp + 0x4c], eax
        lea edx, [esp + 0x54]
        lea eax, [esi + 0x330]
        mov dword ptr [esp + 0x50], ecx
        push edx
        add esi, 0x364
        push eax
        lea ecx, [esp + 0x2c]
        push esi
        push ecx
        push 4
        call startup_vtable_callee_00532a80
        mov edx, dword ptr [esp + 0x9c]
        add esp, 0x18
        lea ecx, [esp + 0x54]
        lea eax, [edx + 8]
        mov edx, 4
L_0043b220_368:
        mov esi, dword ptr [ecx - 4]
        add ecx, 0xc
        mov dword ptr [eax - 8], esi
        mov esi, dword ptr [ecx - 0xc]
        mov dword ptr [eax - 4], esi
        mov esi, dword ptr [ecx - 8]
        mov dword ptr [eax], esi
        mov dword ptr [eax + 4], 0x3f800000
        add eax, 0x10
        dec edx
        jne L_0043b220_368
        pop esi
        add esp, 0x7c
        ret 8
    }
}
}
