// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00535620_1604.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00535620(void* self, void* unused_edx) {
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
        call callee_005354c0
        add esp, 0xc
        ret
    }
}
}
