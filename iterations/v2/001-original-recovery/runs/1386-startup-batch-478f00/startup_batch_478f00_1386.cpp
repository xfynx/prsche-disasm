// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_478f00_1386.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_frame_call_00478f00(void* self, void* unused_edx) {
    __asm {
        or edx, 0xffffffff
        xor eax, eax
        mov dword ptr [ecx + 4], edx
        mov dword ptr [ecx + 8], edx
        mov dword ptr [ecx + 0xc], eax
        mov dword ptr [ecx + 0x10], edx
        mov dword ptr [ecx + 0x20], 2
        mov dword ptr [ecx + 0x24], eax
        mov dword ptr [ecx + 0x28], eax
        mov dword ptr [ecx + 0x2c], 0x3f800000
        mov dword ptr [ecx + 0x18], eax
        mov dword ptr [ecx + 0x1c], eax
        mov dword ptr [ecx + 0x14], eax
        ret
    }
}
}
