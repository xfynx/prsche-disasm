// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_403040.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00403040() {
    __asm {
        mov eax, dword ptr [data_00657414]
        sub esp, 0x64
        test eax, eax
        je L_00403040_06a
        push 0x34c
        call startup_network_allocate_0059ef90
        mov dword ptr [data_005e752c], eax
        mov eax, dword ptr [data_0065b2f8]
        push 0x657444
        push eax
        lea ecx, [esp + 0xc]
        push 0x5cbd50
        push ecx
        call formatter_entry_005a0fbf
        lea edx, [esp + 0x14]
        push 0
        push edx
        call resource_open_quiet_0059d9b0
        add esp, 0x1c
        mov dword ptr [data_005e66b0], eax
        test eax, eax
        je L_00403040_05d
        mov ecx, dword ptr [data_005e752c]
        push eax
        call session_reset_children_0040e3b0
        add esp, 0x64
        ret
L_00403040_05d:
        mov ecx, dword ptr [data_005e752c]
        push 0
        call session_reset_children_0040e3b0
L_00403040_06a:
        add esp, 0x64
        ret
    }
}
}
