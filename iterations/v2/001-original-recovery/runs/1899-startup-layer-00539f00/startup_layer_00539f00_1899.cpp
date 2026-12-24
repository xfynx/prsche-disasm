// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539f00_1899.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00539f00(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        test eax, eax
        je L_00539f00_020
        mov edx, dword ptr [ecx]
        dec eax
        mov dword ptr [ecx + 8], eax
        mov byte ptr [ecx + 0x18], 1
        shl eax, 6
        add eax, edx
        mov dword ptr [ecx + 4], eax
        mov eax, dword ptr [ecx + 0x10]
        inc eax
        mov dword ptr [ecx + 0x10], eax
L_00539f00_020:
        ret
    }
}
}
