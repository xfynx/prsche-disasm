// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_561c60.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_00561c60(const char* name) {
    __asm {
        sub esp, 0x10
        mov edx, dword ptr [resource_leaf_group_005df770]
        mov eax, dword ptr [esp + 0x14]
        lea ecx, [esp]
        mov dword ptr [esp], eax
        push ecx
        push edx
        push eax
        mov dword ptr [esp + 0x18], 0
        call file_device_name_00568e90
        add esp, 4
        push eax
        push offset resource_leaf_callback_00561be0
        call resource_leaf_atomic_dispatch_00568d50
        add esp, 0x20
        ret
    }
}
}
