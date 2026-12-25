// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539f40_2012.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00539f40(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x10]
        mov byte ptr [ecx + 0x18], 1
        inc eax
        mov dword ptr [ecx + 0x10], eax
        mov eax, dword ptr [ecx + 4]
        ret
    }
}
}
