// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004dad90_1938.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl scene_tree_value_copy_004dad90(void* destination, const void* source) {
    __asm {
        push edi
        mov edi, dword ptr [esp + 8]
        test edi, edi
        je L_004dad90_016
        push esi
        mov esi, dword ptr [esp + 0x10]
        mov ecx, 0x20
        rep movsd
        pop esi
L_004dad90_016:
        pop edi
        ret
    }
}
}
