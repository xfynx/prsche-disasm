// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00539e50_2217.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall render_transform_stack_ctor_00539e50(void* self, void* unused_edx, std::uint32_t capacity) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        push edi
        mov esi, ecx
        xor edi, edi
        cmp eax, 1
        mov dword ptr [esi], edi
        mov dword ptr [esi + 4], edi
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 0xc], edi
        jae L_00539e50_023
        mov dword ptr [esi + 0xc], 1
        jmp L_00539e50_026
L_00539e50_023:
        mov dword ptr [esi + 0xc], eax
L_00539e50_026:
        mov eax, dword ptr [esi + 0xc]
        shl eax, 6
        push eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov ecx, eax
        mov dword ptr [esi], eax
        mov dword ptr [esi + 8], edi
        mov dword ptr [esi + 4], eax
        call render_matrix_identity_00539c90
        mov dword ptr [esi + 0x14], edi
        mov dword ptr [esi + 0x10], 1
        mov byte ptr [esi + 0x18], 1
        mov eax, esi
        pop edi
        pop esi
        ret 4
    }
}
}
