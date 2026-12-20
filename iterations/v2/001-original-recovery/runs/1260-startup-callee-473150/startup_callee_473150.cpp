// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_473150.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_00473150(void* self, void* unused_edx) {
    __asm {
        mov eax, ecx
        mov edx, 0x3f800000
        xor ecx, ecx
        mov word ptr [eax], cx
        mov byte ptr [eax + 2], cl
        mov dword ptr [eax + 4], 0xffffffff
        mov byte ptr [eax + 8], cl
        mov byte ptr [eax + 9], cl
        mov byte ptr [eax + 0xa], cl
        mov word ptr [eax + 0x24], cx
        mov dword ptr [eax + 0x28], ecx
        mov dword ptr [eax + 0x2c], ecx
        mov dword ptr [eax + 0x14], ecx
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 0x10], edx
        mov dword ptr [eax + 0x1c], ecx
        mov dword ptr [eax + 0x18], ecx
        mov dword ptr [eax + 0x20], edx
        ret
    }
}
}
