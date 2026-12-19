// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "registry_autodial_1027.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl registry_autodial_disable_005836a0() {
    __asm {
        sub esp, 0xc
        lea eax, [esp + 4]
        mov dword ptr [esp], 0xffffffff
        push eax
        push 0xf003f
        push 0
        push offset internet_settings_key_005c115c
        push 0x80000001
        call dword ptr [reg_open_005b2008]
        test eax, eax
        jne L_005836a0_08a
        lea ecx, [esp + 8]
        lea edx, [esp]
        push ecx
        push edx
        push eax
        push eax
        mov eax, dword ptr [esp + 0x14]
        push offset enable_autodial_name_005c114c
        push eax
        mov dword ptr [esp + 0x20], 4
        call dword ptr [reg_query_005b2014]
        test eax, eax
        jne L_005836a0_07f
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp]
        cmp ecx, eax
        je L_005836a0_07f
        cmp eax, -1
        je L_005836a0_07f
        mov edx, dword ptr [esp + 4]
        lea ecx, [esp + 0x10]
        push 4
        push ecx
        push 3
        push 0
        push offset enable_autodial_name_005c114c
        push edx
        call dword ptr [reg_set_005b2018]
L_005836a0_07f:
        mov eax, dword ptr [esp + 4]
        push eax
        call dword ptr [reg_close_005b200c]
L_005836a0_08a:
        mov eax, dword ptr [esp]
        add esp, 0xc
        ret
    }
}
}
