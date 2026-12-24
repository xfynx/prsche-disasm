// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00478690_1739.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_00478690(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x14]
        test eax, eax
        je L_00478690_00b
        add eax, 0x10
        ret
L_00478690_00b:
        xor eax, eax
        ret
    }
}
}
