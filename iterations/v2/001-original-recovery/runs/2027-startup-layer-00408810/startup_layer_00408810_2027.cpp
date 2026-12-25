// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00408810_2027.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00408810(void* object) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [ecx + 0x52c]
        test ah, 8
        jne L_00408810_022
        mov cl, byte ptr [ecx + 0x7e]
        test cl, cl
        je L_00408810_022
        test al, 0x20
        je L_00408810_01f
        cmp cl, 1
        jbe L_00408810_022
L_00408810_01f:
        xor eax, eax
        ret
L_00408810_022:
        mov eax, 1
        ret
    }
}
}
