// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046ee30_1475.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall startup_item_kind_0046ee30(void* self, void* unused) {
    __asm {
        mov ax, word ptr [ecx + 0xdc]
        ret
    }
}
}
