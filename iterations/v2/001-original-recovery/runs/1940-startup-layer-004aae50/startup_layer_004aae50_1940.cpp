// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004aae50_1940.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_004aae50() {
    __asm {
        mov eax, dword ptr [data_006564d0]
        push 0x7f
        push 0x10000
        push 0x40
        push 0x7f
        push 0
        push 0
        push eax
        call sink_004a98e0
        add esp, 0x1c
        ret
    }
}
}
