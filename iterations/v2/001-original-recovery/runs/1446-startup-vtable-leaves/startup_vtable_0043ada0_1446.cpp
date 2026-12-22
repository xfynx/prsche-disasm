// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043ada0_1446.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall vtable_slot_0043ada0(void* self, void* unused) {
    __asm {
        mov eax, 7
        ret
    }
}
}
