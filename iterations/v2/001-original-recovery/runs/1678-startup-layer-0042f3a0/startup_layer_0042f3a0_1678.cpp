// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042f3a0_1678.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042f3a0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x18
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        call sink_00420900
        mov ebx, eax
        mov ebp, edx
        call sink_00420c80
        mov dword ptr [esp + 0x18], eax
        mov dword ptr [esp + 0x1c], edx
        call sink_00420900
        mov dword ptr [esp + 0x10], eax
        mov dword ptr [esp + 0x14], edx
        call sink_00420bd0
        movsx ecx, word ptr [data_00628a28]
        fild dword ptr [data_00657e0c]
        mov dword ptr [esp + 0x24], edx
        mov edx, dword ptr [data_00657e10]
        fmul dword ptr [data_005b3060]
        push edx
        mov edx, dword ptr [esp + 0x20]
        push ebp
        push ebx
        push edx
        mov edx, dword ptr [esp + 0x28]
        shl ecx, 2
        push edx
        push ecx
        mov edx, dword ptr [data_00657e00]
        mov ebx, dword ptr [data_00657dfc]
        fstp dword ptr [esp]
        fild dword ptr [data_00657e08]
        push ecx
        mov edi, dword ptr [ecx + data_005ccfd4]
        mov ecx, dword ptr [ecx + data_005ccfcc]
        fstp dword ptr [esp]
        push edx
        mov edx, dword ptr [ebx*8 + data_005ccfe4]
        push edx
        mov edx, dword ptr [ebx*8 + data_005ccfe0]
        push edx
        mov edx, dword ptr [esp + 0x3c]
        push edx
        mov edx, dword ptr [esp + 0x3c]
        push edx
        mov edx, dword ptr [esp + 0x54]
        push 0x420bd0
        push 0x420760
        push edx
        push eax
        mov eax, dword ptr [data_00657e04]
        push ebx
        push edi
        push 5
        push edi
        push eax
        push ecx
        push 0
        push offset data_005ccf94
        mov ecx, esi
        call sink_004212a0
        push 0x34
        mov dword ptr [esi], 0x5b3098
        xor ebx, ebx
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_0042f3a0_107
        push ebp
        push 1
        push ebp
        xor eax, eax
        push ebx
        push eax
        push eax
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_004205e0
        push eax
        mov ecx, edi
        call sink_00430ed0
        jmp L_0042f3a0_109
L_0042f3a0_107:
        xor eax, eax
L_0042f3a0_109:
        push 0x34
        mov dword ptr [esi + 0xa9c8], eax
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_0042f3a0_144
        push 0
        push 0
        push ebp
        xor eax, eax
        push ebx
        push eax
        push eax
        call sink_00420490
        push eax
        call sink_004204b0
        push eax
        call sink_00420600
        push eax
        mov ecx, edi
        call sink_00430ed0
        jmp L_0042f3a0_146
L_0042f3a0_144:
        xor eax, eax
L_0042f3a0_146:
        mov dword ptr [esi + 0xa9c4], eax
        mov byte ptr [esi + 0xa9cc], 0
        call sink_00420bd0
        push edx
        push eax
        mov ecx, esi
        call sink_0042f590
        mov edx, dword ptr [data_0065741c]
        pop edi
        mov eax, dword ptr [edx*4 + data_005e8e2c]
        mov eax, dword ptr [eax + 0xee0]
        mov dword ptr [esp + 0x14], eax
        add eax, 0xfffffd12
        mov dword ptr [esp + 0xc], eax
        mov eax, esi
        fild dword ptr [esp + 0xc]
        fidiv dword ptr [esp + 0x14]
        fstp dword ptr [esi + 0xa9d0]
        pop esi
        pop ebp
        pop ebx
        add esp, 0x18
        ret
    }
}
}
