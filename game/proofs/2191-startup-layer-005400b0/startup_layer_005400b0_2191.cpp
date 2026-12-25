// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005400b0_2191.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_005400b0(std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4) {
    __asm {
        sub esp, 0x430
        mov ecx, 0xc
        push ebx
        push esi
        push edi
        mov esi, offset window_shutdown_config_005de620
        lea edi, [esp + 0xc]
        rep movsd
        mov al, byte ptr [esp + 0x1c]
        mov edi, dword ptr [esp + 0x440]
        test al, al
        je L_005400b0_106
        cmp al, 0xff
        je L_005400b0_106
        mov ecx, dword ptr [esp + 0x38]
        test ecx, ecx
        jne L_005400b0_0f6
        push ebp
        push 0xa
        call dword ptr [render_thrash_exports_006bd910 + 0x74]
        push 1
        mov ebp, eax
        call dword ptr [render_thrash_exports_006bd910 + 0x74]
        mov ebx, eax
        mov eax, dword ptr [render_choptex_handle_006a6450]
        test eax, eax
        jne L_005400b0_08b
        call dword ptr [render_thrash_exports_006bd910 + 0x24]
        mov eax, dword ptr [eax + 0x30]
        push 0
        mov ecx, dword ptr [eax + 0x18]
        and ecx, 3
        cmp cl, 1
        jne L_005400b0_078
        push 6
        jmp L_005400b0_07a
L_005400b0_078:
        push 7
L_005400b0_07a:
        push 0x40
        push 0x40
        call render_choptex_create_00572a90
        add esp, 0x10
        mov dword ptr [render_choptex_handle_006a6450], eax
L_005400b0_08b:
        push 2
        push 0xa
        call dword ptr [render_thrash_exports_006bd910 + 0x6c]
        mov edx, dword ptr [esp + 0x450]
        mov esi, dword ptr [render_choptex_color_005dfb7c]
        movsx eax, word ptr [edi + 6]
        movsx ecx, word ptr [edi + 4]
        shl edx, 0x18
        or edx, 0xffffff
        push eax
        mov eax, dword ptr [esp + 0x44c]
        mov dword ptr [render_choptex_color_005dfb7c], edx
        mov edx, dword ptr [esp + 0x450]
        push ecx
        mov ecx, dword ptr [render_choptex_handle_006a6450]
        push edx
        push eax
        push edi
        push ecx
        call render_choptex_draw_00572b40
        add esp, 0x18
        mov dword ptr [render_choptex_color_005dfb7c], esi
        push ebp
        push 0xa
        call dword ptr [render_thrash_exports_006bd910 + 0x6c]
        push ebx
        call dword ptr [render_thrash_exports_006bd910 + 0x44]
        mov al, byte ptr [esp + 0x20]
        pop ebp
L_005400b0_0f6:
        cmp al, 0xff
        je L_005400b0_106
        mov eax, dword ptr [esp + 0x38]
        test eax, eax
        je L_005400b0_1c0
L_005400b0_106:
        push edi
        call render_descriptor_bits_00537f90
        add esp, 4
        xor esi, esi
        cmp eax, 8
        mov dword ptr [render_shape_transfer_table_005ded08 + 0x14], esi
        mov dword ptr [render_shape_transfer_table_005ded08 + 0x1c], 0x7d
        jne L_005400b0_192
        cmp byte ptr [window_shutdown_config_005de620 + 0xd], 0x10
        jne L_005400b0_192
        lea edx, [esp + 0x3c]
        push edx
        push edi
        call render_getclutptr_from_resource_005346d0
        mov ebx, dword ptr [esp + 0x454]
        add esp, 8
        cmp ebx, 0xff
        mov dword ptr [render_palette_data_pointer_0069ebb4], eax
        jge L_005400b0_17c
L_005400b0_151:
        mov eax, dword ptr [render_palette_data_pointer_0069ebb4]
        push ebx
        lea edx, [esp + esi + 0x40]
        lea ecx, [esi + eax]
        push ecx
        push edx
        call callee_005402b0
        add esi, 4
        add esp, 0xc
        cmp esi, 0x400
        jl L_005400b0_151
        lea eax, [esp + 0x3c]
        mov dword ptr [render_palette_data_pointer_0069ebb4], eax
L_005400b0_17c:
        mov dword ptr [render_shape_transfer_table_005ded08 + 0x14], 0x540300
        mov dword ptr [render_shape_transfer_table_005ded08 + 0x1c], 0x7b
        jmp L_005400b0_1a2
L_005400b0_192:
        mov ecx, dword ptr [esp + 0x44c]
        push ecx
        call callee_00540280
        add esp, 4
L_005400b0_1a2:
        mov edx, dword ptr [esp + 0x448]
        mov eax, dword ptr [esp + 0x444]
        push offset render_shape_transfer_table_005ded08
        push edx
        push eax
        push edi
        call render_shape_transfer_00571630
        add esp, 0x10
L_005400b0_1c0:
        pop edi
        pop esi
        pop ebx
        add esp, 0x430
        ret
    }
}
}
