// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539b80_2011.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00539b80(void* self, void* unused_edx, int a, int b, int c) {
    __asm {
        xor eax, eax
        mov edx, 0x3f800000
        mov dword ptr [ecx + 4], eax
        mov dword ptr [ecx + 8], eax
        mov dword ptr [ecx + 0xc], eax
        mov dword ptr [ecx + 0x10], eax
        mov dword ptr [ecx + 0x18], eax
        mov dword ptr [ecx + 0x1c], eax
        mov dword ptr [ecx + 0x20], eax
        mov dword ptr [ecx + 0x24], eax
        mov dword ptr [ecx + 0x2c], eax
        mov eax, dword ptr [esp + 4]
        mov dword ptr [ecx + 0x30], eax
        mov eax, dword ptr [esp + 8]
        mov dword ptr [ecx + 0x34], eax
        mov eax, dword ptr [esp + 0xc]
        mov dword ptr [ecx], edx
        mov dword ptr [ecx + 0x14], edx
        mov dword ptr [ecx + 0x28], edx
        mov dword ptr [ecx + 0x38], eax
        mov dword ptr [ecx + 0x3c], edx
        ret 0xc
    }
}
}
