// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00443f60_1460.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_00443f60(void* self, void* unused, int a, int b, int c) {
    __asm {
        sub esp, 0x58
        push ebp
        mov ebp, dword ptr [esp + 0x60]
        push esi
        mov esi, ecx
        lea eax, [ebp + 1]
        push edi
        push eax
        lea ecx, [esp + 0x28]
        push offset data_005cd71c
        push ecx
        call startup_vtable_callee_005a0fbf
        mov eax, dword ptr [esi + 4]
        lea edi, [esi + 4]
        lea edx, [esp + 0x30]
        push edx
        push eax
        call startup_vtable_callee_00523e20
        add esp, 0x14
        mov ecx, edi
        push 0
        push offset data_005cdde0
        call startup_vtable_callee_00523b00
        push 0
        push offset data_005cddd0
        mov ecx, edi
        mov byte ptr [esp + 0x70], al
        call startup_vtable_callee_00523ad0
        push 0
        push offset data_005cddc0
        mov ecx, edi
        mov dword ptr [esp + 0x28], eax
        call startup_vtable_callee_00523ad0
        push 0
        push offset data_005cdcfc
        mov ecx, edi
        mov dword ptr [esp + 0x24], eax
        call startup_vtable_callee_00523ad0
        test eax, eax
        ja L_00443f60_08a
        mov ecx, dword ptr [esi + 0x84]
        mov edi, dword ptr [ecx + ebp*4]
        mov dword ptr [esp + 0xc], edi
        jmp L_00443f60_09a
L_00443f60_08a:
        mov edx, dword ptr [application_core_0061160c]
        mov eax, dword ptr [edx + eax*4 - 4]
        mov dword ptr [esp + 0xc], eax
        mov edi, eax
L_00443f60_09a:
        push edi
        mov dword ptr [esp + 0x14], 0
        call startup_vtable_callee_00537f30
        add esp, 4
        test eax, eax
        jle L_00443f60_19b
        lea ecx, [edi + 0x14]
        push ebx
        mov ebx, dword ptr [esp + 0x70]
        mov dword ptr [esp + 0x18], ecx
        jmp L_00443f60_0c5
L_00443f60_0c1:
        mov edi, dword ptr [esp + 0x10]
L_00443f60_0c5:
        mov edx, dword ptr [esp + 0x18]
        mov ecx, dword ptr [esp + 0x14]
        mov eax, dword ptr [edx]
        mov edx, dword ptr [esp + 0x10]
        add edi, eax
        lea eax, [esp + 0x70]
        push eax
        push ecx
        push edx
        call startup_vtable_callee_00537f60
        mov ecx, dword ptr [esp + 0x7c]
        mov eax, dword ptr [esi]
        add esp, 0xc
        push ecx
        push ebp
        mov ecx, esi
        call dword ptr [eax + 0x2c]
        test al, al
        je L_00443f60_171
        test edi, edi
        je L_00443f60_171
        mov eax, dword ptr [esp + 0x70]
        mov edx, dword ptr [esi]
        push eax
        push ebp
        mov ecx, esi
        call dword ptr [edx + 0x30]
        mov ecx, dword ptr [esp + 0x74]
        mov byte ptr [esp + 0x1c], al
        mov edx, dword ptr [esp + 0x1c]
        lea eax, [esi + 0x1c]
        push 0
        push 0
        push eax
        push ecx
        push edx
        push edi
        push ebx
        call startup_vtable_callee_00444130
        add esp, 0x1c
        lea eax, [esp + 0x70]
        mov ecx, esi
        push eax
        push ebp
        push edi
        push ebx
        call startup_vtable_callee_00444880
        mov al, byte ptr [esp + 0x6c]
        test al, al
        je L_00443f60_171
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x24]
        push ecx
        mov ecx, dword ptr [esp + 0x20]
        lea eax, [esi + 0x1c]
        push edx
        push eax
        mov eax, dword ptr [esp + 0x80]
        push eax
        push ecx
        push edi
        push ebx
        call startup_vtable_callee_00444130
        add esp, 0x1c
        lea edx, [esp + 0x70]
        mov ecx, esi
        push edx
        push ebp
        push edi
        push ebx
        call startup_vtable_callee_00444880
L_00443f60_171:
        mov edi, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x18]
        mov eax, dword ptr [esp + 0x10]
        inc edi
        add edx, 8
        push eax
        mov dword ptr [esp + 0x18], edi
        mov dword ptr [esp + 0x1c], edx
        call startup_vtable_callee_00537f30
        add esp, 4
        cmp edi, eax
        jl L_00443f60_0c1
        pop ebx
L_00443f60_19b:
        pop edi
        pop esi
        pop ebp
        add esp, 0x58
        ret 0xc
    }
}
}
