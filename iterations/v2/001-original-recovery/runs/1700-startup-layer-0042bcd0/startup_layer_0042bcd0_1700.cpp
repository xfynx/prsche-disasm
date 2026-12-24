// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042bcd0_1700.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0042bcd0(void* self, void* unused_edx, unsigned int arg3) {
    __asm {
        sub esp, 0x20
        push ebx
        push ebp
        push esi
        push edi
        push 1
        push 1
        push 1
        mov esi, ecx
        push 0x46d2
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2e04]
        mov edx, dword ptr [data_005b2e00]
        add esp, 8
        push eax
        mov eax, dword ptr [esp + 0x44]
        push eax
        push ecx
        push edx
        mov ecx, esi
        call sink_0041a510
        mov edi, dword ptr [startup_gate_flag_00657494]
        push 0x46bf
        test edi, edi
        setne al
        mov byte ptr [esi + 0x124], al
        mov edx, dword ptr [data_006573e8]
        cmp edx, 4
        lea edi, [esi + 0x14c]
        sete cl
        mov byte ptr [esi + 0x125], cl
        mov ecx, dword ptr [data_006577e4]
        test ecx, ecx
        setne dl
        mov byte ptr [esi + 0x148], dl
        mov dword ptr [esi], 0x5b2e60
        mov dword ptr [edi], 0x5b2e08
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x150], eax
        push 0x46c0
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x154], eax
        push 0x46c2
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        lea ebx, [esi + 0x15c]
        mov dword ptr [esi + 0x158], eax
        push 0x46bf
        mov dword ptr [ebx], 0x5b2e08
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x160], eax
        push 0x46c0
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x164], eax
        push 0x46c1
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x168], eax
        push 0x46c2
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x16c], eax
        lea ebp, [esi + 0x170]
        push 0x46bf
        mov dword ptr [ebp], 0x5b2e08
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x174], eax
        push 0x46c0
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x178], eax
        push 0x46c2
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x17c], eax
        push 0x46c3
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x180], eax
        mov dword ptr [esi + 0x184], 0x5b2e08
        push 0x46bf
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x188], eax
        push 0x46c0
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x18c], eax
        push 0x46c1
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x190], eax
        push 0x46c2
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x194], eax
        push 0x46c3
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov dword ptr [esi + 0x198], eax
        lea eax, [esp + 0x18]
        mov ecx, esi
        push eax
        call sink_0041b100
        mov edx, dword ptr [eax + 4]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [eax + 4]
        mov dword ptr [esp + 0x14], edx
        mov edx, ecx
        mov dword ptr [esp + 0x24], eax
        mov eax, dword ptr [data_005b2e04]
        mov dword ptr [esp + 0x20], edx
        mov edx, dword ptr [data_005b2e00]
        add edx, ecx
        mov ecx, dword ptr [esp + 0x14]
        add eax, ecx
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x2c], eax
        mov al, byte ptr [esi + 0x125]
        test al, al
        je L_0042bcd0_2d4
        mov al, byte ptr [esi + 0x148]
        test al, al
        jne L_0042bcd0_2d4
        mov al, byte ptr [esi + 0x124]
        push 0x7b0
        test al, al
        je L_0042bcd0_2b2
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_0042bcd0_358
        push ebp
        push offset data_005b2e30
        push 8
        push 5
        jmp L_0042bcd0_31f
L_0042bcd0_2b2:
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_0042bcd0_358
        lea ecx, [esi + 0x184]
        push ecx
        push offset data_005b2e44
        push 8
        push 6
        jmp L_0042bcd0_31f
L_0042bcd0_2d4:
        mov al, byte ptr [esi + 0x124]
        test al, al
        jne L_0042bcd0_304
        cmp dword ptr [data_006573e8], 3
        je L_0042bcd0_304
        push 0x7b0
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_0042bcd0_358
        push ebx
        push offset data_005b2e1c
        push 8
        push 5
        jmp L_0042bcd0_31f
L_0042bcd0_304:
        push 0x7b0
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_0042bcd0_358
        push edi
        push offset data_005b2e0c
        push 8
        push 4
L_0042bcd0_31f:
        mov ecx, dword ptr [esp + 0x30]
        sub esp, 0x10
        mov edx, esp
        mov dword ptr [edx], ecx
        mov ecx, dword ptr [esp + 0x44]
        mov dword ptr [edx + 4], ecx
        mov ecx, dword ptr [esp + 0x48]
        mov dword ptr [edx + 8], ecx
        mov ecx, dword ptr [esp + 0x4c]
        mov dword ptr [edx + 0xc], ecx
        mov ecx, eax
        call sink_0042e8b0
        mov dword ptr [esi + 0x120], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret 4
L_0042bcd0_358:
        xor eax, eax
        pop edi
        mov dword ptr [esi + 0x120], eax
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret 4
    }
}
}
