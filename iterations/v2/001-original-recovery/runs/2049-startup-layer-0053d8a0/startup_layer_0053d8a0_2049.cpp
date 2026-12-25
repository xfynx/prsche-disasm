// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053d8a0_2049.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0053d8a0(std::uint32_t count) {
    __asm {
        mov eax, dword ptr [render_service_indices_0069eba4]
        mov ecx, dword ptr [render_service_ops_005dec08]
        push esi
        push eax
        call dword ptr [ecx + 0x18]
        mov esi, dword ptr [esp + 0xc]
        mov eax, dword ptr [render_service_ops_005dec08]
        lea edx, [esi*4]
        push edx
        call dword ptr [eax + 0x14]
        add esp, 8
        mov dword ptr [render_service_indices_0069eba4], eax
        xor eax, eax
        mov dword ptr [render_service_capacity_0069eba0], esi
        test esi, esi
        pop esi
        jle L_0053d8a0_04d
L_0053d8a0_039:
        mov ecx, dword ptr [render_service_indices_0069eba4]
        mov dword ptr [ecx + eax*4], eax
        mov ecx, dword ptr [render_service_capacity_0069eba0]
        inc eax
        cmp eax, ecx
        jl L_0053d8a0_039
L_0053d8a0_04d:
        ret
    }
}
}
