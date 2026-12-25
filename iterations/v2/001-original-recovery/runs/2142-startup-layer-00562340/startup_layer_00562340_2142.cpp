// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00562340_2142.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00562340(void* arg, void* buffer, std::uint32_t size) {
    __asm {
        sub esp, 0x10
        mov ecx, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esp + 4], ecx
        mov dword ptr [esp + 8], edx
        mov edx, dword ptr [resource_leaf_group_005df770]
        lea ecx, [esp]
        mov dword ptr [esp], eax
        push ecx
        push edx
        push eax
        mov dword ptr [esp + 0x18], 1
        call file_device_name_00568e90
        add esp, 4
        push eax
        push offset file_save_callback_00562390
        call resource_leaf_atomic_dispatch_00568d50
        add esp, 0x20
        ret
    }
}
}
