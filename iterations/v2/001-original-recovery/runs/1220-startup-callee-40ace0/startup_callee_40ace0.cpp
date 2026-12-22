// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_40ace0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0040ace0() {
    __asm {
        push 0
        push 0x104
        push 0x5cc35c
        call allocate_00531ca0
        add esp, 0xc
        mov dword ptr [startup_buffer_005e6e30], eax
        jmp L_0040ace0_020
        nop
        nop
L_0040ace0_020:
        mov eax, dword ptr [data_0065b2a8]
        sub esp, 0x80
        lea ecx, [esp + 0x10]
        push esi
        push edi
        push eax
        push offset startup_text_005cc364
        push ecx
        call formatter_entry_005a0fbf
        push 1
        lea edx, [esp + 0x28]
        push 0
        push edx
        call child_004a54f0
        mov esi, eax
        push esi
        call tiny_pop_004a55d0
        add esp, 0x1c
        mov edi, offset startup_table_005e6d88+4
L_0040ace0_05b:
        push esi
        call tiny_pop_004a55d0
        shl eax, 5
        push esi
        mov dword ptr [edi - 4], eax
        call tiny_pop_004a55d0
        push esi
        mov dword ptr [edi], eax
        call tiny_pop_004a55d0
        push esi
        mov dword ptr [edi + 4], eax
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fcom dword ptr [startup_const_005b23f0]
        add esp, 0x14
        fnstsw ax
        test ah, 1
        je L_0040ace0_09c
        fstp st(0)
        fld dword ptr [startup_const_005b242c]
L_0040ace0_09c:
        fmul dword ptr [startup_const_005b2644]
        add edi, 0x10
        cmp edi, offset startup_table_005e6d88+0x64
        fdivr dword ptr [startup_const_005b24a8]
        fstp dword ptr [edi - 8]
        jl L_0040ace0_05b
        mov eax, dword ptr [application_state_006573e8 + 0x4]
        test eax, eax
        jne L_0040ace0_11f
        mov eax, dword ptr [startup_count_005e8bf8]
        test eax, eax
        jle L_0040ace0_11f
        mov eax, dword ptr [startup_owner_005e8bd4]
        push ebx
        xor edi, edi
        mov ecx, dword ptr [eax + 0x558]
        mov ebx, dword ptr [ecx]
L_0040ace0_0d8:
        push esi
        call tiny_pop_004a55d0
        push esi
        mov dword ptr [esp + 0x18], eax
        call tiny_pop_004a55d0
        push esi
        mov dword ptr [esp + 0x20], eax
        call tiny_pop_004a55d0
        add esp, 0xc
        cmp edi, ebx
        mov dword ptr [esp + 0x18], eax
        jne L_0040ace0_116
        mov edx, dword ptr [application_state_006573e8 + 0xc]
        mov eax, dword ptr [esp + edx*4 + 0x10]
        push eax
        call startup_float_004a53f0
        fstp dword ptr [application_state_006573e8 + 0x28]
        add esp, 4
L_0040ace0_116:
        inc edi
        cmp edi, 0x16
        jl L_0040ace0_0d8
        pop ebx
        jmp L_0040ace0_13c
L_0040ace0_11f:
        mov edi, 0x16
L_0040ace0_124:
        push esi
        call tiny_pop_004a55d0
        push esi
        call tiny_pop_004a55d0
        push esi
        call tiny_pop_004a55d0
        add esp, 0xc
        dec edi
        jne L_0040ace0_124
L_0040ace0_13c:
        mov dword ptr [startup_flag_005cc358], 0x3f800000
        mov edi, 0xc
L_0040ace0_14b:
        push esi
        call tiny_pop_004a55d0
        push esi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        push esi
        fstp st(0)
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        add esp, 0x14
        dec edi
        fstp st(0)
        jne L_0040ace0_14b
        push esi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        add esp, 8
        xor eax, eax
        mov dword ptr [esp + 8], eax
L_0040ace0_188:
        fild dword ptr [esp + 8]
        mov ecx, dword ptr [startup_buffer_005e6e30]
        inc eax
        cmp eax, 0x41
        mov dword ptr [esp + 8], eax
        fmul st,st(1)
        fmul dword ptr [startup_const_005b2404]
        fmul dword ptr [startup_const_005b2640]
        fsubr dword ptr [startup_const_005b24a8]
        fstp dword ptr [ecx + eax*4 - 4]
        jl L_0040ace0_188
        push 0x10
        push offset startup_block_005e6e00
        push esi
        fstp st(0)
        call startup_read_004a55e0
        push 0x10
        push offset startup_block_005e6e10
        push esi
        call startup_read_004a55e0
        push 0x10
        push offset startup_block_005e6e20
        push esi
        call startup_read_004a55e0
        push esi
        call child_004a55a0
        add esp, 0x28
        pop edi
        pop esi
        add esp, 0x80
        ret
    }
}
}
