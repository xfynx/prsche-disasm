// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00461590_1422.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00461590(std::uint32_t) {
    __asm {
        sub esp, 0x28
        mov eax, dword ptr [frame_reset_word_00606a98]
        mov dword ptr [esp + 0x1c], 0
        test eax, eax
        mov dword ptr [esp + 0x20], 0x40400000
        mov dword ptr [esp + 0x24], 0xc1200000
        je L_00461590_031
        mov eax, dword ptr [fe_loop_word_00606870]
        test eax, eax
        je L_00461590_1a3
L_00461590_031:
        mov eax, dword ptr [entry_fe_frame_word_00606ad4]
        test eax, eax
        jne L_00461590_1a3
        push esi
        push edi
        mov edi, dword ptr [esp + 0x34]
        mov eax, edi
        shl eax, 5
        add eax, edi
        lea esi, [edi + eax*2]
        shl esi, 2
        test byte ptr [esi + view_slot_table_00627e80+0xc3], 1
        je L_00461590_062
        mov dword ptr [esp + 0x2c], 0x41200000
L_00461590_062:
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        lea ecx, [esp + 0x18]
        push ebx
        add edx, 0x3b8
        push ecx
        lea eax, [esp + 0x2c]
        push edx
        push eax
        push 1
        call transform_vectors_00532a40
        mov ecx, dword ptr [esp + 0x30]
        lea eax, [esp + 0x48]
        mov dword ptr [esp + 0x48], ecx
        mov edx, ecx
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        push eax
        add ecx, 0x330
        mov dword ptr [esp + 0x20], edx
        push ecx
        push edi
        call view_slot_height_query_00461370
        lea edx, [esp + 0x28]
        lea ebx, [esi + view_slot_table_00627e80+0x24]
        push edx
        push ebx
        push edi
        call view_slot_height_query_00461370
        fld dword ptr [esp + 0x60]
        fcomp dword ptr [esp + 0x34]
        add esp, 0x28
        fnstsw ax
        test ah, 1
        je L_00461590_0d5
        mov eax, dword ptr [esp + 0x38]
        mov dword ptr [esp + 0x20], eax
        jmp L_00461590_0dd
L_00461590_0d5:
        mov ecx, dword ptr [esp + 0xc]
        mov dword ptr [esp + 0x20], ecx
L_00461590_0dd:
        fld dword ptr [esp + 0x1c]
        lea eax, [esi + view_slot_table_00627e80+0x8]
        mov edx, eax
        mov ecx, dword ptr [edx]
        mov dword ptr [esp + 0x10], ecx
        fsub dword ptr [esp + 0x10]
        mov ecx, dword ptr [edx + 4]
        mov dword ptr [esp + 0x14], ecx
        fmul dword ptr [startup_blend_scale_005b3f50]
        mov edx, dword ptr [edx + 8]
        mov dword ptr [esp + 0x18], edx
        fadd dword ptr [esp + 0x10]
        fstp dword ptr [eax]
        fld dword ptr [esp + 0x20]
        fsub dword ptr [esp + 0x14]
        fmul dword ptr [startup_blend_scale_005b3f50]
        fadd dword ptr [esp + 0x14]
        fstp dword ptr [esi + view_slot_table_00627e80+0xc]
        fld dword ptr [esp + 0x24]
        fsub dword ptr [esp + 0x18]
        fmul dword ptr [startup_blend_scale_005b3f50]
        fadd dword ptr [esp + 0x18]
        fstp dword ptr [esi + view_slot_table_00627e80+0x10]
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [ecx + 0x330]
        fadd dword ptr [eax]
        fstp dword ptr [ebx]
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        pop ebx
        fld dword ptr [edx + 0x334]
        fadd dword ptr [esi + view_slot_table_00627e80+0xc]
        fstp dword ptr [esi + view_slot_table_00627e80+0x28]
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [eax + 0x338]
        fadd dword ptr [esi + view_slot_table_00627e80+0x10]
        fstp dword ptr [esi + view_slot_table_00627e80+0x2c]
        mov al, byte ptr [esi + view_slot_table_00627e80+0xc2]
        test al, al
        jne L_00461590_18f
        mov byte ptr [esi + view_slot_table_00627e80+0xc1], 0x32
L_00461590_18f:
        mov cl, byte ptr [esi + view_slot_table_00627e80+0xc0]
        pop edi
        and cl, 0xfb
        or cl, 0x7a
        mov byte ptr [esi + view_slot_table_00627e80+0xc0], cl
        pop esi
L_00461590_1a3:
        add esp, 0x28
        ret
    }
}
}
