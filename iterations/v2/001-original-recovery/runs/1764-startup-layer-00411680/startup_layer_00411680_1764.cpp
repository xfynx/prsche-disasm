// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00411680_1764.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00411680() {
    __asm {
        push edi
        push 1
        push 0
        call fe_input_getstate_00532e10
        mov dword ptr [fe_input_device_count_005e8e5c], eax
        mov ecx, 8
        or eax, 0xffffffff
        mov edi, offset fe_input_devices_005e8e60
        rep stosd
        mov ecx, 0x20
        or eax, 0xffffffff
        mov edi, offset data_005e9380
        push 0x280
        rep stosd
        push offset data_005e8e80
        call input_zero_memory_00532ff0
        add esp, 0x10
        pop edi
        ret
    }
}
}
