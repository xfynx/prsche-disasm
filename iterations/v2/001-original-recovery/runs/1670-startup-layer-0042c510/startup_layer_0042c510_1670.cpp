// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042c510_1670.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042c510(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x28
        push ebx
        push esi
        push edi
        mov esi, ecx
        call sink_00420a70
        mov edi, eax
        mov ebx, edx
        call sink_00420c10
        push 0
        push 1
        push 0
        push 1
        push 0
        push ebx
        push edi
        push edx
        push eax
        mov ecx, esi
        call sink_00433f90
        push 0x14
        mov dword ptr [esi + 0xc8], 0
        mov dword ptr [esi], offset data_005b2e98
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_0042c510_068
        push ebp
        call sink_00420a70
        mov ebx, eax
        mov ebp, edx
        call sink_00420c10
        push ebp
        push ebx
        push edx
        push eax
        mov ecx, edi
        call sink_0042c860
        pop ebp
        jmp L_0042c510_06a
L_0042c510_068:
        xor eax, eax
L_0042c510_06a:
        mov dword ptr [esi + 0xc4], eax
        call sink_00420c10
        push edx
        push eax
        call sink_004207a0
        add esp, 8
        call sink_00420c10
        mov ebx, edx
        mov edi, eax
        push ebx
        push edi
        mov ecx, esi
        call sink_004342e0
        mov ecx, dword ptr [esi + 0xc4]
        push ebx
        push edi
        mov eax, dword ptr [ecx]
        call dword ptr [eax + 0xc]
        call sink_00420c50
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x18], edx
        call sink_004209f0
        mov dword ptr [esp + 0xc], eax
        mov dword ptr [esp + 0x10], edx
        call sink_00420c50
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x28], edx
        call sink_004209f0
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], edx
        call sink_00420c50
        mov dword ptr [esp + 0x2c], eax
        mov edi, edx
        call sink_00420c50
        fld dword ptr [esp + 0x10]
        fadd dword ptr [esp + 0x18]
        push 0x477de800
        push 0x3f800000
        push ecx
        mov dword ptr [esp + 0x3c], edx
        fstp dword ptr [esp]
        fld dword ptr [esp + 0x28]
        fadd dword ptr [esp + 0x30]
        push ecx
        fstp dword ptr [esp]
        push edi
        push eax
        call sink_004691d0
        add esp, 0x18
        xor eax, eax
        xor ecx, ecx
        mov dword ptr [esi + 0xcc], eax
        mov dword ptr [esi + 0xd0], ecx
        mov eax, esi
        pop edi
        pop esi
        pop ebx
        add esp, 0x28
        ret
    }
}
}
