// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539b30_2010.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00539b30(void* self, void* unused_edx, int a, int b, int c, int d) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx], eax
        xor eax, eax
        mov dword ptr [ecx + 4], eax
        mov dword ptr [ecx + 8], eax
        mov dword ptr [ecx + 0xc], eax
        mov dword ptr [ecx + 0x10], eax
        mov dword ptr [ecx + 0x14], edx
        mov edx, dword ptr [esp + 0xc]
        mov dword ptr [ecx + 0x18], eax
        mov dword ptr [ecx + 0x1c], eax
        mov dword ptr [ecx + 0x20], eax
        mov dword ptr [ecx + 0x24], eax
        mov dword ptr [ecx + 0x2c], eax
        mov dword ptr [ecx + 0x30], eax
        mov dword ptr [ecx + 0x34], eax
        mov dword ptr [ecx + 0x38], eax
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [ecx + 0x28], edx
        mov dword ptr [ecx + 0x3c], eax
        ret 0x10
    }
}
}
