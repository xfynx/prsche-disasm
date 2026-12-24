// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00440920_1962.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00440920(void* self, void* unused_edx, int arg) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        lea edi, [ecx + 0x14c]
        mov ecx, 0x10
        rep movsd
        pop edi
        pop esi
        ret 4
    }
}
}
