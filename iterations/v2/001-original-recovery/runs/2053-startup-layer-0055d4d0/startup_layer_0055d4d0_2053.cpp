// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055d4d0_2053.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0055d4d0(void* first, void* second, std::uint32_t third) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        xor eax, eax
        test byte ptr [ecx + 0x2c8], 1
        je L_0055d4d0_02d
        mov eax, dword ptr [esp + 0xc]
        mov edx, dword ptr [esp + 8]
        or eax, 0x80000000
        add ecx, 0x254
        push eax
        push edx
        push ecx
        call network_transport_packet_00560420
        add esp, 0xc
L_0055d4d0_02d:
        ret
    }
}
}
