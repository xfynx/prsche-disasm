// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047ee40_1605.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0047ee40() {
    __asm {
        push 8
        call startup_network_allocate_0059ef90
        xor ecx, ecx
        add esp, 4
        cmp eax, ecx
        je L_0047ee40_01b
        mov dword ptr [eax], ecx
        mov dword ptr [eax + 4], ecx
        mov dword ptr [startup_container_00628ba0], eax
        ret
L_0047ee40_01b:
        mov dword ptr [startup_container_00628ba0], ecx
        ret
    }
}
}
