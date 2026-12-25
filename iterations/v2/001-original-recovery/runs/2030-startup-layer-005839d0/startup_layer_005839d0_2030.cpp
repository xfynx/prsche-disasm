// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005839d0_2030.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl network_udp_start_005839d0() {
    __asm {
        sub esp, 0x190
        lea eax, [esp]
        push esi
        push eax
        push 0x101
        xor esi, esi
        call wsa_startup_005894e6
        test eax, eax
        jne L_005839d0_07c
        push offset network_wsa_data_006b4a80
        call network_read_local_address_00583740
        add esp, 4
        test eax, eax
        je L_005839d0_077
        push 4
        push offset loopback_prefix_005c11dc
        push offset network_wsa_data_006b4a80
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        je L_005839d0_077
        push 2
        push offset zero_prefix_005c11d8
        push offset network_wsa_data_006b4a80
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        je L_005839d0_077
        push esi
        push 1
        push 2
        call wsa_socket_00587bd8
        cmp eax, -1
        je L_005839d0_077
        push eax
        mov esi, 1
        call wsa_close_00587bc0
L_005839d0_077:
        call wsa_cleanup_005894e0
L_005839d0_07c:
        mov eax, esi
        pop esi
        add esp, 0x190
        ret
    }
}
}
