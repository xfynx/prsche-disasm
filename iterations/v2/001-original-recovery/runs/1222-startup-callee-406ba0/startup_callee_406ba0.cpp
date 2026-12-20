// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_406ba0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00406ba0(void* object) {
    __asm {
        push ebx
        push esi
        push edi
        mov edi, dword ptr [esp + 0x10]
        push edi
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [startup_state_005e6d08], eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [startup_state_005e6d0c], eax
        call tiny_pop_004a55d0
        push edi
        mov dword ptr [startup_state_005e6d10], eax
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [startup_value_005e6d14]
        push edi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [startup_value_005e6d18]
        add esp, 0x1c
        xor ebx, ebx
L_00406ba0_051:
        test ebx, ebx
        mov esi, offset startup_block_005e6d1c
        je L_00406ba0_05f
        mov esi, offset startup_block_005e6d48
L_00406ba0_05f:
        push edi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [esi]
        push edi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [esi + 4]
        push edi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [esi + 8]
        push edi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [esi + 0xc]
        push edi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [esi + 0x10]
        push edi
        call tiny_pop_004a55d0
        mov dword ptr [esp + 0x3c], eax
        push edi
        fild dword ptr [esp + 0x40]
        fmul dword ptr [startup_const_005b25b8]
        fstp dword ptr [esi + 0x14]
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [esi + 0x18]
        push edi
        call tiny_pop_004a55d0
        mov dword ptr [esp + 0x48], eax
        push edi
        fild dword ptr [esp + 0x4c]
        fmul dword ptr [startup_const_005b25b8]
        fstp dword ptr [esi + 0x1c]
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [esi + 0x20]
        add esp, 0x40
        push edi
        call tiny_pop_004a55d0
        push eax
        call startup_float_004a53f0
        fstp dword ptr [esi + 0x24]
        push edi
        call tiny_pop_004a55d0
        mov dword ptr [esp + 0x1c], eax
        add esp, 0xc
        fild dword ptr [esp + 0x10]
        inc ebx
        cmp ebx, 2
        fmul dword ptr [startup_const_005b25b8]
        fstp dword ptr [esi + 0x28]
        jl L_00406ba0_051
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
