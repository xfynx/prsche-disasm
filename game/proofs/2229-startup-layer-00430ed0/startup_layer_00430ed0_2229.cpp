// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00430ed0_2229.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00430ed0(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8, std::uint32_t a9) {
    __asm {
        mov eax, dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x14]
        sub esp, 0xb0
        push ebx
        push ebp
        mov ebx, ecx
        push esi
        mov ecx, dword ptr [esp + 0xd4]
        push edi
        push eax
        mov eax, dword ptr [esp + 0xd4]
        push ecx
        push edx
        push eax
        mov ecx, ebx
        call sink_00436740
        mov ecx, dword ptr [esp + 0xe0]
        mov edx, dword ptr [esp + 0xc8]
        mov eax, dword ptr [esp + 0xcc]
        mov dword ptr [ebx + 0x18], ecx
        mov cl, byte ptr [esp + 0xe4]
        xor edi, edi
        mov dword ptr [ebx + 0x24], edx
        mov dword ptr [ebx + 0x28], eax
        mov dword ptr [ebx + 0x2c], edi
        mov byte ptr [ebx + 0x30], cl
        mov dword ptr [ebx], offset vtable_005b3184
        mov ecx, dword ptr [map_generation_0060cb6c]
        mov eax, dword ptr [map_object_0060cb68]
        inc ecx
        cmp eax, edi
        mov dword ptr [map_generation_0060cb6c], ecx
        jne L_00430ed0_09b
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, edi
        je L_00430ed0_095
        mov ecx, esi
        call sink_0050df80
        mov dword ptr [map_object_0060cb68], esi
        jmp L_00430ed0_09b
L_00430ed0_095:
        mov dword ptr [map_object_0060cb68], edi
L_00430ed0_09b:
        mov edi, dword ptr [map_source_text_0065b310]
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x40]
        repne scasb
        not ecx
        sub edi, ecx
        lea ebp, [esp + 0x40]
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        mov edx, dword ptr [esp + 0xc4]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        xor eax, eax
        and ecx, 3
        rep movsb
        mov edi, edx
        or ecx, 0xffffffff
        repne scasb
        not ecx
        sub edi, ecx
        mov esi, edi
        mov edi, ebp
        mov ebp, ecx
        or ecx, 0xffffffff
        repne scasb
        mov ecx, ebp
        dec edi
        shr ecx, 2
        rep movsd
        mov ecx, ebp
        xor ebp, ebp
        and ecx, 3
        mov dword ptr [esp + 0x10], ebp
        rep movsb
        mov edi, edx
        or ecx, 0xffffffff
        repne scasb
        not ecx
        dec ecx
        mov dword ptr [esp + 0x14], ebp
        add ecx, edx
        mov dword ptr [esp + 0x18], ebp
        push ecx
        push edx
        lea ecx, [esp + 0x18]
        call context_string_assign_range_004298a0
        mov ecx, dword ptr [map_object_0060cb68]
        lea edx, [esp + 0x10]
        lea eax, [esp + 0x38]
        push edx
        push eax
        call tree_find_range_004e4100
        mov ecx, dword ptr [map_object_0060cb68]
        mov eax, dword ptr [eax]
        cmp eax, dword ptr [ecx]
        je L_00430ed0_145
        mov edx, dword ptr [eax + 0x1c]
        mov dword ptr [ebx + 0x14], edx
        jmp L_00430ed0_202
L_00430ed0_145:
        push 8
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        je L_00430ed0_15c
        mov dword ptr [eax], ebp
        mov dword ptr [eax + 4], ebp
        mov esi, eax
        jmp L_00430ed0_15e
L_00430ed0_15c:
        xor esi, esi
L_00430ed0_15e:
        mov dword ptr [ebx + 0x14], esi
        mov eax, dword ptr [render_display_00628130]
        lea ecx, [esp + 0x40]
        push ebp
        mov edi, dword ptr [eax + 0x74]
        push ecx
        call game_setup_resource_file_open_0059d8e0
        push 0x2c
        mov dword ptr [esi], eax
        call startup_network_allocate_0059ef90
        add esp, 0xc
        cmp eax, ebp
        je L_00430ed0_192
        mov edx, dword ptr [esi]
        push ebp
        push edi
        push edx
        mov ecx, eax
        call sink_005367d0
        jmp L_00430ed0_194
L_00430ed0_192:
        xor eax, eax
L_00430ed0_194:
        lea ecx, [esp + 0x1c]
        mov dword ptr [esi + 4], eax
        call render_resource_node_state_ctor_005379d0
        push ebp
        lea ecx, [esp + 0x20]
        call scene_blur_state_one_00537a40
        mov edi, dword ptr [esi + 4]
        mov ecx, 7
        add edi, 8
        lea esi, [esp + 0x1c]
        rep movsd
        lea eax, [esp + 0x10]
        lea ecx, [esp + 0x1c]
        push eax
        call context_string_copy_00429bf0
        mov ecx, dword ptr [ebx + 0x14]
        lea edx, [esp + 0x1c]
        lea eax, [esp + 0x38]
        mov dword ptr [esp + 0x28], ecx
        mov ecx, dword ptr [map_object_0060cb68]
        push edx
        push eax
        call sink_004e19c0
        mov eax, dword ptr [esp + 0x24]
        mov ecx, dword ptr [esp + 0x1c]
        sub eax, ecx
        cmp ecx, ebp
        je L_00430ed0_202
        cmp eax, ebp
        je L_00430ed0_202
        push ebp
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00430ed0_202:
        mov edi, dword ptr [esp + 0x18]
        mov eax, dword ptr [esp + 0x10]
        sub edi, eax
        mov ebp, eax
        test eax, eax
        je L_00430ed0_263
        test edi, edi
        je L_00430ed0_263
        mov ecx, dword ptr [heap_manager_005e4fe8]
        cmp edi, 0x100
        lea esi, [ecx + 0x28]
        jbe L_00430ed0_23f
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        mov eax, ebx
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xb0
        ret 0x24
L_00430ed0_23f:
        mov edx, dword ptr [esi]
        push edx
        call heap_enter_005322b0
        lea eax, [edi - 1]
        shr eax, 3
        mov ecx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [esi + eax*4 + 0xc], ebp
        mov edx, dword ptr [esi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00430ed0_263:
        pop edi
        pop esi
        mov eax, ebx
        pop ebp
        pop ebx
        add esp, 0xb0
        ret 0x24
    }
}
}
