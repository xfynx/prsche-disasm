// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053c3f0_1895.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0053c3f0() {
    __asm {
        sub esp, 0x20
        lea eax, [esp]
        mov dword ptr [esp], 0x20
        push eax
        call dword ptr [global_memory_status_005b2140]
        mov eax, dword ptr [esp + 0xc]
        add esp, 0x20
        ret
    }
}
}
