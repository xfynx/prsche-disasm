// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040f400_1492.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0040f400(void* object) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        mov dword ptr [eax + 0x388], ecx
        mov dword ptr [eax + 0x38c], ecx
        mov dword ptr [eax + 0x390], ecx
        mov dword ptr [eax + 0xd64], ecx
        mov dword ptr [eax + 0xd68], ecx
        mov dword ptr [eax + 0xd6c], ecx
        mov dword ptr [eax + 0xd4c], ecx
        mov dword ptr [eax + 0xd50], ecx
        mov dword ptr [eax + 0xd54], ecx
        mov word ptr [eax + 0x418], cx
        mov dword ptr [eax + 0x42c], ecx
        mov dword ptr [eax + 0x450], ecx
        mov dword ptr [eax + 0x430], ecx
        mov dword ptr [eax + 0x434], ecx
        mov dword ptr [eax + 0x43c], ecx
        mov dword ptr [eax + 0x420], ecx
        mov dword ptr [eax + 0x35c], ecx
        mov dword ptr [eax + 0x1104], ecx
        mov dword ptr [eax + 0x40c], ecx
        ret
    }
}
}
