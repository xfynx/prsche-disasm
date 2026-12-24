// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0055d7a0_1986.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl callee_0055d7a0() {
    __asm {
        mov eax, dword ptr [network_worker_active_006a4660]
        test eax, eax
        jne L_0055d7a0_05f
        push offset network_worker_thread_006a3d30
        push -1
        push -1
        push eax
        push 0x55d800
        call window_thread_start_0055f420
        mov eax, dword ptr [network_worker_active_006a4660]
        add esp, 0x14
        test eax, eax
        jne L_0055d7a0_04d
L_0055d7a0_029:
        push offset network_worker_thread_006a3d30
        call sink_0055f980
        add esp, 4
        test eax, eax
        jne L_0055d7a0_04d
        push 1
        call file_sleep_0055f740
        mov eax, dword ptr [network_worker_active_006a4660]
        add esp, 4
        test eax, eax
        je L_0055d7a0_029
L_0055d7a0_04d:
        push offset network_cleanup_stop_worker_0055d9b0
        call thread_exit_register_00557380
        mov eax, dword ptr [network_worker_active_006a4660]
        add esp, 4
L_0055d7a0_05f:
        ret
    }
}
}
