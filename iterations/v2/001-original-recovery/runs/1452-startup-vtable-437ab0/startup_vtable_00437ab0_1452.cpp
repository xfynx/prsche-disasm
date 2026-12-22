// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00437ab0_1452.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_00437ab0(void* self, void* unused, int a, int b) {
    __asm {
        push ecx
        push esi
        mov esi, ecx
        push edi
        push 0
        mov edi, dword ptr [esi + 0xe8]
        call startup_vtable_callee_00465d80
        mov ecx, dword ptr [edi + 0x520]
        add esp, 4
        cmp ecx, eax
        jne L_00437ab0_02f
        mov al, byte ptr [application_core_00627f43]
        shr al, 3
        and al, 1
        mov byte ptr [esp + 0xb], al
        jne L_00437ab0_037
L_00437ab0_02f:
        lea ecx, [esi - 0xc]
        call startup_vtable_callee_0043b820
L_00437ab0_037:
        mov ecx, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x10]
        push ecx
        push edx
        mov ecx, esi
        call startup_vtable_callee_004432b0
        pop edi
        pop esi
        pop ecx
        ret 8
    }
}
}
