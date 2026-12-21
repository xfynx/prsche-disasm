// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_403ba0_1379.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_00403ba0(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t) {
    __asm {
        mov edx, dword ptr [esp + 0xc]
        mov eax, dword ptr [esp + 4]
        push esi
        mov esi, dword ptr [ecx + edx*4 + 0x70]
        mov eax, dword ptr [ecx + eax*4 + 0x4c]
        dec esi
        mov dword ptr [ecx + edx*4 + 0x70], esi
        or edx, 0xffffffff
        mov dword ptr [ecx + eax*8 + 0x1c], edx
        mov dword ptr [ecx + eax*8 + 0x20], edx
        pop esi
        ret 0xc
    }
}
}
