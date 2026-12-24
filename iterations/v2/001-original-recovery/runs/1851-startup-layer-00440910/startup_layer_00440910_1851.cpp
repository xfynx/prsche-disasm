// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00440910_1851.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_00440910(void* self, void* unused_edx, int a) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov dword ptr [ecx + 0x18c], eax
        ret 4
    }
}
}
