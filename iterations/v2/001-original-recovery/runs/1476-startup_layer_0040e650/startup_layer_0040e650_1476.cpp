// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040e650_1476.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl callee_0040e650() {
    __asm {
        mov eax, dword ptr [track_road_data_00628bc0]
        mov ecx, dword ptr [eax + 0xc]
        xor eax, eax
        mov edx, dword ptr [ecx + 0x88]
        test edx, edx
        sete al
        ret
    }
}
}
