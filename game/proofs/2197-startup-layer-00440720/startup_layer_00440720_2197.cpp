// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00440720_2197.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00440720(void* dst, const void* src) {
    __asm {
        push edi
        mov edi, dword ptr [esp + 8]
        test edi, edi
        je L_00440720_016
        push esi
        mov esi, dword ptr [esp + 0x10]
        mov ecx, 0x26
        rep movsd
        pop esi
L_00440720_016:
        pop edi
        ret
    }
}
}
