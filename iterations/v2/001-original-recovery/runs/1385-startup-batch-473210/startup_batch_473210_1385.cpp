// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_473210_1385.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_frame_init_00473210(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov ax, word ptr [esp + 4]
        mov dword ptr [ecx + 4], 0xffffffff
        mov word ptr [ecx], ax
        xor eax, eax
        mov word ptr [ecx + 0x24], ax
        mov byte ptr [ecx + 2], al
        mov byte ptr [ecx + 8], al
        mov byte ptr [ecx + 9], al
        mov byte ptr [ecx + 0xa], al
        mov dword ptr [ecx + 0x2c], eax
        mov dword ptr [ecx + 0x28], eax
        ret 4
    }
}
}
