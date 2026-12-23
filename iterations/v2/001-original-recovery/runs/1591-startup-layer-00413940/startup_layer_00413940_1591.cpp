// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00413940_1591.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00413940(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [data_00606ac8]
        and eax, 0x1f
        mov eax, dword ptr [eax*4 + data_005e954c]
        and eax, 1
        ret
    }
}
}
