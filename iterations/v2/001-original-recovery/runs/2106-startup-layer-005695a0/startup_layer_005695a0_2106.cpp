// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005695a0_2106.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_005695a0(void* arg, void* buffer, std::uint32_t size) {
    __asm {
        mov eax, dword ptr [esp + 0xc]
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [esp + 4]
        push eax
        push ecx
        push edx
        call sink_00562340
        add esp, 0xc
        ret
    }
}
}
