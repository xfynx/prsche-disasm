// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00483290_1477.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_register_call_00483290(void* self, void* unused, unsigned int a, unsigned int b, unsigned int c) {
    __asm {
        mov eax, dword ptr [esp + 0xc]
        mov edx, dword ptr [esp + 8]
        mov ecx, dword ptr [ecx]
        push eax
        mov eax, dword ptr [esp + 8]
        push edx
        push eax
        call endpoint_00482f70
        ret 0xc
    }
}
}
