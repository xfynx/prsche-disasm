// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00537b40_1928.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00537b40(void const* descriptor, int x, int y) {
    __asm {
        sub esp, 0x404
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x418]
        push edi
        call render_descriptor_bits_00537f90
        mov esi, eax
        mov cl, byte ptr [window_shutdown_config_005de620 + 0x10]
        sub esi, 4
        add esp, 4
        neg esi
        sbb esi, esi
        xor ebp, ebp
        and esi, 0xff
        test cl, cl
        mov ebx, dword ptr [esi*4 + render_pixel_palette_006b4b20]
        mov dword ptr [esi*4 + render_pixel_palette_006b4b20], ebp
        mov dword ptr [esp + 0x10], ebx
        je L_00537b40_12f
        cmp cl, 0xff
        je L_00537b40_12f
        cmp dword ptr [window_shutdown_config_005de620 + 0x2c], ebp
        jne L_00537b40_12f
        push 0xa
        call dword ptr [render_thrash_exports_006bd910 + 0x74]
        push 1
        mov esi, eax
        call dword ptr [render_thrash_exports_006bd910 + 0x74]
        push 0xc
        mov ebp, eax
        call dword ptr [render_thrash_exports_006bd910 + 0x74]
        mov ebx, eax
        mov eax, dword ptr [render_choptex_handle_006a6450]
        test eax, eax
        jne L_00537b40_0b4
        call dword ptr [render_thrash_exports_006bd910 + 0x24]
        mov eax, dword ptr [eax + 0x30]
        push 0
        mov ecx, dword ptr [eax + 0x18]
        and ecx, 3
        cmp cl, 1
        jne L_00537b40_0a1
        push 6
        jmp L_00537b40_0a3
L_00537b40_0a1:
        push 7
L_00537b40_0a3:
        push 0x40
        push 0x40
        call render_choptex_create_00572a90
        add esp, 0x10
        mov dword ptr [render_choptex_handle_006a6450], eax
L_00537b40_0b4:
        push 1
        push 0xa
        call dword ptr [render_thrash_exports_006bd910 + 0x6c]
        mov edx, dword ptr [esp + 0x10]
        push edx
        push 0xc
        call dword ptr [render_thrash_exports_006bd910 + 0x6c]
        movsx eax, word ptr [edi + 6]
        movsx ecx, word ptr [edi + 4]
        mov edx, dword ptr [esp + 0x420]
        push eax
        mov eax, dword ptr [esp + 0x420]
        push ecx
        mov ecx, dword ptr [render_choptex_handle_006a6450]
        push edx
        push eax
        push edi
        push ecx
        call render_choptex_draw_00572b40
        mov edx, dword ptr [render_choptex_handle_006a6450]
        push edx
        call render_choptex_free_00572ee0
        add esp, 0x1c
        mov dword ptr [render_choptex_handle_006a6450], 0
        push ebx
        push 0xc
        call dword ptr [render_thrash_exports_006bd910 + 0x6c]
        push esi
        push 0xa
        call dword ptr [render_thrash_exports_006bd910 + 0x6c]
        push ebp
        call dword ptr [render_thrash_exports_006bd910 + 0x44]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x404
        ret
L_00537b40_12f:
        cmp eax, 8
        mov dword ptr [render_choptex_callback_005de784], ebp
        jne L_00537b40_16a
        cmp byte ptr [window_shutdown_config_005de620 + 0xd], 0x10
        jne L_00537b40_16a
        lea eax, [esp + 0x14]
        push eax
        push edi
        call sink_005349e0
        add esp, 8
        mov dword ptr [render_choptex_descriptor_state_006bda08], eax
        mov dword ptr [render_choptex_callback_005de784], 0x537ce0
        mov dword ptr [render_choptex_mode_005de78c], 0x7b
L_00537b40_16a:
        mov ecx, dword ptr [esp + 0x420]
        mov edx, dword ptr [esp + 0x41c]
        push offset render_shape_transfer_table_005de770
        push ecx
        push edx
        push edi
        call render_shape_transfer_00571630
        add esp, 0x10
        mov dword ptr [esi*4 + render_pixel_palette_006b4b20], ebx
        mov dword ptr [render_choptex_mode_005de78c], ebp
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x404
        ret
    }
}
}
