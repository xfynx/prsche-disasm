// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045cfc0_2186.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __fastcall callee_0045cfc0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x50]
        mov ecx, dword ptr [ecx + 0x44]
        push eax
        call callee_0045a350
        ret
    }
}
}
