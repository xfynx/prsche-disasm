// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "heap_block_release_1079.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall heap_block_release_0059f420(void* block, void* unused_edx) {
    __asm {
        test byte ptr [ecx + 4], 4
        je L_0059f420_014
        mov eax, dword ptr [ecx + 0xc]
        test eax, eax
        je L_0059f420_014
        push eax
        call context_table_release_0059ecd0
        pop ecx
L_0059f420_014:
        ret
    }
}
}
