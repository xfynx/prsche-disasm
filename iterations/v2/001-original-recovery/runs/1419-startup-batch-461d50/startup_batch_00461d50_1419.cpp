// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00461d50_1419.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00461d50(unsigned int) {
    __asm {
        sub esp, 0x18
        push ebx
        push ebp
        mov ebp, dword ptr [esp + 0x24]
        mov eax, ebp
        shl eax, 5
        add eax, ebp
        lea ebx, [ebp + eax*2]
        shl ebx, 2
        movsx ecx, word ptr [ebx + view_slot_table_00627e80+0xbc]
        shl ecx, 4
        add ecx, offset view_mode_camera_presets_005cf610
        mov edx, dword ptr [ecx]
        mov dword ptr [esp + 0x14], edx
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x18], eax
        mov eax, dword ptr [frame_reset_word_00606a98]
        mov ecx, dword ptr [ecx + 8]
        test eax, eax
        mov dword ptr [esp + 0x1c], ecx
        je L_00461d50_051
        mov eax, dword ptr [fe_loop_word_00606870]
        test eax, eax
        je L_00461d50_120
L_00461d50_051:
        mov eax, dword ptr [entry_fe_frame_word_00606ad4]
        test eax, eax
        jne L_00461d50_120
        push esi
        mov esi, dword ptr [ebx + view_slot_table_00627e80]
        push edi
        add esi, 0x364
        lea edi, [ebx + view_slot_table_00627e80+0x7c]
        mov ecx, 9
        rep movsd
        mov eax, dword ptr [ebx + view_slot_table_00627e80]
        lea edx, [esp + 0x10]
        add eax, 0x364
        push edx
        lea ecx, [esp + 0x20]
        push eax
        push ecx
        push 1
        call transform_vectors_00532a40
        mov ecx, dword ptr [ebx + view_slot_table_00627e80]
        lea edx, [ebx + view_slot_table_00627e80+0x14]
        lea eax, [esp + 0x20]
        push edx
        add ecx, 0x330
        push eax
        push ecx
        push 1
        call vec3_add_batch_00532300
        push ebp
        call callee_004611c0
        mov eax, dword ptr [ebx + view_slot_table_00627e80]
        lea edx, [esp + 0x34]
        add eax, 0x364
        push edx
        lea ecx, [esp + 0x44]
        push eax
        push ecx
        push 1
        call transform_vectors_00532a40
        mov edx, dword ptr [ebx + view_slot_table_00627e80]
        add esp, 0x34
        fld dword ptr [esp + 0x10]
        fadd dword ptr [edx + 0x330]
        pop edi
        pop esi
        fstp dword ptr [ebx + view_slot_table_00627e80+0x24]
        mov eax, dword ptr [ebx + view_slot_table_00627e80]
        fld dword ptr [esp + 0xc]
        fadd dword ptr [eax + 0x334]
        fstp dword ptr [ebx + view_slot_table_00627e80+0x28]
        mov ecx, dword ptr [ebx + view_slot_table_00627e80]
        fld dword ptr [esp + 0x10]
        fadd dword ptr [ecx + 0x338]
        fstp dword ptr [ebx + view_slot_table_00627e80+0x2c]
L_00461d50_120:
        pop ebp
        pop ebx
        add esp, 0x18
        ret
    }
}
}
