// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a6c90.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint64_t __stdcall child_005a6c90(std::uint64_t,std::uint64_t) {
    __asm {
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 0x10]
        or ecx, eax
        mov ecx, dword ptr [esp + 0xc]
        jne L_005a6c90_019
        mov eax, dword ptr [esp + 4]
        mul ecx
        ret 0x10
L_005a6c90_019:
        push ebx
        mul ecx
        mov ebx, eax
        mov eax, dword ptr [esp + 8]
        mul dword ptr [esp + 0x14]
        add ebx, eax
        mov eax, dword ptr [esp + 8]
        mul ecx
        add edx, ebx
        pop ebx
        ret 0x10
    }
}
}
