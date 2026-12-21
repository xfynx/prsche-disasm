// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "world_child_47ba50.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_0047ba50(void* self, void* unused_edx) {
    __asm {
        push esi
        push edi
        mov edi, ecx
        mov esi, dword ptr [edi + 0x84]
        test esi, esi
        je L_0047ba50_020
        mov ecx, esi
        call child_0047cae0
        push 0x20
        push esi
        call heap_block_release_0047ca40
        add esp, 8
L_0047ba50_020:
        mov dword ptr [edi + 0x84], 0
        pop edi
        pop esi
        ret
    }
}
}
