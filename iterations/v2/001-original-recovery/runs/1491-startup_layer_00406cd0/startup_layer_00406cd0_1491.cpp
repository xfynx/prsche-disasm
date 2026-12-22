// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00406cd0_1491.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00406cd0(void* object) {
    __asm {
        sub esp, 0xc
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp], 0
        mov edx, dword ptr [esp]
        mov dword ptr [esp + 4], 0
        lea ecx, [eax + 0x388]
        mov dword ptr [esp + 8], 0
        mov dword ptr [eax + 0x104c], 1
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 4]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 8], edx
        xor ecx, ecx
        mov word ptr [eax + 0x418], cx
        mov dword ptr [eax + 0xee4], ecx
        mov dword ptr [eax + 0xedc], ecx
        mov dword ptr [eax + 0x1050], ecx
        mov dword ptr [eax + 0x1048], ecx
        mov dword ptr [eax + 0x10a4], ecx
        mov dword ptr [eax + 0x10a0], ecx
        mov dword ptr [eax + 0x10b0], ecx
        add esp, 0xc
        ret
    }
}
}
