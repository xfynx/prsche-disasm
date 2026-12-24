// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004284d0_1687.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004284d0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x24
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        call sink_00420a50
        mov edi, eax
        mov ebx, edx
        call sink_00420c00
        push 0
        push 0
        push 0
        push 0
        push 0
        push ebx
        push edi
        push edx
        push eax
        mov ecx, esi
        call sink_00433f90
        mov dword ptr [esi], 0x5b2c34
        call sink_00420c90
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x20], edx
        call sink_00420c90
        mov dword ptr [esp + 0x24], eax
        mov dword ptr [esp + 0x28], edx
        call sink_00420c00
        mov ebx, eax
        mov dword ptr [esp + 0x30], edx
        call sink_00420c00
        mov dword ptr [esp + 0x2c], eax
        mov ebp, edx
        call sink_00420a50
        mov edi, eax
        mov dword ptr [esp + 0x30], edx
        call sink_00420c90
        mov ecx, eax
        mov eax, edi
        sub eax, ecx
        mov dword ptr [esp + 0x30], edx
        cdq
        sub eax, edx
        mov edi, eax
        sar edi, 1
        add edi, ebx
        call sink_004205c0
        mov ebx, eax
        push 0x10c
        add ebx, ebp
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_004284d0_0c3
        mov ecx, dword ptr [esp + 0x28]
        mov edx, dword ptr [esp + 0x1c]
        push 0
        push 0
        push 0
        push 0
        push ecx
        push edx
        push ebx
        push edi
        push 0
        push offset data_005ccce0
        mov ecx, eax
        call callee_00422df0
        jmp L_004284d0_0c5
L_004284d0_0c3:
        xor eax, eax
L_004284d0_0c5:
        push 0x34
        mov dword ptr [esi + 0xc4], eax
        xor ebx, ebx
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_004284d0_102
        push ebp
        push ebp
        push ebp
        xor eax, eax
        push ebx
        push eax
        push eax
        call sink_00420490
        push eax
        call sink_004204b0
        push eax
        call sink_004205e0
        push eax
        mov ecx, edi
        call sink_00430ed0
        jmp L_004284d0_104
L_004284d0_102:
        xor eax, eax
L_004284d0_104:
        mov dword ptr [esi + 0xc8], eax
        call sink_00420c00
        push edx
        push eax
        call sink_00420780
        add esp, 8
        call sink_00420c00
        mov ebx, edx
        mov edi, eax
        push ebx
        push edi
        mov ecx, esi
        call sink_004342e0
        mov eax, ebx
        lea ecx, [edi + 2]
        add eax, 2
        push 0
        push eax
        push ecx
        mov ecx, dword ptr [esi + 0xc4]
        mov dword ptr [esp + 0x38], edi
        call sink_00423af0
        call sink_00420a50
        mov dword ptr [esp + 0x2c], eax
        lea eax, [esp + 0x14]
        mov ebp, edx
        lea ecx, [esp + 0x18]
        push eax
        lea edx, [esp + 0x20]
        push ecx
        lea eax, [esp + 0x2c]
        push edx
        push eax
        push 0x4710
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [esi + 0xc8]
        add esp, 8
        push eax
        call sink_00431400
        mov dword ptr [esp + 0x2c], edi
        mov dword ptr [esp + 0x30], ebx
        call sink_004205a0
        mov ebx, eax
        add ebx, edi
        call sink_004205c0
        sub ebp, eax
        mov dword ptr [esp + 0x10], ebp
        fild dword ptr [esp + 0x10]
        fsub dword ptr [esp + 0x14]
        fiadd dword ptr [esp + 0x30]
        call audio_stream_ftol_005a0f98
        mov ecx, dword ptr [esi + 0xc8]
        push eax
        push ebx
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 0xc]
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x24
        ret
    }
}
}
