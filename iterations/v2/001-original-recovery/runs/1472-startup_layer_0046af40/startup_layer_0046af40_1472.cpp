// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046af40_1472.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall startup_object_check_0046af40(void* self, void* unused) {
    __asm {
        movsx eax, word ptr [ecx + 0x78]
        ret
    }
}
}
