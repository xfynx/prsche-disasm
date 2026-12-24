// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00536970_1905.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00536970(void* self, void* unused_edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5) {
    __asm {
        mov eax, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x10]
        mov ecx, dword ptr [ecx + 4]
        push eax
        mov eax, dword ptr [esp + 0x10]
        push edx
        mov edx, dword ptr [esp + 0x10]
        push eax
        mov eax, dword ptr [esp + 0x10]
        push edx
        push eax
        push ecx
        call endpoint_0053ece0
        add esp, 0x18
        ret 0x14
    }
}
}
