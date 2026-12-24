// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004680d0_1884.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_004680d0(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0x70]
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 8]
        mov eax, dword ptr [data_00657da0]
        test eax, eax
        je L_004680d0_019
        push 0
        call dword ptr [render_thrash_exports_006bd910 + 0x68]
L_004680d0_019:
        ret
    }
}
}
