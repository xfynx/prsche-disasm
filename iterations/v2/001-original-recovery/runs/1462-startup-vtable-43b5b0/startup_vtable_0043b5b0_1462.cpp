// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043b5b0_1462.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_0043b5b0(void* self, void* unused, int arg) {
    __asm {
        sub esp, 0x58
        fild dword ptr [esp + 0x5c]
        mov edx, dword ptr [esp + 0x5c]
        push ebx
        push ebp
        mov ebp, dword ptr [ecx + 0xf4]
        fdivr dword ptr [data_005b24a8]
        mov dword ptr [esp + 0x48], 0
        mov dword ptr [esp + 0x4c], 0x3f800000
        mov dword ptr [esp + 0x50], 0
        mov al, byte ptr [ebp + 0x12]
        push esi
        inc edx
        push edi
        mov esi, offset application_core_006110d0
        test al, al
        mov ebx, offset application_core_006113e0
        mov dword ptr [esp + 0x24], 0
        mov dword ptr [esp + 0x1c], 0
        mov dword ptr [esp + 0x20], 0
        lea edi, [ecx + 0x708]
        mov dword ptr [esp + 0x6c], edx
        fstp dword ptr [esp + 0x10]
        fld dword ptr [application_core_00611580]
        fsub dword ptr [application_core_00611570]
        fmul dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x34]
        fld dword ptr [application_core_00611588]
        fsub dword ptr [application_core_00611578]
        fmul dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x38]
        fld dword ptr [application_core_006115a0]
        fsub dword ptr [application_core_00611570]
        fmul dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x3c]
        fld dword ptr [application_core_006115a8]
        fsub dword ptr [application_core_00611578]
        fmul dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x40]
        jne L_0043b5b0_0f7
        lea ecx, [ebp + 8]
        push 0
        call startup_vtable_callee_004745f0
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x44], ecx
        lea ecx, [ebp + 8]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x48], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x4c], eax
        call startup_vtable_callee_00474420
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x50], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x54], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x58], eax
        jmp L_0043b5b0_115
L_0043b5b0_0f7:
        lea ecx, [ebp + 0x330]
        mov edx, dword ptr [ebp + 0x330]
        mov dword ptr [esp + 0x44], edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x48], eax
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x4c], ecx
L_0043b5b0_115:
        fld dword ptr [ebp + 0x334]
        mov eax, dword ptr [esp + 0x6c]
        fadd dword ptr [data_005b36e8]
        test eax, eax
        fstp dword ptr [esp + 0x30]
        jle L_0043b5b0_257
        mov dword ptr [esp + 0x2c], eax
L_0043b5b0_135:
        fld dword ptr [data_005b23f8]
        mov ebp, dword ptr [esp + 0x6c]
        fst dword ptr [esp + 0x28]
        fld dword ptr [application_core_00611570]
        fadd dword ptr [esp + 0x1c]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [application_core_00611578]
        fadd dword ptr [esp + 0x20]
        fstp dword ptr [esp + 0x18]
L_0043b5b0_15f:
        mov edx, dword ptr [esp + 0x24]
        mov ecx, dword ptr [esp + 0x30]
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [ebx + 4], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esi + 4], ecx
        fstp dword ptr [ebx]
        push 1
        push esi
        mov ecx, edi
        mov dword ptr [esi], eax
        mov dword ptr [esi + 8], edx
        call startup_vtable_callee_00474060
        mov al, byte ptr [edi + 0xa]
        test al, al
        jne L_0043b5b0_1dd
        push 0
        mov ecx, edi
        call startup_vtable_callee_004745f0
        mov ecx, dword ptr [eax]
        push esi
        mov dword ptr [esp + 0x60], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x64], edx
        fld dword ptr [esp + 0x64]
        fsub dword ptr [esp + 0x4c]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x68], eax
        fabs
        fcomp qword ptr [data_005b2cc0]
        fnstsw ax
        test ah, 1
        je L_0043b5b0_1d1
        lea ecx, [esp + 0x60]
        push ecx
        mov ecx, edi
        call startup_vtable_callee_00474420
        push eax
        jmp L_0043b5b0_1e8
L_0043b5b0_1d1:
        lea edx, [esp + 0x48]
        lea eax, [esp + 0x54]
        push edx
        push eax
        jmp L_0043b5b0_1e8
L_0043b5b0_1dd:
        lea ecx, [esp + 0x44]
        push esi
        lea edx, [esp + 0x54]
        push ecx
        push edx
L_0043b5b0_1e8:
        call startup_vtable_callee_0048a060
        fstp dword ptr [esi + 4]
        fld dword ptr [esp + 0x34]
        fadd dword ptr [esp + 0x1c]
        add esp, 0xc
        add esi, 0x10
        add ebx, 8
        add edi, 0x30
        dec ebp
        fst dword ptr [esp + 0x28]
        fld dword ptr [esp + 0x14]
        fadd dword ptr [esp + 0x34]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esp + 0x18]
        fadd dword ptr [esp + 0x38]
        fstp dword ptr [esp + 0x18]
        jne L_0043b5b0_15f
        fstp st(0)
        fld dword ptr [esp + 0x1c]
        fadd dword ptr [esp + 0x3c]
        dec dword ptr [esp + 0x2c]
        fstp dword ptr [esp + 0x1c]
        fld dword ptr [esp + 0x20]
        fadd dword ptr [esp + 0x40]
        fstp dword ptr [esp + 0x20]
        fld dword ptr [esp + 0x24]
        fadd dword ptr [esp + 0x10]
        fstp dword ptr [esp + 0x24]
        jne L_0043b5b0_135
L_0043b5b0_257:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x58
        ret 4
    }
}
}
