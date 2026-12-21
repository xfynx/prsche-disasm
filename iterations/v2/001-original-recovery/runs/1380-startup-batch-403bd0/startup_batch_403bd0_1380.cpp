// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_403bd0_1380.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_00403bd0(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t) {
    __asm {
        mov eax, dword ptr [esp + 0xc]
        mov edx, dword ptr [ecx + eax*4 + 0x70]
        inc edx
        mov dword ptr [ecx + eax*4 + 0x70], edx
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 0x44], eax
        push edx
        mov dword ptr [ecx + 0x48], edx
        push eax
        mov dword ptr [ecx + eax*4 + 0x4c], 5
        call startup_403e40_call_00403c00
        ret 0xc
    }
}
}
