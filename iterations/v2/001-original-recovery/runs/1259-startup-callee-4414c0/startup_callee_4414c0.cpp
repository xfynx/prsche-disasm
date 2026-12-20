// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4414c0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_004414c0(void* self, void* unused_edx, void* first, std::uint32_t second, std::uint32_t third, std::uint32_t fourth) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        call startup_base_ctor_004377f0
        lea edi, [esi + 0xbc]
        lea ebp, [esi + 0xc]
        push edi
        mov ecx, ebp
        call startup_component_a_0044fdd0
        xor ebx, ebx
        push 0x28
        mov dword ptr [esi + 0x78], ebx
        mov dword ptr [esi + 0x7c], ebx
        mov dword ptr [esi + 0x80], ebx
        mov dword ptr [esi + 0x84], ebx
        mov dword ptr [esi + 0x88], ebx
        mov dword ptr [esi + 0x8c], ebx
        mov dword ptr [esi + 0x98], ebx
        mov dword ptr [esi + 0x9c], ebx
        mov dword ptr [esi + 0xa0], ebx
        mov dword ptr [esi + 0xa4], 2
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_004414c0_081
        mov ecx, dword ptr [render_display_00628130]
        mov edx, dword ptr [esp + 0x2c]
        push edx
        mov ecx, dword ptr [ecx + 0x74]
        push ecx
        mov ecx, eax
        call startup_component_b_0044a5e0
        jmp L_004414c0_083
L_004414c0_081:
        xor eax, eax
L_004414c0_083:
        mov dword ptr [esi + 0xac], eax
        mov dword ptr [esi + 0xb0], ebx
        mov dword ptr [esi + 0xb4], ebx
        mov dword ptr [esi + 0xb8], ebx
        mov eax, dword ptr [esi + 0xac]
        mov ecx, edi
        push eax
        push 0x43617220
        call startup_component_c_00489160
        mov ecx, dword ptr [esp + 0x20]
        mov dword ptr [edi], 0x5b384c
        mov dword ptr [esi + 0xf4], ecx
        lea ecx, [esi + 0x2dc]
        mov dword ptr [esi + 0xec], ebx
        mov dword ptr [esi + 0xf0], ebx
        call startup_component_d_00440780
        mov edi, dword ptr [esp + 0x24]
        mov edx, dword ptr [esp + 0x2c]
        mov eax, 1
        cmp edi, ebx
        mov dword ptr [esi + 0x480], edx
        mov dword ptr [esi], 0x5b37f0
        mov dword ptr [ebp], 0x5b37d0
        mov byte ptr [esi + 0x470], bl
        mov dword ptr [esi + 0x2c0], eax
        mov dword ptr [esi + 0x2c4], eax
        mov dword ptr [esi + 0x2c8], 2
        mov byte ptr [esi + 0x2cc], bl
        mov byte ptr [esi + 0x471], bl
        mov dword ptr [esi + 0x2d0], ebx
        mov dword ptr [esi + 0x64], ebx
        jbe L_004414c0_1b5
        lea eax, [edi + edi*2]
        shl eax, 2
        push eax
        call application_allocate_array_0059eff0
        mov ecx, edi
        mov dword ptr [esi + 0x2d0], eax
        shl ecx, 4
        push ecx
        call application_allocate_array_0059eff0
        add esp, 8
        cmp eax, ebx
        je L_004414c0_170
        lea edx, [edi - 1]
        cmp edx, ebx
        jl L_004414c0_172
        lea ecx, [eax + 8]
        inc edx
L_004414c0_15d:
        mov dword ptr [ecx - 8], ebx
        mov dword ptr [ecx - 4], ebx
        mov dword ptr [ecx], ebx
        mov dword ptr [ecx + 4], ebx
        add ecx, 0x10
        dec edx
        jne L_004414c0_15d
        jmp L_004414c0_172
L_004414c0_170:
        xor eax, eax
L_004414c0_172:
        cmp edi, ebx
        mov dword ptr [esi + 0x64], eax
        jbe L_004414c0_1b5
        mov dword ptr [esp + 0x14], 0
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0x18], 0
        xor eax, eax
L_004414c0_197:
        mov edx, dword ptr [esi + 0x2d0]
        mov ebp, dword ptr [esp + 0x10]
        add edx, eax
        add eax, 0xc
        dec edi
        mov dword ptr [edx], ebp
        mov ebp, dword ptr [esp + 0x18]
        mov dword ptr [edx + 4], ecx
        mov dword ptr [edx + 8], ebp
        jne L_004414c0_197
L_004414c0_1b5:
        mov edi, dword ptr [esp + 0x28]
        mov dword ptr [esi + 0x2d4], ebx
        cmp edi, ebx
        mov dword ptr [esi + 0x2d8], ebx
        jbe L_004414c0_20e
        push edi
        call application_allocate_array_0059eff0
        mov dword ptr [esi + 0x2d4], eax
        lea eax, [edi*4]
        push eax
        call application_allocate_array_0059eff0
        mov dword ptr [esi + 0x2d8], eax
        add esp, 8
        xor eax, eax
        cmp edi, ebx
        jbe L_004414c0_20e
L_004414c0_1f1:
        mov ecx, dword ptr [esi + 0x2d4]
        inc eax
        cmp eax, edi
        mov byte ptr [ecx + eax - 1], bl
        mov edx, dword ptr [esi + 0x2d8]
        mov dword ptr [edx + eax*4 - 4], 0x3f800000
        jb L_004414c0_1f1
L_004414c0_20e:
        mov dword ptr [esi + 0x90], ebx
        mov dword ptr [esi + 0x94], ebx
        mov byte ptr [esi + 0x47c], bl
        mov eax, dword ptr [startup_list_head_006115f0]
        mov dword ptr [esi + 0x474], eax
        mov dword ptr [startup_list_head_006115f0], esi
        mov eax, dword ptr [esi + 0x474]
        mov dword ptr [esi + 0x478], ebx
        cmp eax, ebx
        je L_004414c0_247
        mov dword ptr [eax + 0x478], esi
L_004414c0_247:
        mov dword ptr [esp + 0x10], 0
        mov edx, dword ptr [esp + 0x10]
        lea ecx, [esi + 0x2b0]
        mov dword ptr [esp + 0x14], 0x3f800000
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0xf8], ebx
        mov dword ptr [ecx], edx
        mov dword ptr [esp + 0x18], 0
        mov edx, dword ptr [esp + 0x18]
        pop edi
        mov dword ptr [ecx + 4], eax
        mov eax, esi
        pop esi
        pop ebp
        mov dword ptr [ecx + 8], edx
        pop ebx
        add esp, 0xc
        ret 0x10
    }
}
}
