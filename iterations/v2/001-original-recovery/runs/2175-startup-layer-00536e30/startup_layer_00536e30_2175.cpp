// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00536e30_2175.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl compare_00536e30(const void* a, const void* b) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        xor eax, eax
        xor edx, edx
        mov ax, word ptr [ecx]
        mov ecx, dword ptr [esp + 8]
        mov dx, word ptr [ecx]
        sub eax, edx
        ret
    }
}
}
