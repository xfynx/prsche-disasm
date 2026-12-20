// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_561ca0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl file_open_00561ca0(const char* path, std::uint32_t flags) {
    __asm {
        sub esp, 0x10
        mov ecx, dword ptr [esp + 0x18]
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esp + 8], ecx
        mov ecx, dword ptr [resource_leaf_group_005df770]
        lea edx, [esp]
        mov dword ptr [esp], eax
        push edx
        push ecx
        push eax
        mov dword ptr [esp + 0x18], 1
        call file_device_name_00568e90
        add esp, 4
        push eax
        push offset resource_leaf_callback_00561ce0
        call resource_leaf_atomic_dispatch_00568d50
        add esp, 0x20
        ret
    }
}
}
