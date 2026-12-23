// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042e710_1663.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042e710(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x1c
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        call sink_00420920
        mov ebx, eax
        mov ebp, edx
        call sink_00420c80
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x18], edx
        call sink_00420920
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], edx
        call sink_00420be0
        mov ecx, dword ptr [data_00657dc0]
        mov dword ptr [esp + 0x28], edx
        test ecx, ecx
        jne L_0042e710_04b
        mov ecx, dword ptr [data_00657df4]
        mov dword ptr [esp + 0x10], ecx
        jmp L_0042e710_055
L_0042e710_04b:
        mov edx, dword ptr [data_00657df8]
        mov dword ptr [esp + 0x10], edx
L_0042e710_055:
        mov edx, dword ptr [data_00657e1c]
        fild dword ptr [data_00657e18]
        movsx ecx, word ptr [data_00628a28]
        fmul dword ptr [data_005b3060]
        push edx
        mov edx, dword ptr [esp + 0x1c]
        push ebp
        push ebx
        push edx
        mov edx, dword ptr [esp + 0x24]
        push edx
        push ecx
        mov edx, dword ptr [data_00657e00]
        mov ebx, dword ptr [data_00657dfc]
        fstp dword ptr [esp]
        fild dword ptr [data_00657e14]
        push ecx
        mov edi, dword ptr [ecx*4 + data_005ccf0c]
        fstp dword ptr [esp]
        push edx
        mov edx, dword ptr [ebx*8 + data_005ccf1c]
        push edx
        mov edx, dword ptr [ebx*8 + data_005ccf18]
        push edx
        mov edx, dword ptr [esp + 0x48]
        push edx
        mov edx, dword ptr [esp + 0x48]
        push edx
        mov edx, dword ptr [esp + 0x58]
        push 0x420be0
        push 0x4207c0
        push edx
        mov edx, dword ptr [data_00657dc0]
        push eax
        mov eax, dword ptr [esp + 0x50]
        push ebx
        push edi
        push 5
        push edi
        push eax
        lea eax, [ecx + edx*2]
        mov ecx, dword ptr [eax*4 + data_005ccefc]
        push ecx
        push 0
        push offset data_005ccf94
        mov ecx, esi
        call sink_004212a0
        mov dword ptr [esi], 0x5b3020
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x1c
        ret
    }
}
}
