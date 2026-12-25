// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004611a0_2165.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_004611a0(void* pointer) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [eax]
        lea edx, [eax + 8]
        mov eax, dword ptr [eax + 4]
        push ecx
        push edx
        push eax
        call callee_00464f80
        add esp, 0xc
        ret
    }
}
}
