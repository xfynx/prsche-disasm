// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048ac70_1602.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0048ac70(void* self, void* unused_edx, unsigned int arg) {
    __asm {
        mov eax, dword ptr [timer_rate_005deb48]
        mov edx, dword ptr [esp + 4]
        shl eax, 4
        push 0
        push eax
        mov eax, dword ptr [ecx + 4]
        push edx
        push eax
        call callee_0055d370
        add esp, 0x10
        ret 4
    }
}
}
