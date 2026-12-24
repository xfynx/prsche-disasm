// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0041caf0_1702.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_0041caf0(void* self, void* unused_edx) {
    __asm {
        push ebx
        push ebp
        push esi
        xor ebx, ebx
        push edi
        mov esi, ecx
        push ebx
        call sink_0042a360
        mov dword ptr [esi + 0x6c], ebx
        mov dword ptr [esi + 0xa0], 0x3f800000
        mov dword ptr [esi + 0xac], ebx
        mov byte ptr [esi + 0xb0], 1
        mov byte ptr [esi + 0xb1], bl
        mov byte ptr [esi + 0xb2], bl
        mov dword ptr [esi], 0x5b2a40
        mov eax, dword ptr [render_display_actual_width_00619784]
        mov dword ptr [esi + 0x4c], eax
        mov ecx, dword ptr [render_display_actual_height_00619788]
        mov dword ptr [esi + 0x50], ecx
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        sub eax, edx
        push 0x10c
        sar eax, 1
        mov dword ptr [esi + 0x54], eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esi + 0x58], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_0a2
        mov edx, dword ptr [data_005b29bc]
        mov ecx, dword ptr [data_005b29b8]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push 1
        push offset data_005ccb14
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_0a4
L_0041caf0_0a2:
        xor eax, eax
L_0041caf0_0a4:
        push 0x10c
        mov dword ptr [esi + 0x1c], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_0e3
        mov edx, dword ptr [data_005b29c4]
        mov ecx, dword ptr [data_005b29c0]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push ebx
        push offset data_005ccb08
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_0e5
L_0041caf0_0e3:
        xor eax, eax
L_0041caf0_0e5:
        push 0x10c
        mov dword ptr [esi + 0x20], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_125
        mov edx, dword ptr [data_005b29cc]
        mov ecx, dword ptr [data_005b29c8]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push 1
        push offset data_005ccb08
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_127
L_0041caf0_125:
        xor eax, eax
L_0041caf0_127:
        push 0x10c
        mov dword ptr [esi + 0x24], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_167
        mov edx, dword ptr [data_005b29d4]
        mov ecx, dword ptr [data_005b29d0]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push 1
        push offset data_005cc8b8
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_169
L_0041caf0_167:
        xor eax, eax
L_0041caf0_169:
        push 0x10c
        mov dword ptr [esi + 0x28], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_1a9
        mov edx, dword ptr [data_005b29dc]
        mov ecx, dword ptr [data_005b29d8]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push 3
        push offset data_005cc8b0
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_1ab
L_0041caf0_1a9:
        xor eax, eax
L_0041caf0_1ab:
        push 0x10c
        mov dword ptr [esi + 0x2c], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_1eb
        mov edx, dword ptr [data_005b29e4]
        mov ecx, dword ptr [data_005b29e0]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push 2
        push offset data_005cc8b0
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_1ed
L_0041caf0_1eb:
        xor eax, eax
L_0041caf0_1ed:
        push 0x10c
        mov dword ptr [esi + 0x30], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_22c
        mov edx, dword ptr [data_005b29ec]
        mov ecx, dword ptr [data_005b29e8]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push ebx
        push offset data_005ccafc
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_22e
L_0041caf0_22c:
        xor eax, eax
L_0041caf0_22e:
        push 0x10c
        mov dword ptr [esi + 0x34], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_26e
        mov edx, dword ptr [data_005b29f4]
        mov ecx, dword ptr [data_005b29f0]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push 1
        push offset data_005ccafc
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_270
L_0041caf0_26e:
        xor eax, eax
L_0041caf0_270:
        push 0x10c
        mov dword ptr [esi + 0x38], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_2b0
        mov edx, dword ptr [data_005b29fc]
        mov ecx, dword ptr [data_005b29f8]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push 2
        push offset data_005ccafc
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_2b2
L_0041caf0_2b0:
        xor eax, eax
L_0041caf0_2b2:
        push 0x10c
        mov dword ptr [esi + 0x3c], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_2f2
        mov edx, dword ptr [data_005b2a04]
        mov ecx, dword ptr [data_005b2a00]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push 3
        push offset data_005ccafc
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_2f4
L_0041caf0_2f2:
        xor eax, eax
L_0041caf0_2f4:
        push 0x10c
        mov dword ptr [esi + 0x40], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_333
        mov edx, dword ptr [data_005b2a0c]
        mov ecx, dword ptr [data_005b2a08]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push ebx
        push offset data_005ccb14
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_335
L_0041caf0_333:
        xor eax, eax
L_0041caf0_335:
        push 0x10c
        mov dword ptr [esi + 0x44], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_374
        mov edx, dword ptr [data_005b2a2c]
        mov ecx, dword ptr [data_005b2a28]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push ebx
        push offset data_005cc8d0
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_376
L_0041caf0_374:
        xor eax, eax
L_0041caf0_376:
        push 0x10c
        mov dword ptr [esi + 0x10], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_3b5
        mov edx, dword ptr [data_005b2a2c]
        mov ecx, dword ptr [data_005b2a28]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push ebx
        push offset data_005ccaf0
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_3b7
L_0041caf0_3b5:
        xor eax, eax
L_0041caf0_3b7:
        push 0x10c
        mov dword ptr [esi + 0x14], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_0041caf0_3f6
        mov edx, dword ptr [data_005b2a2c]
        mov ecx, dword ptr [data_005b2a28]
        push ebx
        push 1
        push 1
        push ebx
        push edx
        mov edx, dword ptr [esi + 0x60]
        push ecx
        mov ecx, dword ptr [esi + 0x5c]
        push edx
        push ecx
        push ebx
        push offset data_005cc8c0
        mov ecx, eax
        call callee_00422df0
        jmp L_0041caf0_3f8
L_0041caf0_3f6:
        xor eax, eax
L_0041caf0_3f8:
        push 0x34
        mov dword ptr [esi + 0x18], eax
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_0041caf0_43e
        push ebx
        xor eax, eax
        push ebx
        push eax
        push eax
        push ebp
        push ebx
        call sink_00420490
        push eax
        push 0x80fab400
        call sink_004205e0
        push eax
        mov ecx, edi
        call sink_00430ed0
        mov ecx, esi
        mov dword ptr [esi + 0x48], eax
        call sink_0041ddd0
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
L_0041caf0_43e:
        xor eax, eax
        mov ecx, esi
        mov dword ptr [esi + 0x48], eax
        call sink_0041ddd0
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
