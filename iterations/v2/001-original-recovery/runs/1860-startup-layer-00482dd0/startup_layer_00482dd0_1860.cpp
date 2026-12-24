// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00482dd0_1860.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00482dd0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x18]
        mov edx, dword ptr [ecx + 0x1c]
        push eax
        push edx
        call sink_004892f0
        ret
    }
}
}
