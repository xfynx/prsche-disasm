// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004680f0_1808.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_004680f0(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0x70]
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax + 0xc]
    }
}
}
