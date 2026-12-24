// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044a220_1909.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0044a220(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        cmp eax, 0x10000
        jae L_0044a220_017
        mov ecx, dword ptr [ecx + 0x28]
        lea eax, [ecx + eax*8]
L_0044a220_011:
        mov eax, dword ptr [eax + 4]
        ret 4
L_0044a220_017:
        lea edx, [esp + 4]
        push edx
        call sink_0044c3f0
        test eax, eax
        jne L_0044a220_011
        or eax, 0xffffffff
        ret 4
    }
}
}
