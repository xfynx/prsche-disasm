// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523e00.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00523e00(void* self) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        mov eax, dword ptr [esi + 0x190c]
        push eax
        call child_0056dae0
        push esi
        call child_0056dae0
        pop esi
        ret
    }
}
}
