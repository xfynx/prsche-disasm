// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00417a60_1707.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00417a60(void*,void*) {
    __asm {
        sub esp, 8
        mov eax, dword ptr [data_005b27c0 + 4]
        push ebx
        push ebp
        push esi
        push edi
        push 0
        push 0
        mov esi, ecx
        mov ecx, dword ptr [data_005b27c0]
        push 0
        mov edx, dword ptr [esi + 0x4c0]
        push 0
        push 0
        push eax
        mov eax, dword ptr [esi + 0x4bc]
        push ecx
        push edx
        push eax
        mov ecx, esi
        call sink_00433f90
        mov dword ptr [esi], 0x5b27ec
        mov ecx, dword ptr [render_display_actual_width_00619784]
        mov dword ptr [esi + 0x4a4], ecx
        mov edx, dword ptr [render_display_actual_height_00619788]
        mov dword ptr [esi + 0x4a8], edx
        mov eax, dword ptr [render_display_actual_width_00619784]
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esi + 0x4ac], eax
        mov eax, dword ptr [render_display_actual_height_00619788]
        cdq
        sub eax, edx
        mov ecx, eax
        sar ecx, 1
        mov dword ptr [esi + 0x4b0], ecx
        mov eax, dword ptr [esi + 0x4a4]
        cdq
        and edx, 3
        mov ebp, ecx
        add eax, edx
        mov edi, dword ptr [esi + 0x4ac]
        mov ebx, eax
        mov eax, ecx
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esp + 0x10], eax
        sub ebp, eax
        mov eax, dword ptr [esi + 0x4a4]
        mov dword ptr [esi + 0x4b4], edi
        sar ebx, 2
        lea eax, [eax + eax*2]
        cdq
        and edx, 3
        add eax, edx
        mov edx, dword ptr [esp + 0x10]
        add edx, ecx
        mov dword ptr [esp + 0x10], edx
        mov edx, dword ptr [esi + 0x4b0]
        sar eax, 2
        mov dword ptr [esi + 0x4b8], edx
        xor edx, edx
        mov dword ptr [esi + 0xc4], edx
        mov dword ptr [esi + 0xc8], ebx
        mov dword ptr [esi + 0xcc], ebp
        mov dword ptr [esi + 0xd0], 0x80000000
        mov dword ptr [esi + 0xd4], 0xff
        mov dword ptr [esi + 0xd8], edx
        mov dword ptr [esi + 0xdc], ebx
        mov dword ptr [esi + 0xe0], ebp
        mov dword ptr [esi + 0xe4], 0x80000000
        mov dword ptr [esi + 0xe8], 0xff
        mov dword ptr [esi + 0xec], edx
        mov dword ptr [esi + 0xf0], eax
        mov dword ptr [esi + 0xf4], ebp
        mov dword ptr [esi + 0xf8], 0x80000000
        mov dword ptr [esi + 0xfc], 0x19
        mov dword ptr [esi + 0x100], edx
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esi + 0x104], eax
        mov dword ptr [esi + 0x108], ebp
        mov dword ptr [esi + 0x10c], 0x80000000
        mov dword ptr [esi + 0x110], 0x80
        mov dword ptr [esi + 0x114], edx
        mov dword ptr [esi + 0x118], eax
        mov dword ptr [esi + 0x11c], ebp
        mov dword ptr [esi + 0x120], 0x80000000
        mov dword ptr [esi + 0x124], 0x19
        mov dword ptr [esi + 0x128], edx
        mov dword ptr [esi + 0x12c], eax
        mov dword ptr [esi + 0x130], ebp
        mov dword ptr [esi + 0x134], 0x80000000
        mov dword ptr [esi + 0x138], 0x80
        mov dword ptr [esi + 0x13c], edx
        mov dword ptr [esi + 0x140], eax
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esi + 0x144], eax
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0x148], 0x80000000
        mov dword ptr [esi + 0x14c], 0x19
        mov dword ptr [esi + 0x150], edx
        mov dword ptr [esi + 0x154], eax
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esi + 0x1e0], ebx
        mov dword ptr [esi + 0x158], eax
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0x15c], 0x80000000
        mov dword ptr [esi + 0x160], 0x80
        mov dword ptr [esi + 0x164], edx
        mov dword ptr [esi + 0x168], eax
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esi + 0x1f4], ebx
        mov dword ptr [esi + 0x16c], eax
        mov eax, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0x170], 0x80000000
        mov dword ptr [esi + 0x174], 0x19
        mov dword ptr [esi + 0x178], edx
        mov dword ptr [esi + 0x17c], eax
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esi + 0x1e4], ebp
        mov dword ptr [esi + 0x180], eax
        mov dword ptr [esi + 0x184], 0x80000000
        mov dword ptr [esi + 0x188], 0x80
        mov dword ptr [esi + 0x18c], edx
        mov dword ptr [esi + 0x190], ebx
        mov dword ptr [esi + 0x194], eax
        mov dword ptr [esi + 0x198], 0x80000000
        mov dword ptr [esi + 0x19c], 0x19
        mov dword ptr [esi + 0x1a0], edx
        mov dword ptr [esi + 0x1a4], ebx
        mov dword ptr [esi + 0x1a8], eax
        mov dword ptr [esi + 0x1ac], 0x80000000
        mov dword ptr [esi + 0x1b0], 0x80
        mov dword ptr [esi + 0x1b4], edx
        mov dword ptr [esi + 0x1b8], ebx
        mov dword ptr [esi + 0x1bc], eax
        mov dword ptr [esi + 0x1c0], 0x80000000
        mov dword ptr [esi + 0x1c4], 0x19
        mov dword ptr [esi + 0x1c8], edx
        mov dword ptr [esi + 0x1cc], ebx
        mov dword ptr [esi + 0x1d0], eax
        mov eax, 0x80000000
        mov dword ptr [esi + 0x1d4], eax
        mov dword ptr [esi + 0x1e8], eax
        mov dword ptr [esi + 0x1f8], ebp
        mov eax, 0x19
        mov ebp, 0xff
        mov ebx, 0x80ffffff
        mov dword ptr [esi + 0x1d8], 0x80
        mov dword ptr [esi + 0x208], edi
        mov dword ptr [esi + 0x1dc], 0x40400000
        mov dword ptr [esi + 0x1ec], eax
        mov dword ptr [esi + 0x1f0], 0x40400000
        mov dword ptr [esi + 0x1fc], 0x80000000
        mov dword ptr [esi + 0x200], ebp
        mov dword ptr [esi + 0x204], edx
        mov dword ptr [esi + 0x20c], ecx
        mov dword ptr [esi + 0x210], ebx
        mov dword ptr [esi + 0x214], ebp
        mov dword ptr [esi + 0x218], edx
        mov dword ptr [esi + 0x21c], edi
        mov dword ptr [esi + 0x228], ebp
        mov dword ptr [esi + 0x22c], edx
        mov dword ptr [esi + 0x240], edx
        mov dword ptr [esi + 0x254], edx
        mov ebp, 0x80
        mov edx, 0x3fffffff
        mov dword ptr [esi + 0x230], edi
        mov dword ptr [esi + 0x244], edi
        mov dword ptr [esi + 0x258], edi
        mov dword ptr [esi + 0x26c], edi
        mov dword ptr [esi + 0x220], ecx
        mov dword ptr [esi + 0x224], ebx
        mov dword ptr [esi + 0x234], ecx
        mov dword ptr [esi + 0x238], ebx
        mov dword ptr [esi + 0x23c], eax
        mov dword ptr [esi + 0x248], ecx
        mov dword ptr [esi + 0x24c], ebx
        mov dword ptr [esi + 0x250], ebp
        mov dword ptr [esi + 0x25c], ecx
        mov dword ptr [esi + 0x260], ebx
        mov dword ptr [esi + 0x264], eax
        mov dword ptr [esi + 0x268], 0x41000000
        mov dword ptr [esi + 0x270], ecx
        mov dword ptr [esi + 0x274], edx
        mov dword ptr [esi + 0x278], ebp
        mov dword ptr [esi + 0x27c], 0x40e00000
        mov dword ptr [esi + 0x280], edi
        mov dword ptr [esi + 0x284], ecx
        mov dword ptr [esi + 0x288], edx
        mov dword ptr [esi + 0x28c], eax
        mov dword ptr [esi + 0x290], 0x40c00000
        mov dword ptr [esi + 0x294], edi
        mov dword ptr [esi + 0x298], ecx
        mov dword ptr [esi + 0x29c], edx
        mov dword ptr [esi + 0x2a0], ebp
        mov dword ptr [esi + 0x2a4], 0x40a00000
        mov dword ptr [esi + 0x2a8], edi
        mov dword ptr [esi + 0x2ac], ecx
        mov dword ptr [esi + 0x2b0], edx
        mov dword ptr [esi + 0x2b4], eax
        mov dword ptr [esi + 0x2b8], 0x40800000
        mov dword ptr [esi + 0x2bc], edi
        mov dword ptr [esi + 0x2c0], ecx
        mov dword ptr [esi + 0x2c4], ebx
        mov dword ptr [esi + 0x2c8], ebp
        mov dword ptr [esi + 0x2cc], 0x40400000
        mov dword ptr [esi + 0x2d0], edi
        mov dword ptr [esi + 0x2d4], ecx
        mov dword ptr [esi + 0x2d8], ebx
        mov dword ptr [esi + 0x2dc], eax
        mov dword ptr [esi + 0x2e0], 0x40000000
        mov dword ptr [esi + 0x2e4], edi
        mov dword ptr [esi + 0x2e8], ecx
        mov dword ptr [esi + 0x2ec], ebx
        mov edx, 0x3f800000
        mov dword ptr [esi + 0x2f0], ebp
        mov dword ptr [esi + 0x2f4], edx
        mov dword ptr [esi + 0x2f8], edi
        mov dword ptr [esi + 0x2fc], ecx
        mov dword ptr [esi + 0x300], 0xbfffffff
        mov dword ptr [esi + 0x304], eax
        mov dword ptr [esi + 0x308], edx
        mov dword ptr [esi + 0x30c], edi
        mov dword ptr [esi + 0x310], ecx
        mov dword ptr [esi + 0x314], 0xbfffffff
        mov dword ptr [esi + 0x318], ebp
        mov dword ptr [esi + 0x31c], edx
        mov dword ptr [esi + 0x320], edi
        mov dword ptr [esi + 0x324], ecx
        mov dword ptr [esi + 0x328], ebx
        mov dword ptr [esi + 0x32c], eax
        mov dword ptr [esi + 0x330], edx
        mov dword ptr [esi + 0x334], edi
        mov dword ptr [esi + 0x338], ecx
        mov dword ptr [esi + 0x33c], ebx
        mov dword ptr [esi + 0x340], 0xff
        mov eax, dword ptr [esi + 0x4a4]
        sub eax, 0x82
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esi + 0x4bc], eax
        mov eax, dword ptr [esi + 0x4a8]
        sub eax, 0x82
        push 0
        cdq
        sub eax, edx
        sar eax, 1
        mov dword ptr [esi + 0x4c0], eax
        mov ebx, dword ptr [data_005b27c0 + 16]
        mov eax, 0x82
        mov ebp, dword ptr [esi + 0x4bc]
        sub eax, ebx
        cdq
        sub eax, edx
        sar eax, 1
        add eax, ebp
        mov dword ptr [esi + 0x4cc], eax
        mov ebx, dword ptr [data_005b27c0 + 20]
        mov eax, 0x82
        mov ebp, dword ptr [esi + 0x4c0]
        sub eax, ebx
        cdq
        sub eax, edx
        sar eax, 1
        add eax, ebp
        mov dword ptr [esi + 0x4d0], eax
        mov eax, dword ptr [data_005b27c0]
        mov ebx, dword ptr [data_005cc838]
        mov ebp, dword ptr [esi + 0x4bc]
        sub eax, ebx
        cdq
        sub eax, edx
        sar eax, 1
        add eax, ebp
        mov dword ptr [esi + 0x4dc], eax
        mov eax, dword ptr [data_005b27c0 + 4]
        mov ebx, dword ptr [data_005cc838 + 4]
        mov ebp, dword ptr [esi + 0x4c0]
        sub eax, ebx
        cdq
        sub eax, edx
        sar eax, 1
        add eax, ebp
        mov dword ptr [esi + 0x4e0], eax
        mov eax, dword ptr [data_005b27c0]
        mov ebx, dword ptr [data_005cc838 + 8]
        mov ebp, dword ptr [esi + 0x4bc]
        sub eax, ebx
        cdq
        sub eax, edx
        sar eax, 1
        add eax, ebp
        mov dword ptr [esi + 0x4e4], eax
        mov eax, dword ptr [data_005b27c0 + 4]
        mov ebx, dword ptr [data_005cc838 + 12]
        mov ecx, dword ptr [esi + 0x4c0]
        sub eax, ebx
        cdq
        sub eax, edx
        sar eax, 1
        add eax, ecx
        mov dword ptr [esi + 0x4e8], eax
        mov eax, dword ptr [data_005b27c0]
        sub eax, dword ptr [data_005cc838 + 16]
        cdq
        sub eax, edx
        mov edx, dword ptr [esi + 0x4bc]
        sar eax, 1
        add eax, edx
        mov dword ptr [esi + 0x4ec], eax
        mov eax, dword ptr [data_005b27c0 + 4]
        mov ecx, dword ptr [data_005cc838 + 20]
        mov edi, dword ptr [esi + 0x4c0]
        sub eax, ecx
        cdq
        sub eax, edx
        sar eax, 1
        add eax, edi
        mov dword ptr [esi + 0x4f0], eax
        call sink_005a17eb
        push eax
        call audio_resampler_seed_005a17bc
        push 0x10c
        call startup_network_allocate_0059ef90
        add esp, 0xc
        test eax, eax
        je L_00417a60_6ea
        mov ecx, dword ptr [data_005b27c0 + 12]
        mov edx, dword ptr [data_005b27c0 + 8]
        push 0
        push 1
        push 1
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x4b8]
        push edx
        mov edx, dword ptr [esi + 0x4b4]
        push ecx
        push edx
        push 0
        push offset data_005cc8d0
        mov ecx, eax
        call callee_00422df0
        jmp L_00417a60_6ec
L_00417a60_6ea:
        xor eax, eax
L_00417a60_6ec:
        push 0x10c
        mov dword ptr [esi + 0x49c], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00417a60_737
        mov ecx, dword ptr [data_005b27c0 + 12]
        mov edx, dword ptr [data_005b27c0 + 8]
        push 0
        push 1
        push 1
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x4b8]
        push edx
        mov edx, dword ptr [esi + 0x4b4]
        push ecx
        push edx
        push 0
        push offset data_005cc8c0
        mov ecx, eax
        call callee_00422df0
        jmp L_00417a60_739
L_00417a60_737:
        xor eax, eax
L_00417a60_739:
        push 0x10c
        mov dword ptr [esi + 0x4a0], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00417a60_784
        mov ecx, dword ptr [data_005cc838 + 4]
        mov edx, dword ptr [data_005cc838]
        push 0
        push 0
        push 1
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x4e0]
        push edx
        mov edx, dword ptr [esi + 0x4dc]
        push ecx
        push edx
        push 0
        push offset data_005cc8b8
        mov ecx, eax
        call callee_00422df0
        jmp L_00417a60_786
L_00417a60_784:
        xor eax, eax
L_00417a60_786:
        push 0x10c
        mov dword ptr [esi + 0x484], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00417a60_7d1
        mov ecx, dword ptr [data_005cc838 + 12]
        mov edx, dword ptr [data_005cc838 + 8]
        push 0
        push 0
        push 1
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x4e8]
        push edx
        mov edx, dword ptr [esi + 0x4e4]
        push ecx
        push edx
        push 0
        push offset data_005cc8b0
        mov ecx, eax
        call callee_00422df0
        jmp L_00417a60_7d3
L_00417a60_7d1:
        xor eax, eax
L_00417a60_7d3:
        push 0x10c
        mov dword ptr [esi + 0x488], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00417a60_81e
        mov ecx, dword ptr [data_005cc838 + 20]
        mov edx, dword ptr [data_005cc838 + 16]
        push 0
        push 0
        push 1
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x4f0]
        push edx
        mov edx, dword ptr [esi + 0x4ec]
        push ecx
        push edx
        push 1
        push offset data_005cc8b0
        mov ecx, eax
        call callee_00422df0
        jmp L_00417a60_820
L_00417a60_81e:
        xor eax, eax
L_00417a60_820:
        push 0x10c
        mov dword ptr [esi + 0x48c], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00417a60_86b
        mov ecx, dword ptr [data_005cc838 + 28]
        mov edx, dword ptr [data_005cc838 + 24]
        push 0
        push 1
        push 1
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x4b8]
        push edx
        mov edx, dword ptr [esi + 0x4b4]
        push ecx
        push edx
        push 1
        push offset data_005cc8b8
        mov ecx, eax
        call callee_00422df0
        jmp L_00417a60_86d
L_00417a60_86b:
        xor eax, eax
L_00417a60_86d:
        push 0x10c
        mov dword ptr [esi + 0x490], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00417a60_8b8
        mov ecx, dword ptr [data_005cc838 + 36]
        mov edx, dword ptr [data_005cc838 + 32]
        push 0
        push 1
        push 1
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x4b8]
        push edx
        mov edx, dword ptr [esi + 0x4b4]
        push ecx
        push edx
        push 3
        push offset data_005cc8b0
        mov ecx, eax
        call callee_00422df0
        jmp L_00417a60_8ba
L_00417a60_8b8:
        xor eax, eax
L_00417a60_8ba:
        push 0x10c
        mov dword ptr [esi + 0x494], eax
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00417a60_905
        mov ecx, dword ptr [data_005cc838 + 44]
        mov edx, dword ptr [data_005cc838 + 40]
        push 0
        push 1
        push 1
        push 0
        push ecx
        mov ecx, dword ptr [esi + 0x4b8]
        push edx
        mov edx, dword ptr [esi + 0x4b4]
        push ecx
        push edx
        push 2
        push offset data_005cc8b0
        mov ecx, eax
        call callee_00422df0
        jmp L_00417a60_907
L_00417a60_905:
        xor eax, eax
L_00417a60_907:
        push 0x80fab400
        push 0x80fab400
        mov dword ptr [esi + 0x498], eax
        mov ecx, dword ptr [esi + 0x4a0]
        push 0x80fab400
        push 0x80fab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0x49c]
        push 0x3ffab400
        push 0x3ffab400
        push 0x3ffab400
        push 0x3ffab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0x490]
        push 0x80fab400
        push 0x80fab400
        push 0x80fab400
        push 0x80fab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0x494]
        push 0x80fab400
        push 0x80fab400
        push 0x80fab400
        push 0x80fab400
        call sink_00423d70
        mov ecx, dword ptr [esi + 0x498]
        push 0x80fab400
        push 0x80fab400
        push 0x80fab400
        push 0x80fab400
        call sink_00423d70
        mov al, byte ptr [render_mode_state_00619790 + 0x1a]
        pop edi
        cmp al, 1
        setne al
        mov byte ptr [esi + 0x4f4], al
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
    }
}
}
