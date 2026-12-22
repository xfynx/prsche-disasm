// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_437840.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00437840(void* self, void* unused) {
    __asm {
        mov dword ptr [ecx], offset startup_vtable_005b358c
        add ecx, 4
        jmp child_00523aa0
    }
}
}
