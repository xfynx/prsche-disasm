// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_437810.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall scalar_deleting_dtor_00437810(void* self, void* unused, int flags) {
    __asm {
        push esi
        mov esi, ecx
        lea ecx, [esi + 4]
        mov dword ptr [esi], offset startup_vtable_005b358c
        call child_00523aa0
        test byte ptr [esp + 8], 1
        je L_00437810_021
        push esi
        call free_0059f050
        add esp, 4
L_00437810_021:
        mov eax, esi
        pop esi
        ret 4
    }
}
}
