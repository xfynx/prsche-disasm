// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_56dac0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __stdcall child_0056dac0(std::int32_t size) {
    __asm {
        mov eax, dword ptr [render_alloc_flags_005deb60]
        mov ecx, dword ptr [esp + 4]
        push eax
        push ecx
        push 0
        call allocate_00531ca0
        add esp, 0xc
        ret 4
    }
}
}
