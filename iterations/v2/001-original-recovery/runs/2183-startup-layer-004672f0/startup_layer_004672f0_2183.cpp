// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004672f0_2183.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall sink_004672f0(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8) {
    __asm {
        sub esp, 0x18
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        push 0x224
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004672f0_029
        mov ecx, dword ptr [esi + 0x70]
        push ecx
        mov ecx, eax
        call render_display_surface_ctor_00538d10
        mov edi, eax
        jmp L_004672f0_02b
L_004672f0_029:
        xor edi, edi
L_004672f0_02b:
        mov edx, dword ptr [esp + 0x40]
        push ecx
        mov eax, esp
        lea ecx, [edi + 0xb8]
        mov dword ptr [eax], edx
        call render_display_local_transform_00466e80
        push 0x138
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_004672f0_168
        mov eax, dword ptr [esp + 0x38]
        mov ecx, dword ptr [esp + 0x3c]
        mov edx, dword ptr [esp + 0x48]
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [esp + 0x30]
        mov dword ptr [esp + 0x20], ecx
        mov ecx, dword ptr [esp + 0x34]
        mov dword ptr [esp + 0x10], eax
        mov eax, dword ptr [render_display_mode_index_00619780]
        mov dword ptr [esp + 0x24], edx
        mov edx, dword ptr [esp + 0x44]
        mov dword ptr [esi + 0xc], edi
        lea edi, [esi + 0x10]
        mov dword ptr [esp + 0x14], ecx
        mov dword ptr [esp + 0x18], edx
        mov edx, dword ptr [esp + 0x10]
        mov ecx, edi
        mov dword ptr [esi], eax
        mov eax, dword ptr [esp + 0x14]
        lea ebp, [esi + 0x1c]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 0x18]
        mov ebx, dword ptr [esp + 0x2c]
        mov dword ptr [esi + 8], 0
        mov dword ptr [ecx + 4], eax
        mov eax, ebp
        mov dword ptr [esi + 4], ebx
        mov dword ptr [ecx + 8], edx
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x20]
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0x24]
        mov dword ptr [eax + 4], edx
        mov edx, dword ptr [esp + 0x40]
        mov dword ptr [esi + 0x28], edx
        mov dword ptr [eax + 8], ecx
        lea ecx, [esi + 0xb8]
        call sink_004661e0
        mov eax, dword ptr [esi + 8]
        mov dword ptr [esi + 0x130], 0x42340000
        mov byte ptr [esi + 0x134], 0
        mov dword ptr [esi + 0x2c], ebx
        mov dword ptr [esi + 0x30], eax
        mov edx, dword ptr [render_display_actual_height_00619788]
        mov ecx, dword ptr [render_display_actual_width_00619784]
        mov dword ptr [esp + 0x40], edx
        fild dword ptr [esp + 0x40]
        mov dword ptr [esp + 0x38], ecx
        push 0x47800000
        fild dword ptr [esp + 0x3c]
        push 0x3f800000
        push ecx
        fstp dword ptr [esp + 0x4c]
        fld st(0)
        fmul dword ptr [esi + 0x14]
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x4c]
        fmul dword ptr [edi]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [esi + 0x20]
        fsub dword ptr [esi + 0x14]
        push ecx
        fmul st,st(1)
        fstp dword ptr [esp]
        push ecx
        mov ecx, dword ptr [esi + 0xc]
        fstp st(0)
        fld dword ptr [ebp]
        fsub dword ptr [edi]
        fmul dword ptr [esp + 0x58]
        fstp dword ptr [esp]
        call render_surface_init_bits_00538da0
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x18
        ret 0x20
L_004672f0_168:
        pop edi
        pop esi
        pop ebp
        xor eax, eax
        pop ebx
        add esp, 0x18
        ret 0x20
    }
}
}
