// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005354c0_2160.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_005354c0(void* object, int low, int high) {
    __asm {
        mov al, byte ptr [window_shutdown_config_005de620 + 0x10]
        sub esp, 0xc
        test al, al
        push ebx
        push ebp
        push esi
        push edi
        je L_005354c0_117
        cmp al, 0xff
        je L_005354c0_117
        mov eax, dword ptr [window_shutdown_config_005de620 + 0x2c]
        test eax, eax
        jne L_005354c0_117
        mov edi, dword ptr [esp + 0x24]
        mov eax, dword ptr [render_display_texture_width_005deac8]
        cmp edi, eax
        mov dword ptr [esp + 0x14], 0
        jg L_005354c0_151
        test edi, edi
        jl L_005354c0_151
        mov ebp, dword ptr [esp + 0x28]
        mov eax, dword ptr [render_display_texture_height_005deacc]
        cmp ebp, eax
        jg L_005354c0_151
        test ebp, ebp
        jl L_005354c0_151
        call dword ptr [render_thrash_exports_006bd910 + 0x54]
        mov edx, dword ptr [esp + 0x20]
        mov esi, eax
        mov eax, dword ptr [render_display_texture_width_005deac8]
        mov dword ptr [esp + 0x18], esi
        movsx ecx, word ptr [edx + 4]
        sub eax, edi
        cmp eax, ecx
        mov dword ptr [esp + 0x10], eax
        jl L_005354c0_08a
        mov dword ptr [esp + 0x10], ecx
L_005354c0_08a:
        mov eax, dword ptr [render_display_texture_height_005deacc]
        movsx ebx, word ptr [edx + 6]
        sub eax, ebp
        cmp eax, ebx
        jge L_005354c0_09b
        mov ebx, eax
L_005354c0_09b:
        cmp ebp, ebx
        jge L_005354c0_108
        mov eax, 0x20
        mov edi, dword ptr [esi + 4]
        cdq
        idiv dword ptr [splash_progress_format_005dead0]
        mov ebp, dword ptr [esi]
        mov edx, dword ptr [esp + 0x28]
        mov esi, edi
        imul esi, edx
        mov ecx, eax
        imul ecx, dword ptr [esp + 0x10]
        sub ebx, edx
L_005354c0_0c2:
        imul eax, dword ptr [esp + 0x24]
        add eax, esi
        push ecx
        mov ecx, dword ptr [esp + 0x24]
        add eax, ebp
        push eax
        mov eax, dword ptr [esp + 0x1c]
        lea edx, [ecx + eax + 0x10]
        push edx
        call heap_copy_dispatch_005323e0
        mov eax, 0x20
        add esp, 0xc
        cdq
        idiv dword ptr [splash_progress_format_005dead0]
        mov edx, dword ptr [esp + 0x14]
        add esi, edi
        mov ecx, eax
        imul ecx, dword ptr [esp + 0x10]
        add edx, ecx
        dec ebx
        mov dword ptr [esp + 0x14], edx
        jne L_005354c0_0c2
        mov esi, dword ptr [esp + 0x18]
L_005354c0_108:
        push esi
        call dword ptr [render_thrash_exports_006bd910 + 0x1c]
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_005354c0_117:
        mov esi, dword ptr [esp + 0x28]
        mov edi, dword ptr [esp + 0x24]
        mov ebx, dword ptr [esp + 0x20]
        push offset render_shape_span_table_005de5f0
        push esi
        push edi
        push ebx
        call render_shape_transfer_00571630
        mov eax, dword ptr [ebx + 0xc]
        and edi, 0xfff
        and eax, 0xf000f000
        and esi, 0xfff
        xor eax, edi
        add esp, 0x10
        shl esi, 0x10
        or eax, esi
        mov dword ptr [ebx + 0xc], eax
L_005354c0_151:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
