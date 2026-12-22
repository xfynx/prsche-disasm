// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523bc0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_00523bc0(void* self, void* unused_edx, void* out, void* needle, void* values) {
    __asm {
        sub esp, 0x10
        mov eax, dword ptr [esp + 0x1c]
        mov edx, dword ptr [eax]
        mov dword ptr [esp], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 4], edx
        mov edx, dword ptr [eax + 8]
        mov dword ptr [esp + 8], edx
        mov edx, dword ptr [esp + 0x18]
        mov eax, dword ptr [eax + 0xc]
        push edx
        mov dword ptr [esp + 0x10], eax
        mov eax, dword ptr [ecx]
        push eax
        call child_005240a0
        add esp, 8
        test eax, eax
        je L_00523bc0_058
        lea ecx, [esp + 0xc]
        lea edx, [esp + 8]
        push ecx
        push edx
        lea ecx, [esp + 0xc]
        lea edx, [esp + 8]
        push ecx
        push edx
        push offset format_005dd99c
        push eax
        call child_005a283c
        add esp, 0x18
L_00523bc0_058:
        mov eax, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp]
        mov ecx, eax
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 4]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 8], edx
        mov edx, dword ptr [esp + 0xc]
        mov dword ptr [ecx + 0xc], edx
        add esp, 0x10
        ret 0xc
    }
}
}
