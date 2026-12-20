// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_40aad0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0040aad0(void* object, std::uint32_t value) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov eax, dword ptr [esp + 8]
        push edi
        mov ecx, 7
        mov dword ptr [edx + 0x1c], eax
        lea edi, [edx + 0x20]
        or eax, 0xffffffff
        mov dword ptr [edx + 8], ecx
        mov dword ptr [edx], ecx
        mov dword ptr [edx + 0x14], 1
        rep stosd
        mov dword ptr [edx + 0x3c], 0
        pop edi
        ret
    }
}
}
