// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00421e00_1704.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00421e00(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x2c
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        call sink_004208a0
        mov edi, eax
        mov ebx, edx
        call sink_00420bb0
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
        push 0x34
        mov dword ptr [esi], 0x5b2b84
        xor edi, edi
        xor ebx, ebx
        call startup_network_allocate_0059ef90
        mov ebp, eax
        add esp, 4
        test ebp, ebp
        je L_00421e00_071
        push ebx
        mov eax, 0x14
        push ebx
        push eax
        mov eax, 0xa
        push eax
        push ebx
        push edi
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420620
        push eax
        mov ecx, ebp
        call sink_00430ed0
        jmp L_00421e00_073
L_00421e00_071:
        xor eax, eax
L_00421e00_073:
        push 0x34
        mov dword ptr [esi + 0xc8], eax
        call startup_network_allocate_0059ef90
        xor ebp, ebp
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_0bb
        push ebp
        mov eax, 0x14
        push 1
        push eax
        mov eax, 0xa
        push eax
        push ebx
        push edi
        call sink_00420490
        push eax
        call sink_004204f0
        push eax
        call sink_00420620
        mov ecx, dword ptr [esp + 0x30]
        push eax
        call sink_00430ed0
        jmp L_00421e00_0bd
L_00421e00_0bb:
        xor eax, eax
L_00421e00_0bd:
        push 0x34
        mov dword ptr [esi + 0xc4], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_102
        push ebp
        mov eax, 0x14
        push ebp
        push eax
        mov eax, 0xa
        push eax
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
        jmp L_00421e00_104
L_00421e00_102:
        xor eax, eax
L_00421e00_104:
        push 0x10c
        mov dword ptr [esi + 0xcc], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_13f
        call sink_00420a90
        push ebp
        push ebp
        mov ecx, dword ptr [esp + 0x18]
        push 1
        push ebp
        push edx
        push eax
        push ebx
        push edi
        push 3
        push offset data_005ccc80
        call callee_00422df0
        jmp L_00421e00_141
L_00421e00_13f:
        xor eax, eax
L_00421e00_141:
        push 0x10c
        mov dword ptr [esi + 0xd4], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_17b
        call sink_00420aa0
        push ebp
        push ebp
        mov ecx, dword ptr [esp + 0x18]
        push 1
        push ebp
        push edx
        push eax
        push ebx
        push edi
        push ebp
        push offset data_005ccc80
        call callee_00422df0
        jmp L_00421e00_17d
L_00421e00_17b:
        xor eax, eax
L_00421e00_17d:
        push 0x10c
        mov dword ptr [esi + 0xd8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_1b8
        call sink_00420ab0
        push ebp
        push ebp
        mov ecx, dword ptr [esp + 0x18]
        push 1
        push ebp
        push edx
        push eax
        push ebx
        push edi
        push 4
        push offset data_005ccc80
        call callee_00422df0
        jmp L_00421e00_1ba
L_00421e00_1b8:
        xor eax, eax
L_00421e00_1ba:
        push 0x10c
        mov dword ptr [esi + 0xdc], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_1f5
        call sink_00420ac0
        push ebp
        push ebp
        mov ecx, dword ptr [esp + 0x18]
        push 1
        push ebp
        push edx
        push eax
        push ebx
        push edi
        push 5
        push offset data_005ccc80
        call callee_00422df0
        jmp L_00421e00_1f7
L_00421e00_1f5:
        xor eax, eax
L_00421e00_1f7:
        push 0x10c
        mov dword ptr [esi + 0xe0], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_232
        call sink_00420ad0
        push ebp
        push ebp
        mov ecx, dword ptr [esp + 0x18]
        push 1
        push ebp
        push edx
        push eax
        push ebx
        push edi
        push 2
        push offset data_005ccc80
        call callee_00422df0
        jmp L_00421e00_234
L_00421e00_232:
        xor eax, eax
L_00421e00_234:
        push 0x10c
        mov dword ptr [esi + 0xe4], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_26f
        call sink_00420ae0
        push ebp
        push ebp
        mov ecx, dword ptr [esp + 0x18]
        push 1
        push ebp
        push edx
        push eax
        push ebx
        push edi
        push 1
        push offset data_005ccc80
        call callee_00422df0
        jmp L_00421e00_271
L_00421e00_26f:
        xor eax, eax
L_00421e00_271:
        push 0x10c
        mov dword ptr [esi + 0xe8], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        mov dword ptr [esp + 0x10], eax
        je L_00421e00_2ac
        call sink_00420940
        push ebp
        push ebp
        mov ecx, dword ptr [esp + 0x18]
        push 1
        push ebp
        push edx
        push eax
        push ebx
        push edi
        push 6
        push offset data_005ccc80
        call callee_00422df0
        jmp L_00421e00_2ae
L_00421e00_2ac:
        xor eax, eax
L_00421e00_2ae:
        push 0xcc000000
        push 0xcc000000
        push 0xcc000000
        push 0xcc000000
        mov ecx, eax
        mov dword ptr [esi + 0xd0], eax
        call sink_00423d70
        call sink_00420940
        mov dword ptr [esp + 0x24], eax
        mov edi, edx
        call sink_00420a90
        mov dword ptr [esp + 0x24], eax
        mov ebx, edx
        call sink_00420af0
        sub edi, edx
        mov dword ptr [esp + 0x24], eax
        shl edi, 1
        sub edi, ebx
        mov dword ptr [esi + 0xf0], ebp
        mov dword ptr [esi + 0xec], edi
        call sink_00420940
        mov dword ptr [esp + 0x24], eax
        mov edi, edx
        call sink_00420ab0
        mov dword ptr [esp + 0x24], eax
        mov ebx, edx
        call sink_00420b10
        sub edi, edx
        mov dword ptr [esp + 0x24], eax
        shl edi, 1
        sub edi, ebx
        mov dword ptr [esi + 0xf4], edi
        call sink_00420940
        mov dword ptr [esp + 0x24], eax
        mov edi, edx
        call sink_00420ac0
        mov dword ptr [esp + 0x24], eax
        mov ebx, edx
        call sink_00420b20
        sub edi, edx
        mov dword ptr [esp + 0x24], eax
        shl edi, 1
        sub edi, ebx
        mov dword ptr [esi + 0xfc], ebp
        mov dword ptr [esi + 0xf8], edi
        mov dword ptr [esi + 0x100], ebp
        lea edi, [esi + 0xd4]
        mov ebx, 6
L_00421e00_36d:
        mov ecx, dword ptr [edi]
        push ebp
        push ebp
        push ebp
        push ebp
        call sink_00423d70
        add edi, 4
        dec ebx
        jne L_00421e00_36d
        call sink_00420bb0
        push edx
        push eax
        mov ecx, esi
        call sink_004229d0
        mov eax, 0xb2ffff00
        mov dword ptr [esi + 0x104], 0xb2058228
        mov dword ptr [esi + 0x108], eax
        mov dword ptr [esi + 0x10c], eax
        mov eax, 0xaa058228
        mov dword ptr [esi + 0x110], 0xb2dc1905
        mov dword ptr [esi + 0x114], eax
        mov ecx, 0xaa02912d
        mov dword ptr [esi + 0x118], eax
        mov edx, 0xaa009b32
        mov dword ptr [esi + 0x11c], eax
        mov dword ptr [esi + 0x120], eax
        mov dword ptr [esi + 0x124], ecx
        mov dword ptr [esi + 0x128], ecx
        mov eax, 0xaaffe100
        mov dword ptr [esi + 0x12c], ecx
        mov dword ptr [esi + 0x130], ecx
        mov dword ptr [esi + 0x134], edx
        mov dword ptr [esi + 0x138], edx
        mov ecx, 0xaaffcd05
        mov dword ptr [esi + 0x13c], edx
        mov dword ptr [esi + 0x140], edx
        mov dword ptr [esi + 0x144], eax
        mov dword ptr [esi + 0x148], eax
        mov edx, 0xaaffb405
        mov dword ptr [esi + 0x14c], eax
        mov dword ptr [esi + 0x150], eax
        mov dword ptr [esi + 0x154], ecx
        mov dword ptr [esi + 0x158], ecx
        mov eax, 0xaaffa005
        mov dword ptr [esi + 0x15c], ecx
        mov dword ptr [esi + 0x160], ecx
        mov dword ptr [esi + 0x164], edx
        mov dword ptr [esi + 0x168], edx
        mov ecx, 0xaadc6e05
        mov dword ptr [esi + 0x16c], edx
        mov dword ptr [esi + 0x170], edx
        mov dword ptr [esi + 0x174], eax
        mov dword ptr [esi + 0x178], eax
        mov edx, 0xaadc4605
        mov dword ptr [esi + 0x17c], eax
        mov dword ptr [esi + 0x180], eax
        mov dword ptr [esi + 0x184], ecx
        mov dword ptr [esi + 0x188], ecx
        mov eax, 0xaadc1905
        mov dword ptr [esi + 0x18c], ecx
        mov dword ptr [esi + 0x190], ecx
        mov dword ptr [esi + 0x194], edx
        mov dword ptr [esi + 0x198], edx
        mov dword ptr [esi + 0x19c], edx
        mov dword ptr [esi + 0x1a0], edx
        mov dword ptr [esi + 0x1a4], eax
        mov dword ptr [esi + 0x1a8], eax
        lea edx, [esp + 0x14]
        mov dword ptr [esi + 0x1ac], eax
        push edx
        mov ecx, eax
        mov dword ptr [esi + 0x1b0], eax
        mov dword ptr [esi + 0x1b4], ecx
        lea eax, [esp + 0x20]
        mov dword ptr [esi + 0x1b8], ecx
        push eax
        mov dword ptr [esi + 0x1bc], ecx
        lea edx, [esp + 0x2c]
        mov dword ptr [esi + 0x1c0], ecx
        lea ecx, [esp + 0x28]
        push ecx
        push edx
        push 0xc
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [esi + 0xcc]
        add esp, 8
        push eax
        call sink_00431400
        lea eax, [esp + 0x2c]
        mov ecx, esi
        push eax
        call tiny_copy_a_004345d0
        mov edi, eax
        call sink_004205c0
        mov ecx, dword ptr [edi + 4]
        sub ecx, eax
        mov dword ptr [esp + 0x10], ecx
        fild dword ptr [esp + 0x10]
        fsub dword ptr [esp + 0x14]
        fstp dword ptr [esp + 0x18]
        call sink_004205c0
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esp + 0x10], eax
        fild dword ptr [esp + 0x10]
        fsubr dword ptr [esp + 0x18]
        call audio_stream_ftol_005a0f98
        lea edx, [esp + 0x34]
        push eax
        push edx
        mov ecx, esi
        call tiny_copy_a_004345d0
        mov ecx, dword ptr [eax + 4]
        push ecx
        mov ecx, esi
        mov edx, dword ptr [eax]
        push edx
        call sink_004340a0
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x2c
        ret
    }
}
}
