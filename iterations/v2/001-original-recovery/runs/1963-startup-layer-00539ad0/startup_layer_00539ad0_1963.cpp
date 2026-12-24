// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539ad0_1963.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00539ad0(void* self, void* unused_edx, void* arg) {
    __asm {
        sub esp, 0x40
        lea eax, [esp]
        push esi
        push edi
        mov edi, ecx
        push eax
        mov ecx, dword ptr [esp + 0x50]
        push ecx
        push edi
        call render_matrix_multiply_005398b0
        mov ecx, 0x10
        lea esi, [esp + 0x14]
        add esp, 0xc
        rep movsd
        pop edi
        pop esi
        add esp, 0x40
        ret 4
    }
}
}
