// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004432a0_1872.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_004432a0(void* self, void* unused) {
    __asm {
        mov eax, dword ptr [ecx + 0x54]
        ret
    }
}
}
