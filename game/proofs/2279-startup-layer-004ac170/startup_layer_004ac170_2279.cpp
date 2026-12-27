// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004ac170_2279.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_004ac170(void*, void*) {
    __asm {
        lea eax, [ecx + 0x7c]
        add ecx, 8
        push esi
        mov edx, eax
        mov esi, dword ptr [ecx]
        mov dword ptr [edx], esi
        mov esi, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], esi
        pop esi
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [edx + 8], ecx
        ret
    }
}
}
