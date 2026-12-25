// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00483070_2144.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00483070(void* self, void* unused_edx, std::uint32_t arg) {
    __asm {
        push esi
        push edi
        mov esi, ecx
        push 0x1c
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00483070_01c
        push esi
        mov ecx, eax
        call callee_00475e80
        jmp L_00483070_01e
L_00483070_01c:
        xor eax, eax
L_00483070_01e:
        push 0xc
        mov dword ptr [esi + 0x14], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00483070_039
        push esi
        mov ecx, eax
        call callee_00474b90
        jmp L_00483070_03b
L_00483070_039:
        xor eax, eax
L_00483070_03b:
        mov dword ptr [esi + 0xc], eax
        mov eax, dword ptr [esi + 0x18]
        xor edi, edi
        test eax, eax
        jbe L_00483070_0b0
        xor edx, edx
L_00483070_049:
        mov eax, dword ptr [esi + 0x40]
        lea ecx, [eax + edx]
        mov al, byte ptr [eax + edx + 0x34]
        test al, al
        je L_00483070_0a5
        fld dword ptr [ecx + 4]
        fcomp dword ptr [frame_limit_005b47d8]
        fnstsw ax
        test ah, 0x41
        jne L_00483070_083
        fld dword ptr [ecx + 4]
        fcomp dword ptr [frame_limit_005b47d8]
        fnstsw ax
        test ah, 0x41
        jne L_00483070_083
        fld dword ptr [ecx + 4]
        fsub dword ptr [frame_step_005b2764]
        fstp dword ptr [ecx + 4]
L_00483070_083:
        mov ecx, dword ptr [esi + 0x40]
        fld dword ptr [ecx + edx + 4]
        fcomp dword ptr [frame_limit_005b47d8]
        lea ecx, [ecx + edx + 4]
        fnstsw ax
        test ah, 0x41
        je L_00483070_0a5
        fld dword ptr [ecx]
        fadd dword ptr [frame_step_005b2764]
        fstp dword ptr [ecx]
L_00483070_0a5:
        mov eax, dword ptr [esi + 0x18]
        inc edi
        add edx, 0x38
        cmp edi, eax
        jb L_00483070_049
L_00483070_0b0:
        pop edi
        pop esi
        ret 4
    }
}
}
