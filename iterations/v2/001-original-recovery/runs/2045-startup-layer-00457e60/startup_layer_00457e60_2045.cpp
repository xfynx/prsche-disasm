// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00457e60_2045.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00457e60(void* self, void* unused_edx, int arg1, char arg2) {
    __asm {
        push ecx
        push ebx
        mov bl, byte ptr [esp + 0x10]
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x18]
        cmp bl, 1
        mov esi, ecx
        je L_00457e60_01d
        cmp byte ptr [esi + 0x6700], 1
        jne L_00457e60_02c
L_00457e60_01d:
        push edi
        mov ecx, esi
        mov byte ptr [esi + 0x6700], 0
        call scene_splt_quad_init_00457920
L_00457e60_02c:
        cmp word ptr [record_00627f3c], 1
        jne L_00457e60_15b
        cmp bl, 1
        je L_00457e60_048
        cmp byte ptr [esi + 0x6700], 1
        jne L_00457e60_057
L_00457e60_048:
        push edi
        mov ecx, esi
        mov byte ptr [esi + 0x6700], 0
        call scene_splt_quad_init_00457920
L_00457e60_057:
        mov ebp, dword ptr [esi + 4]
        xor edi, edi
        lea eax, [esi + 0xc]
        lea ebx, [esi + 0x25bc]
        lea ebp, [ebp + ebp*2]
        lea ecx, [esi + 0x3894]
        cmp ebp, 0xf9
        jle L_00457e60_105
        mov dword ptr [esp + 0x10], 0xf9
        mov dword ptr [esp + 0x18], eax
        mov dword ptr [esp + 0x1c], ecx
L_00457e60_08b:
        mov ecx, dword ptr [esi + 0x670c]
        push ebx
        push 0
        call sky_row_set_aux_00468740
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esi + 0x670c]
        push eax
        push 0
        call sky_row_set_extra_00468780
        mov ecx, dword ptr [esp + 0x18]
        push 0xf9
        push ecx
        mov ecx, dword ptr [esi + 0x670c]
        call sky_row_set_primary_00468710
        mov ecx, dword ptr [esi + 0x670c]
        push -1
        call sky_row_draw_00468410
        mov eax, dword ptr [esp + 0x18]
        mov ecx, dword ptr [esp + 0x1c]
        add eax, 0xf90
        add edi, 0xf9
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [esp + 0x10]
        add eax, 0xf9
        add ebx, 0x7c8
        add ecx, 0x3e4
        cmp eax, ebp
        mov dword ptr [esp + 0x1c], ecx
        mov dword ptr [esp + 0x10], eax
        jl L_00457e60_08b
L_00457e60_105:
        cmp edi, ebp
        jge L_00457e60_15b
        mov ecx, dword ptr [esi + 0x670c]
        lea eax, [esi + 0x25bc]
        lea edx, [eax + edi*8]
        push edx
        push 0
        call sky_row_set_aux_00468740
        mov ecx, dword ptr [esi + 0x670c]
        lea eax, [esi + 0x3894]
        lea eax, [eax + edi*4]
        push eax
        push 0
        call sky_row_set_extra_00468780
        mov ecx, dword ptr [esi + 0x670c]
        sub ebp, edi
        shl edi, 4
        lea eax, [esi + 0xc]
        push ebp
        add edi, eax
        push edi
        call sky_row_set_primary_00468710
        mov ecx, dword ptr [esi + 0x670c]
        push -1
        call sky_row_draw_00468410
L_00457e60_15b:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 8
    }
}
}
