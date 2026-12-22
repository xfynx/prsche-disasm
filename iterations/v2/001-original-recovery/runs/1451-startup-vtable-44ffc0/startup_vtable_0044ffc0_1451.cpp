// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0044ffc0_1451.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_0044ffc0(void* self, void* unused, int arg0, float arg1) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x1c
        fld dword ptr [ebp + 0xc]
        fistp dword ptr [ebp - 4]
        mov eax, dword ptr [ebp - 4]
        mov edx, dword ptr [ebp + 8]
        push eax
        push edx
        push ecx
        lea ecx, [ebp - 0xc]
        call startup_vtable_callee_0044fe70
        sub esp, 8
        mov ecx, esp
        push eax
        call startup_vtable_callee_00443250
        push 0
        lea ecx, [ebp - 0x1c]
        call startup_vtable_callee_00443270
        push eax
        call startup_vtable_callee_0044fe90
        mov ecx, eax
        call startup_vtable_callee_004432a0
        mov ecx, eax
        call startup_vtable_callee_00466a90
        mov esp, ebp
        pop ebp
        ret 8
    }
}
}
