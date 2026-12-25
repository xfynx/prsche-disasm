// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539c90_2200.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall render_matrix_identity_00539c90(void* matrix, void* unused_edx) {
    __asm {
        mov edx, 0x3f800000
        xor eax, eax
        mov dword ptr [ecx], edx
        mov dword ptr [ecx + 4], eax
        mov dword ptr [ecx + 8], eax
        mov dword ptr [ecx + 0xc], eax
        mov dword ptr [ecx + 0x10], eax
        mov dword ptr [ecx + 0x14], edx
        mov dword ptr [ecx + 0x18], eax
        mov dword ptr [ecx + 0x1c], eax
        mov dword ptr [ecx + 0x20], eax
        mov dword ptr [ecx + 0x24], eax
        mov dword ptr [ecx + 0x28], edx
        mov dword ptr [ecx + 0x2c], eax
        mov dword ptr [ecx + 0x30], eax
        mov dword ptr [ecx + 0x34], eax
        mov dword ptr [ecx + 0x38], eax
        mov dword ptr [ecx + 0x3c], edx
        ret
    }
}
}
