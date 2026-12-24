// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00570080_1786.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00570080(void* device, std::uint32_t size) {
    __asm {
        sub esp, 0x14
        mov eax, dword ptr [esp + 0x1c]
        lea edx, [esp]
        mov dword ptr [esp + 8], eax
        mov eax, dword ptr [esp + 0x18]
        push esi
        push edx
        mov ecx, dword ptr [eax]
        mov esi, 1
        push 3
        push eax
        mov dword ptr [esp + 0x10], 0x14
        mov dword ptr [esp + 0x14], 0x10
        mov dword ptr [esp + 0x1c], esi
        call dword ptr [ecx + 0x14]
        test eax, eax
        mov eax, dword ptr [esp + 0x14]
        je L_00570080_040
        mov eax, esi
L_00570080_040:
        pop esi
        add esp, 0x14
        ret
    }
}
}
