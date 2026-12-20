// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_56dae0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __stdcall child_0056dae0(void* block) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push eax
        call free_00531f90
        add esp, 4
        ret 4
    }
}
}
