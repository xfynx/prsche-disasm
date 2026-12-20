// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_489160.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00489160(void* self, void* unused, std::uint32_t a, std::uint32_t b) {
    __asm {
        mov eax, ecx
        xor ecx, ecx
        mov byte ptr [eax + 4], cl
        mov byte ptr [eax + 5], cl
        mov dword ptr [eax + 8], ecx
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 0x10], ecx
        mov dword ptr [eax + 0x14], ecx
        mov dword ptr [eax + 0x18], ecx
        mov dword ptr [eax + 0x1c], ecx
        mov dword ptr [eax + 0x20], ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax + 0x24], ecx
        mov edx, dword ptr [data_005d0608]
        mov dword ptr [eax + 0x28], edx
        mov ecx, dword ptr [data_005d0608]
        inc ecx
        mov dword ptr [data_005d0608], ecx
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [eax + 0x2c], ecx
        ret 8
    }
}
}
