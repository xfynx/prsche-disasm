// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "pool_tree_node_dispose_1078.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall pool_tree_node_dispose_0044c3c0(void*, void*) {
    __asm {
        push esi
        mov esi, ecx
        mov eax, dword ptr [esi + 0x2c]
        push eax
        call application_release_0059f050
        mov ecx, dword ptr [esi + 0x28]
        push ecx
        call application_release_0059f050
        mov ecx, dword ptr [esi + 0x14]
        add esp, 8
        test ecx, ecx
        je L_0044c3c0_025
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx]
L_0044c3c0_025:
        mov ecx, esi
        call heap_block_release_0059f420
        pop esi
        ret
    }
}
}
