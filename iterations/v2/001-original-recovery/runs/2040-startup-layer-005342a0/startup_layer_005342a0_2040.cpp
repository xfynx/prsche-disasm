// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005342a0_2040.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_005342a0(void* arg) {
    __asm {
        sub esp, 0x60
        push ebx
        push esi
        push edi
        xor ebx, ebx
        call sink_00533fc0
        mov edi, eax
        push edi
        call child_0056dac0
        mov esi, eax
        test esi, esi
        je L_005342a0_05a
        push esi
        call sink_00534010
        lea eax, [esp + 0x10]
        push eax
        call startup_cursor_state_save_00570ed0
        call window_shutdown_prepare_00534550
        mov ecx, dword ptr [esp + 0x78]
        push edi
        push esi
        push ecx
        call sink_005695a0
        lea edx, [esp + 0x20]
        mov edi, eax
        push edx
        call startup_cursor_state_restore_00570f00
        add esp, 0x18
        push esi
        call child_0056dae0
        mov eax, edi
        pop edi
        pop esi
        pop ebx
        add esp, 0x60
        ret
L_005342a0_05a:
        pop edi
        mov eax, ebx
        pop esi
        pop ebx
        add esp, 0x60
        ret
    }
}
}
