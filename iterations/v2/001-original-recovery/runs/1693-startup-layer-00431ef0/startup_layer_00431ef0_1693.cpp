// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00431ef0_1693.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00431ef0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        call sink_00420970
        mov edi, eax
        mov ebp, edx
        call sink_00420bf0
        xor ebx, ebx
        mov ecx, esi
        push ebx
        push 1
        push ebx
        push 1
        push ebx
        push ebp
        push edi
        push edx
        push eax
        call sink_00433f90
        mov ecx, esi
        mov dword ptr [esi + 0xc8], ebx
        mov byte ptr [esi + 0x108], bl
        mov byte ptr [esi + 0x109], bl
        mov byte ptr [esi + 0x14a], bl
        mov dword ptr [esi], 0x5b3248
        call sink_00432230
        mov eax, offset data_0060d4e4
        mov ecx, 0xfc
L_00431ef0_05a:
        mov dword ptr [eax - 8], ebx
        mov dword ptr [eax], 0x3f800000
        add eax, 0x10
        dec ecx
        jne L_00431ef0_05a
        push 0x14
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        mov dword ptr [esp + 0x10], eax
        je L_00431ef0_098
        call sink_00420970
        mov edi, eax
        mov ebp, edx
        call sink_00420bf0
        mov ecx, dword ptr [esp + 0x10]
        push ebp
        push edi
        push edx
        push eax
        call sink_0042c860
        jmp L_00431ef0_09a
L_00431ef0_098:
        xor eax, eax
L_00431ef0_09a:
        mov dword ptr [esi + 0xc4], eax
        call sink_00420450
        mov dword ptr [esi + 0xcc], eax
        call sink_00420450
        push 0x34
        mov dword ptr [esi + 0xd0], eax
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_00431ef0_100
        call sink_00420970
        mov ebp, eax
        mov dword ptr [esp + 0x18], edx
        call sink_00420bf0
        mov ecx, dword ptr [esp + 0x18]
        push ebx
        push ebx
        push ecx
        push ebp
        push edx
        push eax
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420620
        push eax
        mov ecx, edi
        call sink_00430ed0
        mov dword ptr [data_0060d4d4], eax
        jmp L_00431ef0_106
L_00431ef0_100:
        mov dword ptr [data_0060d4d4], ebx
L_00431ef0_106:
        call sink_00420970
        push 0x34
        mov ebp, eax
        mov dword ptr [esp + 0x1c], edx
        xor edi, edi
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_00431ef0_14c
        mov edx, dword ptr [esp + 0x18]
        push edi
        push edi
        push edx
        push ebp
        push ebx
        push edi
        call sink_00420490
        push eax
        call sink_004204b0
        push eax
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_00431ef0_14e
L_00431ef0_14c:
        xor eax, eax
L_00431ef0_14e:
        push 0x34
        mov dword ptr [esi + 0xd4], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_00431ef0_18f
        mov eax, dword ptr [esp + 0x18]
        push 0
        push 0
        push eax
        push ebp
        push ebx
        push edi
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_00431ef0_191
L_00431ef0_18f:
        xor eax, eax
L_00431ef0_191:
        push 0x34
        mov dword ptr [esi + 0xd8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        mov dword ptr [esp + 0x10], eax
        test eax, eax
        je L_00431ef0_1d2
        mov ecx, dword ptr [esp + 0x18]
        push 0
        push 0
        push ecx
        push ebp
        push ebx
        push edi
        call sink_00420490
        push eax
        call sink_004204b0
        push eax
        call sink_004205e0
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_00431ef0_1d4
L_00431ef0_1d2:
        xor eax, eax
L_00431ef0_1d4:
        mov ebp, 9
        push 0x10c
        mov dword ptr [esi + 0xdc], eax
        mov dword ptr [esp + 0x1c], ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00431ef0_212
        push 0
        push 0
        push 1
        mov edx, ebp
        push 1
        push edx
        push ebp
        push ebx
        push edi
        push 0
        push offset data_005cd198
        mov ecx, eax
        call callee_00422df0
        jmp L_00431ef0_214
L_00431ef0_212:
        xor eax, eax
L_00431ef0_214:
        push 0x10c
        mov dword ptr [esi + 0xe0], eax
        mov ebp, 0x1c
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00431ef0_251
        push 0
        push 0
        push 1
        mov ecx, 0x3f
        push 1
        push ecx
        push ebp
        push ebx
        push edi
        push 0
        push offset data_005cd198
        mov ecx, eax
        call callee_00422df0
        jmp L_00431ef0_253
L_00431ef0_251:
        xor eax, eax
L_00431ef0_253:
        mov dword ptr [esi + 0xe4], eax
        call sink_00420bf0
        push edx
        push eax
        mov ecx, esi
        call sink_00432880
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
