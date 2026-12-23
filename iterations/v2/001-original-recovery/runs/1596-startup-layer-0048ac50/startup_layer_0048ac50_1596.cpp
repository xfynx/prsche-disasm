// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048ac50_1596.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0048ac50(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [timer_rate_005deb48]
        lea edx, [eax*4]
        mov eax, dword ptr [ecx + 4]
        push edx
        push eax
        call callee_0055d270
        add esp, 8
        ret
    }
}
}
