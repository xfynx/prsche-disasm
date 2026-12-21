// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_532a00_1390.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl vec3_normalize_00532a00(void* src, void* dst) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [eax]
        fld dword ptr [eax + 4]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [eax + 0x10]
        mov dword ptr [ecx + 0x10], edx
        mov edx, dword ptr [eax + 0x20]
        fstp dword ptr [ecx + 0xc]
        fld dword ptr [eax + 8]
        mov dword ptr [ecx + 0x20], edx
        mov edx, dword ptr [eax + 0xc]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [eax + 0x18]
        fstp dword ptr [ecx + 0x18]
        fld dword ptr [eax + 0x14]
        mov dword ptr [ecx + 8], edx
        mov edx, dword ptr [eax + 0x1c]
        fstp dword ptr [ecx + 0x1c]
        mov dword ptr [ecx + 0x14], edx
        ret
    }
}
}
