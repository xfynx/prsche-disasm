// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043adb0_1449.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall vtable_slot_0043adb0(void* self, void* unused, void* arg) {
    __asm {
        push esi
        mov esi, ecx
        push 0x24
        call startup_network_allocate_0059ef90
        xor ecx, ecx
        add esp, 4
        cmp eax, ecx
        je L_0043adb0_02d
        mov edx, dword ptr [esp + 8]
        mov dword ptr [eax + 4], esi
        mov dword ptr [eax + 8], edx
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 0x10], ecx
        mov dword ptr [eax], offset vtable_005b36ac
        pop esi
        ret 4
L_0043adb0_02d:
        xor eax, eax
        pop esi
        ret 4
    }
}
}
