// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044a5c0_1896.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0044a5c0(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    __asm {
        mov edx, dword ptr [esp + 8]
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0xc]
        mov dword ptr [eax + 4], edx
        mov edx, dword ptr [esp + 0x10]
        mov dword ptr [eax + 8], ecx
        mov dword ptr [eax + 0xc], edx
        ret 0x10
    }
}
}
