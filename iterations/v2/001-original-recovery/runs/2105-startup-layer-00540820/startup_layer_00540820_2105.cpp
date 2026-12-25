// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00540820_2105.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00540820(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx]
        push edi
        mov edx, 1
        cmp dword ptr [eax + 0x220], edx
        jne L_00540820_06a
        mov edx, dword ptr [ecx + 0x117e4]
        mov dword ptr [ecx + 0x24], 0
        or edx, 2
        mov dword ptr [ecx + 0x117e4], edx
        mov edx, 0x3f800000
        mov dword ptr [ecx + 0x28], edx
        mov edi, dword ptr [eax + 0x1f0]
        mov dword ptr [ecx + 0x2c], edi
        mov edi, dword ptr [eax + 0x1f4]
        mov dword ptr [ecx + 0x30], edi
        mov dword ptr [ecx + 0x34], edx
        fld dword ptr [eax + 0x1f8]
        fadd dword ptr [startup_helper_constant_005b27a8]
        pop edi
        fstp dword ptr [ecx + 0x38]
        fld dword ptr [eax + 0x1fc]
        fadd dword ptr [startup_helper_constant_005b27a8]
        mov dword ptr [ecx + 0x40], 0
        fstp dword ptr [ecx + 0x3c]
        ret
L_00540820_06a:
        mov edi, dword ptr [ecx + 0x117e4]
        or edi, edx
        mov dword ptr [ecx + 0x117e4], edi
        mov edx, dword ptr [eax + 0xcc]
        mov dword ptr [ecx + 0x24], edx
        mov edx, dword ptr [eax + 0xd0]
        mov dword ptr [ecx + 0x28], edx
        mov edx, dword ptr [eax + 0x1f0]
        mov dword ptr [ecx + 0x2c], edx
        mov edx, dword ptr [eax + 0x1f4]
        mov dword ptr [ecx + 0x30], edx
        mov edx, dword ptr [eax + 0xdc]
        mov dword ptr [ecx + 0x34], edx
        pop edi
        fld dword ptr [eax + 0x1f8]
        fadd dword ptr [startup_helper_constant_005b27a8]
        fstp dword ptr [ecx + 0x38]
        fld dword ptr [eax + 0x1fc]
        fadd dword ptr [startup_helper_constant_005b27a8]
        fstp dword ptr [ecx + 0x3c]
        mov eax, dword ptr [eax + 0xe0]
        mov dword ptr [ecx + 0x40], eax
        ret
    }
}
}
