// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00462980_1426.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00462980(std::uint32_t slot_index) {
    __asm {
        sub esp, 0x34
        mov eax, dword ptr [frame_reset_word_00606a98]
        mov dword ptr [esp + 0x1c], 0x3f800000
        test eax, eax
        mov dword ptr [esp + 0x20], 0x40000000
        mov dword ptr [esp + 0x24], 0x40400000
        je L_00462980_031
        mov eax, dword ptr [fe_loop_word_00606870]
        test eax, eax
        je L_00462980_1fa
L_00462980_031:
        mov eax, dword ptr [entry_fe_frame_word_00606ad4]
        test eax, eax
        jne L_00462980_1fa
        mov eax, dword ptr [entry_fe_word_00606a90]
        test eax, eax
        jne L_00462980_1fa
        push ebx
        push esi
        push edi
        mov edi, dword ptr [esp + 0x44]
        mov eax, edi
        lea edx, [esp + 0x14]
        shl eax, 5
        add eax, edi
        push edx
        lea esi, [edi + eax*2]
        lea eax, [esp + 0x1c]
        shl esi, 2
        push eax
        inc word ptr [esi + view_slot_table_00627e80+0xc6]
        movsx ecx, word ptr [esi + view_slot_table_00627e80+0xc6]
        mov dword ptr [esp + 0x4c], ecx
        lea ecx, [esp + 0x18]
        fild dword ptr [esp + 0x4c]
        push ecx
        fmul dword ptr [const_005b25b8]
        fstp dword ptr [esp + 0x1c]
        call callee_00532800
        fld dword ptr [esp + 0x20]
        fmul dword ptr [const_005b369c]
        mov dx, word ptr [esi + view_slot_table_00627e80+0xc6]
        add esp, 0xc
        sub edx, 0x100
        fstp dword ptr [esp + 0x34]
        fld dword ptr [esp + 0x18]
        fmul dword ptr [const_005b2460]
        test edx, 0x1ff
        fstp dword ptr [esp + 0x3c]
        jne L_00462980_0ce
        inc word ptr [esi + view_slot_table_00627e80+0xc4]
L_00462980_0ce:
        mov cx, word ptr [esi + view_slot_table_00627e80+0xc6]
        lea eax, [ecx - 0x80]
        and eax, 0x1ff
        cmp eax, 0x80
        jge L_00462980_129
        movsx ebx, word ptr [esi + view_slot_table_00627e80+0xc4]
        mov eax, ebx
        push ebp
        cdq
        mov ebp, 3
        idiv ebp
        lea eax, [ebx + 1]
        mov ebx, ebp
        pop ebp
        fld dword ptr [esp + edx*4 + 0x28]
        cdq
        idiv ebx
        and ecx, 0x7f
        movsx ecx, cx
        mov dword ptr [esp + 0x44], ecx
        fld dword ptr [esp + edx*4 + 0x28]
        fsub st,st(1)
        fild dword ptr [esp + 0x44]
        fmulp st(1),st
        fmul dword ptr [const_005b273c]
        fadd st,st(1)
        fstp dword ptr [esp + 0x38]
        fstp st(0)
        jmp L_00462980_140
L_00462980_129:
        movsx eax, word ptr [esi + view_slot_table_00627e80+0xc4]
        cdq
        mov ecx, 3
        idiv ecx
        fld dword ptr [esp + edx*4 + 0x28]
        fstp dword ptr [esp + 0x38]
L_00462980_140:
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        lea edx, [esp + 0x1c]
        add eax, 0x364
        push edx
        lea ecx, [esp + 0x38]
        push eax
        push ecx
        push 1
        call transform_vectors_00532a40
        mov edx, dword ptr [esp + 0x30]
        lea ecx, [esp + 0x54]
        mov dword ptr [esp + 0x54], edx
        mov eax, edx
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        push ecx
        add edx, 0x330
        mov dword ptr [esp + 0x20], eax
        push edx
        push edi
        call view_slot_height_query_00461370
        lea eax, [esp + 0x28]
        lea ebx, [esi + view_slot_table_00627e80+0x24]
        push eax
        push ebx
        push edi
        call view_slot_height_query_00461370
        fld dword ptr [esp + 0x6c]
        fcomp dword ptr [esp + 0x34]
        add esp, 0x28
        fnstsw ax
        test ah, 1
        je L_00462980_1b1
        mov ecx, dword ptr [esp + 0x44]
        mov dword ptr [esp + 0x20], ecx
        jmp L_00462980_1b9
L_00462980_1b1:
        mov edx, dword ptr [esp + 0xc]
        mov dword ptr [esp + 0x20], edx
L_00462980_1b9:
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        pop edi
        fld dword ptr [esp + 0x18]
        fadd dword ptr [eax + 0x330]
        fstp dword ptr [ebx]
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [esp + 0x1c]
        fadd dword ptr [ecx + 0x334]
        fstp dword ptr [esi + view_slot_table_00627e80+0x28]
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        fld dword ptr [esp + 0x20]
        fadd dword ptr [edx + 0x338]
        fstp dword ptr [esi + view_slot_table_00627e80+0x2c]
        pop esi
        pop ebx
L_00462980_1fa:
        add esp, 0x34
        ret
    }
}
}
