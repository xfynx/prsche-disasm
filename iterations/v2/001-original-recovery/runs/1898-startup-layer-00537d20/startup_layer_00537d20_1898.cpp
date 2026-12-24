// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00537d20_1898.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00537d20(void* value) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [ecx + 0xc]
        mov edx, eax
        shl edx, 4
        shl eax, 0x14
        sar edx, 0x14
        sar eax, 0x14
        push edx
        push eax
        push ecx
        call sink_00537b40
        add esp, 0xc
        ret
    }
}
}
