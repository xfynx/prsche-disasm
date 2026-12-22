// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00439ee0_1456.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall vtable_slot_00439ee0(void* self, void* unused, int a, int b) {
    __asm {
        mov eax, dword ptr [esp + 4]
        sub esp, 0x20
        push ebx
        push esi
        push edi
        mov esi, ecx
        lea edi, [eax + 1]
        lea ecx, [esp + 0xc]
        push edi
        push 0x5cd71c
        push ecx
        mov bl, 1
        call formatter_entry_005a0fbf
        mov eax, dword ptr [esi + 4]
        add esi, 4
        lea edx, [esp + 0x18]
        push edx
        push eax
        call startup_vtable_callee_00523e20
        add esp, 0x14
        test eax, eax
        jl L_00439ee0_0a3
        push 1
        push 0x5cd714
        mov ecx, esi
        call startup_vtable_callee_00523b00
        movsx ecx, byte ptr [esp + 0x37]
        movsx edx, byte ptr [esp + 0x36]
        mov bl, al
        mov eax, dword ptr [esp + 0x34]
        push ecx
        push edx
        movsx ecx, ah
        movsx edx, al
        push ecx
        push edx
        push edi
        lea eax, [esp + 0x20]
        push 0x5cd704
        push eax
        mov byte ptr [esp + 0x4c], bl
        call formatter_entry_005a0fbf
        mov edx, dword ptr [esi]
        lea ecx, [esp + 0x28]
        push ecx
        push edx
        call startup_vtable_callee_00523e20
        add esp, 0x24
        test eax, eax
        jl L_00439ee0_0a3
        mov eax, dword ptr [esp + 0x30]
        mov ecx, esi
        push eax
        push 0x5cd714
        call startup_vtable_callee_00523b00
        pop edi
        pop esi
        pop ebx
        add esp, 0x20
        ret 8
L_00439ee0_0a3:
        pop edi
        mov al, bl
        pop esi
        pop ebx
        add esp, 0x20
        ret 8
    }
}
}
