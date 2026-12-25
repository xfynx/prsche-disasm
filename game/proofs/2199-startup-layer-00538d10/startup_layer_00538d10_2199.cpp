// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00538d10_2199.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall render_display_surface_ctor_00538d10(void* self, void* unused_edx, std::uint32_t driver_field) {
    __asm {
        push esi
        mov esi, ecx
        push 0x28
        call render_transform_stack_ctor_00539e50
        push 0x28
        lea ecx, [esi + 0x5c]
        call render_transform_stack_ctor_00539e50
        lea ecx, [esi + 0x108]
        mov dword ptr [esi + 0xb8], 0x3f
        call render_matrix_identity_00539c90
        lea ecx, [esi + 0x148]
        call render_matrix_identity_00539c90
        lea ecx, [esi + 0x188]
        call render_matrix_identity_00539c90
        mov eax, dword ptr [esp + 8]
        mov dword ptr [esi + 0x1d0], 0
        mov dword ptr [esi + 0x1d4], 0xffffffff
        mov dword ptr [esi + 0x1c8], eax
        mov dword ptr [eax + 0x14], esi
        mov eax, esi
        pop esi
        ret 4
    }
}
}
