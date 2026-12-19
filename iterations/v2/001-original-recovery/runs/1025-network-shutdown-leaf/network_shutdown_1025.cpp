// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "network_shutdown_1025.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl network_shutdown_005839a0() {
    __asm {
        mov eax, dword ptr [network_handle_006acff8]
        push esi
        xor esi, esi
        cmp eax, esi
        je L_005839a0_019
        push eax
        call dword ptr [ws_cleanup_005b2088]
        mov dword ptr [network_handle_006acff8], esi
L_005839a0_019:
        mov dword ptr [network_host_006acff0], esi
        mov dword ptr [network_addr_006acff4], esi
        pop esi
        ret
    }
}
}
