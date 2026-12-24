// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00435410_1785.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl sink_00435410(std::uint32_t* out) {
    __asm {
        mov eax, dword ptr [sim_pool_lock_00610a88]
        push esi
        push eax
        call heap_enter_005322b0
        mov eax, dword ptr [esp + 0xc]
        mov ecx, dword ptr [data_00610a70]
        mov dword ptr [eax], ecx
        mov edx, dword ptr [data_00610a74]
        mov dword ptr [eax + 4], edx
        mov eax, dword ptr [sim_pool_lock_00610a88]
        mov esi, dword ptr [data_00610a6c]
        push eax
        mov dword ptr [data_00610a6c], 0
        call heap_leave_005322c0
        add esp, 8
        mov eax, esi
        pop esi
        ret
    }
}
}
