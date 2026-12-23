// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00424460_1568.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_sequence_call_00424460() {
    __asm {
        sub esp, 0xf0
        push ebx
        push esi
        call callee_00434d90
        mov eax, dword ptr [render_display_actual_height_00619788]
        mov ecx, dword ptr [render_display_actual_width_00619784]
        mov edx, dword ptr [data_00657db8]
        push eax
        mov eax, dword ptr [data_0065741c]
        push ecx
        push edx
        mov ecx, dword ptr [eax*4 + data_005e8e2c]
        mov edx, dword ptr [ecx + 0x558]
        add edx, 0x17c
        push edx
        call callee_0041e170
        call callee_00422de0
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        xor ebx, ebx
        add esp, 0x14
        cmp esi, ebx
        je L_00424460_06a
        lea eax, [esp + 0x13]
        mov ecx, esi
        push eax
        call application_core_effect_00505810
        mov dword ptr [data_0060c9f4], esi
        jmp L_00424460_070
L_00424460_06a:
        mov dword ptr [data_0060c9f4], ebx
L_00424460_070:
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, ebx
        je L_00424460_094
        lea ecx, [esp + 0x13]
        push ecx
        mov ecx, esi
        call application_core_effect_00505810
        mov dword ptr [data_0060c9c4], esi
        jmp L_00424460_09a
L_00424460_094:
        mov dword ptr [data_0060c9c4], ebx
L_00424460_09a:
        push 0xd4
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_0b4
        mov ecx, eax
        call callee_00421c40
        jmp L_00424460_0b6
L_00424460_0b4:
        xor eax, eax
L_00424460_0b6:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca14], eax
        mov dword ptr [esp + 0x78], edx
        mov byte ptr [esp + 0x7c], 1
        mov byte ptr [esp + 0x7d], bl
        mov byte ptr [esp + 0x7e], bl
        mov eax, dword ptr [ecx + 4]
        mov esi, dword ptr [ecx + 8]
        push ebp
        cmp eax, esi
        mov ebp, 8
        je L_00424460_0f9
        cmp eax, ebx
        je L_00424460_0f4
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x80]
        mov dword ptr [eax + 4], edx
L_00424460_0f4:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_104
L_00424460_0f9:
        lea edx, [esp + 0x7c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_104:
        push 0xd8
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_11e
        mov ecx, eax
        call callee_0042e510
        jmp L_00424460_120
L_00424460_11e:
        xor eax, eax
L_00424460_120:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca18], eax
        mov dword ptr [esp + 0x2c], edx
        mov byte ptr [esp + 0x30], 1
        mov byte ptr [esp + 0x31], bl
        mov byte ptr [esp + 0x32], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_158
        cmp eax, ebx
        je L_00424460_153
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x30]
        mov dword ptr [eax + 4], edx
L_00424460_153:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_163
L_00424460_158:
        lea edx, [esp + 0x2c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_163:
        push 0xe8
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_17d
        mov ecx, eax
        call callee_00431670
        jmp L_00424460_17f
L_00424460_17d:
        xor eax, eax
L_00424460_17f:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca1c], eax
        mov dword ptr [esp + 0xdc], edx
        mov byte ptr [esp + 0xe0], 1
        mov byte ptr [esp + 0xe1], bl
        mov byte ptr [esp + 0xe2], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_1c6
        cmp eax, ebx
        je L_00424460_1c1
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xe0]
        mov dword ptr [eax + 4], edx
L_00424460_1c1:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_1d4
L_00424460_1c6:
        lea edx, [esp + 0xdc]
        push edx
        push eax
        call callee_00481cf0
L_00424460_1d4:
        push 0xe0
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_1ee
        mov ecx, eax
        call callee_0042a190
        jmp L_00424460_1f0
L_00424460_1ee:
        xor eax, eax
L_00424460_1f0:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca40], eax
        mov dword ptr [esp + 0x3c], edx
        mov byte ptr [esp + 0x40], 1
        mov byte ptr [esp + 0x41], bl
        mov byte ptr [esp + 0x42], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_228
        cmp eax, ebx
        je L_00424460_223
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x40]
        mov dword ptr [eax + 4], edx
L_00424460_223:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_233
L_00424460_228:
        lea edx, [esp + 0x3c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_233:
        push 0x114
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_24d
        mov ecx, eax
        call callee_0042f900
        jmp L_00424460_24f
L_00424460_24d:
        xor eax, eax
L_00424460_24f:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca20], eax
        mov dword ptr [esp + 0x9c], edx
        mov byte ptr [esp + 0xa0], 1
        mov byte ptr [esp + 0xa1], bl
        mov byte ptr [esp + 0xa2], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_296
        cmp eax, ebx
        je L_00424460_291
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xa0]
        mov dword ptr [eax + 4], edx
L_00424460_291:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_2a4
L_00424460_296:
        lea edx, [esp + 0x9c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_2a4:
        push 0x258
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_2be
        mov ecx, eax
        call callee_0042a790
        jmp L_00424460_2c0
L_00424460_2be:
        xor eax, eax
L_00424460_2c0:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca24], eax
        mov dword ptr [esp + 0x4c], edx
        mov byte ptr [esp + 0x50], 1
        mov byte ptr [esp + 0x51], bl
        mov byte ptr [esp + 0x52], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_2f8
        cmp eax, ebx
        je L_00424460_2f3
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x50]
        mov dword ptr [eax + 4], edx
L_00424460_2f3:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_303
L_00424460_2f8:
        lea edx, [esp + 0x4c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_303:
        push 0x1d0
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_31d
        mov ecx, eax
        call callee_00421e00
        jmp L_00424460_31f
L_00424460_31d:
        xor eax, eax
L_00424460_31f:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca28], eax
        mov dword ptr [esp + 0xcc], edx
        mov byte ptr [esp + 0xd0], 1
        mov byte ptr [esp + 0xd1], bl
        mov byte ptr [esp + 0xd2], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_366
        cmp eax, ebx
        je L_00424460_361
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xd0]
        mov dword ptr [eax + 4], edx
L_00424460_361:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_374
L_00424460_366:
        lea edx, [esp + 0xcc]
        push edx
        push eax
        call callee_00481cf0
L_00424460_374:
        push 0xa9c4
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_38e
        mov ecx, eax
        call callee_0042e710
        jmp L_00424460_390
L_00424460_38e:
        xor eax, eax
L_00424460_390:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca30], eax
        mov dword ptr [esp + 0x5c], edx
        mov byte ptr [esp + 0x60], 1
        mov byte ptr [esp + 0x61], bl
        mov byte ptr [esp + 0x62], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_3c8
        cmp eax, ebx
        je L_00424460_3c3
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x60]
        mov dword ptr [eax + 4], edx
L_00424460_3c3:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_3d3
L_00424460_3c8:
        lea edx, [esp + 0x5c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_3d3:
        push 0xa9d4
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_3ed
        mov ecx, eax
        call callee_0042f3a0
        jmp L_00424460_3ef
L_00424460_3ed:
        xor eax, eax
L_00424460_3ef:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca2c], eax
        mov dword ptr [esp + 0xac], edx
        mov byte ptr [esp + 0xb0], 1
        mov byte ptr [esp + 0xb1], bl
        mov byte ptr [esp + 0xb2], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_436
        cmp eax, ebx
        je L_00424460_431
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xb0]
        mov dword ptr [eax + 4], edx
L_00424460_431:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_444
L_00424460_436:
        lea edx, [esp + 0xac]
        push edx
        push eax
        call callee_00481cf0
L_00424460_444:
        push 0xdc
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_45e
        mov ecx, eax
        call callee_0042f700
        jmp L_00424460_460
L_00424460_45e:
        xor eax, eax
L_00424460_460:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060c9f0], eax
        mov dword ptr [esp + 0x6c], edx
        mov byte ptr [esp + 0x70], 1
        mov byte ptr [esp + 0x71], bl
        mov byte ptr [esp + 0x72], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_498
        cmp eax, ebx
        je L_00424460_493
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x70]
        mov dword ptr [eax + 4], edx
L_00424460_493:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_4a3
L_00424460_498:
        lea edx, [esp + 0x6c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_4a3:
        push 0x150
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_4bd
        mov ecx, eax
        call callee_00431ef0
        jmp L_00424460_4bf
L_00424460_4bd:
        xor eax, eax
L_00424460_4bf:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca34], eax
        mov dword ptr [esp + 0xec], edx
        mov byte ptr [esp + 0xf0], 1
        mov byte ptr [esp + 0xf1], 1
        mov byte ptr [esp + 0xf2], 1
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_508
        cmp eax, ebx
        je L_00424460_503
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xf0]
        mov dword ptr [eax + 4], edx
L_00424460_503:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_516
L_00424460_508:
        lea edx, [esp + 0xec]
        push edx
        push eax
        call callee_00481cf0
L_00424460_516:
        push 0xd0
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_530
        mov ecx, eax
        call callee_004284d0
        jmp L_00424460_532
L_00424460_530:
        xor eax, eax
L_00424460_532:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca38], eax
        mov dword ptr [esp + 0x1c], edx
        mov byte ptr [esp + 0x20], 1
        mov byte ptr [esp + 0x21], bl
        mov byte ptr [esp + 0x22], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_56a
        cmp eax, ebx
        je L_00424460_565
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x20]
        mov dword ptr [eax + 4], edx
L_00424460_565:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_575
L_00424460_56a:
        lea edx, [esp + 0x1c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_575:
        push 0xd4
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_58f
        mov ecx, eax
        call callee_0042c510
        jmp L_00424460_591
L_00424460_58f:
        xor eax, eax
L_00424460_591:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca3c], eax
        mov dword ptr [esp + 0xbc], edx
        mov byte ptr [esp + 0xc0], 1
        mov byte ptr [esp + 0xc1], 1
        mov byte ptr [esp + 0xc2], 1
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_5da
        cmp eax, ebx
        je L_00424460_5d5
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xc0]
        mov dword ptr [eax + 4], edx
L_00424460_5d5:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_5e8
L_00424460_5da:
        lea edx, [esp + 0xbc]
        push edx
        push eax
        call callee_00481cf0
L_00424460_5e8:
        push 0x4f8
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_602
        mov ecx, eax
        call callee_00417a60
        jmp L_00424460_604
L_00424460_602:
        xor eax, eax
L_00424460_604:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca60], eax
        mov dword ptr [esp + 0x8c], edx
        mov byte ptr [esp + 0x90], bl
        mov byte ptr [esp + 0x91], bl
        mov byte ptr [esp + 0x92], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_64a
        cmp eax, ebx
        je L_00424460_645
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x90]
        mov dword ptr [eax + 4], edx
L_00424460_645:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_658
L_00424460_64a:
        lea edx, [esp + 0x8c]
        push edx
        push eax
        call callee_00481cf0
L_00424460_658:
        push 0xbc
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_672
        mov ecx, eax
        call callee_0041caf0
        jmp L_00424460_674
L_00424460_672:
        xor eax, eax
L_00424460_674:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca64], eax
        mov dword ptr [esp + 0x24], edx
        mov byte ptr [esp + 0x28], bl
        mov byte ptr [esp + 0x29], bl
        mov byte ptr [esp + 0x2a], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_6ab
        cmp eax, ebx
        je L_00424460_6a6
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [eax + 4], edx
L_00424460_6a6:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_6b6
L_00424460_6ab:
        lea edx, [esp + 0x24]
        push edx
        push eax
        call callee_00481cf0
L_00424460_6b6:
        push 0xbc
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_6d0
        mov ecx, eax
        call callee_0041caf0
        jmp L_00424460_6d2
L_00424460_6d0:
        xor eax, eax
L_00424460_6d2:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca68], eax
        mov dword ptr [esp + 0x34], edx
        mov byte ptr [esp + 0x38], bl
        mov byte ptr [esp + 0x39], bl
        mov byte ptr [esp + 0x3a], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_709
        cmp eax, ebx
        je L_00424460_704
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x38]
        mov dword ptr [eax + 4], edx
L_00424460_704:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_714
L_00424460_709:
        lea edx, [esp + 0x34]
        push edx
        push eax
        call callee_00481cf0
L_00424460_714:
        push 0x12c
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_72e
        mov ecx, eax
        call callee_0042a440
        jmp L_00424460_730
L_00424460_72e:
        xor eax, eax
L_00424460_730:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca44], eax
        mov dword ptr [esp + 0x44], edx
        mov byte ptr [esp + 0x48], bl
        mov byte ptr [esp + 0x49], bl
        mov byte ptr [esp + 0x4a], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_767
        cmp eax, ebx
        je L_00424460_762
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x48]
        mov dword ptr [eax + 4], edx
L_00424460_762:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_772
L_00424460_767:
        lea edx, [esp + 0x44]
        push edx
        push eax
        call callee_00481cf0
L_00424460_772:
        mov eax, dword ptr [application_core_address_006573e8]
        cmp eax, 1
        jne L_00424460_783
        push 0x46ff
        jmp L_00424460_794
L_00424460_783:
        cmp eax, 2
        jne L_00424460_78f
        push 0x46f9
        jmp L_00424460_794
L_00424460_78f:
        push 0x46d1
L_00424460_794:
        call callee_0041e160
        push eax
        call callee_00536da0
        add esp, 8
        mov esi, eax
        push 0x1bc
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_7bf
        push esi
        mov ecx, eax
        call callee_0042bcd0
        jmp L_00424460_7c1
L_00424460_7bf:
        xor eax, eax
L_00424460_7c1:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca4c], eax
        mov dword ptr [esp + 0x54], edx
        mov byte ptr [esp + 0x58], bl
        mov byte ptr [esp + 0x59], bl
        mov byte ptr [esp + 0x5a], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_7f8
        cmp eax, ebx
        je L_00424460_7f3
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x58]
        mov dword ptr [eax + 4], edx
L_00424460_7f3:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_803
L_00424460_7f8:
        lea edx, [esp + 0x54]
        push edx
        push eax
        call callee_00481cf0
L_00424460_803:
        push 0x174
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_81d
        mov ecx, eax
        call callee_0041b750
        jmp L_00424460_81f
L_00424460_81d:
        xor eax, eax
L_00424460_81f:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060c9bc], eax
        mov dword ptr [esp + 0x64], edx
        mov byte ptr [esp + 0x68], bl
        mov byte ptr [esp + 0x69], bl
        mov byte ptr [esp + 0x6a], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_856
        cmp eax, ebx
        je L_00424460_851
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x68]
        mov dword ptr [eax + 4], edx
L_00424460_851:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_861
L_00424460_856:
        lea edx, [esp + 0x64]
        push edx
        push eax
        call callee_00481cf0
L_00424460_861:
        push 0x48
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_87d
        mov ecx, eax
        call callee_00436ea0
        mov dword ptr [data_0060ca0c], eax
        jmp L_00424460_883
L_00424460_87d:
        mov dword ptr [data_0060ca0c], ebx
L_00424460_883:
        push 0x14c
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_89d
        mov ecx, eax
        call callee_00428940
        jmp L_00424460_89f
L_00424460_89d:
        xor eax, eax
L_00424460_89f:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca50], eax
        mov dword ptr [esp + 0x74], edx
        mov byte ptr [esp + 0x78], bl
        mov byte ptr [esp + 0x79], bl
        mov byte ptr [esp + 0x7a], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_8d6
        cmp eax, ebx
        je L_00424460_8d1
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x78]
        mov dword ptr [eax + 4], edx
L_00424460_8d1:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_8e1
L_00424460_8d6:
        lea edx, [esp + 0x74]
        push edx
        push eax
        call callee_00481cf0
L_00424460_8e1:
        push 0x1f0
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_8fb
        mov ecx, eax
        call callee_00431860
        jmp L_00424460_8fd
L_00424460_8fb:
        xor eax, eax
L_00424460_8fd:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca54], eax
        mov dword ptr [esp + 0x84], edx
        mov byte ptr [esp + 0x88], bl
        mov byte ptr [esp + 0x89], bl
        mov byte ptr [esp + 0x8a], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_943
        cmp eax, ebx
        je L_00424460_93e
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x88]
        mov dword ptr [eax + 4], edx
L_00424460_93e:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_951
L_00424460_943:
        lea edx, [esp + 0x84]
        push edx
        push eax
        call callee_00481cf0
L_00424460_951:
        push 0x158
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_96b
        mov ecx, eax
        call callee_00433830
        jmp L_00424460_96d
L_00424460_96b:
        xor eax, eax
L_00424460_96d:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca5c], eax
        mov dword ptr [esp + 0x94], edx
        mov byte ptr [esp + 0x98], bl
        mov byte ptr [esp + 0x99], bl
        mov byte ptr [esp + 0x9a], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_9b3
        cmp eax, ebx
        je L_00424460_9ae
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x98]
        mov dword ptr [eax + 4], edx
L_00424460_9ae:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_9c1
L_00424460_9b3:
        lea edx, [esp + 0x94]
        push edx
        push eax
        call callee_00481cf0
L_00424460_9c1:
        push 0x130
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_9db
        mov ecx, eax
        call callee_004218a0
        jmp L_00424460_9dd
L_00424460_9db:
        xor eax, eax
L_00424460_9dd:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060ca48], eax
        mov dword ptr [esp + 0xa4], edx
        mov byte ptr [esp + 0xa8], bl
        mov byte ptr [esp + 0xa9], bl
        mov byte ptr [esp + 0xaa], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_a23
        cmp eax, ebx
        je L_00424460_a1e
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xa8]
        mov dword ptr [eax + 4], edx
L_00424460_a1e:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_a31
L_00424460_a23:
        lea edx, [esp + 0xa4]
        push edx
        push eax
        call callee_00481cf0
L_00424460_a31:
        push 0x130
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_a4b
        mov ecx, eax
        call callee_0042e040
        jmp L_00424460_a4d
L_00424460_a4b:
        xor eax, eax
L_00424460_a4d:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060c9b0], eax
        mov dword ptr [esp + 0xb4], edx
        mov byte ptr [esp + 0xb8], bl
        mov byte ptr [esp + 0xb9], bl
        mov byte ptr [esp + 0xba], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_a93
        cmp eax, ebx
        je L_00424460_a8e
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xb8]
        mov dword ptr [eax + 4], edx
L_00424460_a8e:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_aa1
L_00424460_a93:
        lea edx, [esp + 0xb4]
        push edx
        push eax
        call callee_00481cf0
L_00424460_aa1:
        push 0x138
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_abb
        mov ecx, eax
        call callee_00437440
        jmp L_00424460_abd
L_00424460_abb:
        xor eax, eax
L_00424460_abd:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060c9ac], eax
        mov dword ptr [esp + 0xc4], edx
        mov byte ptr [esp + 0xc8], bl
        mov byte ptr [esp + 0xc9], bl
        mov byte ptr [esp + 0xca], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_b03
        cmp eax, ebx
        je L_00424460_afe
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xc8]
        mov dword ptr [eax + 4], edx
L_00424460_afe:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_b11
L_00424460_b03:
        lea edx, [esp + 0xc4]
        push edx
        push eax
        call callee_00481cf0
L_00424460_b11:
        mov eax, dword ptr [application_core_address_006573e8]
        push 0x19c
        cmp eax, 3
        jne L_00424460_b37
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_b4d
        push 1
        mov ecx, eax
        call callee_0042c910
        jmp L_00424460_b4f
L_00424460_b37:
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_b4d
        push ebx
        mov ecx, eax
        call callee_0042c910
        jmp L_00424460_b4f
L_00424460_b4d:
        xor eax, eax
L_00424460_b4f:
        mov esi, dword ptr [data_0060c9f4]
        mov dword ptr [data_0060ca58], eax
        push edi
        mov dword ptr [esp + 0xd8], eax
        mov byte ptr [esp + 0xdc], bl
        mov byte ptr [esp + 0xdd], bl
        mov byte ptr [esp + 0xde], bl
        mov edi, dword ptr [esi + 4]
        cmp edi, dword ptr [esi + 8]
        je L_00424460_b97
        cmp edi, ebx
        je L_00424460_b8f
        mov dword ptr [edi], eax
        mov eax, dword ptr [esp + 0xdc]
        mov dword ptr [edi + 4], eax
L_00424460_b8f:
        add dword ptr [esi + 4], ebp
        jmp L_00424460_c48
L_00424460_b97:
        mov edx, dword ptr [esi]
        mov eax, edi
        sub eax, edx
        sar eax, 3
        je L_00424460_bb2
        add eax, eax
        cmp eax, ebx
        mov dword ptr [esp + 0x14], eax
        jne L_00424460_bbb
        mov dword ptr [esp + 0x10], ebx
        jmp L_00424460_bd0
L_00424460_bb2:
        mov eax, 1
        mov dword ptr [esp + 0x14], eax
L_00424460_bbb:
        lea ecx, [eax*8]
        push ebx
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x10], eax
L_00424460_bd0:
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esi]
        push edx
        push ecx
        push edi
        push eax
        call callee_004282c0
        lea edx, [esp + 0xe8]
        mov ebp, eax
        push edx
        push ebp
        call tiny_copy_if_nonnull_004282a0
        mov ecx, dword ptr [esp + 0x2c]
        mov eax, dword ptr [esi + 4]
        add ebp, 8
        push ecx
        push ebp
        push eax
        push edi
        call callee_004282c0
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 4]
        mov edi, eax
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        add esp, 0x28
        mov dword ptr [esp + 0x1c], edx
        mov dword ptr [esp + 0x1c], ecx
        sar eax, 3
        je L_00424460_c30
        shl eax, 3
        push ebx
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00424460_c30:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esi], eax
        mov dword ptr [esi + 4], edi
        lea edx, [eax + ecx*8]
        mov ebp, 8
        mov dword ptr [esi + 8], edx
L_00424460_c48:
        push 0x130
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00424460_c64
        push 1
        mov ecx, eax
        call callee_004282f0
        jmp L_00424460_c66
L_00424460_c64:
        xor eax, eax
L_00424460_c66:
        mov esi, dword ptr [data_0060c9f4]
        mov dword ptr [data_0060c9fc], eax
        mov dword ptr [esp + 0xe8], eax
        mov byte ptr [esp + 0xec], bl
        mov byte ptr [esp + 0xed], bl
        mov byte ptr [esp + 0xee], bl
        mov edi, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        cmp edi, ecx
        je L_00424460_caf
        cmp edi, ebx
        je L_00424460_ca7
        mov dword ptr [edi], eax
        mov eax, dword ptr [esp + 0xec]
        mov dword ptr [edi + 4], eax
L_00424460_ca7:
        add dword ptr [esi + 4], ebp
        jmp L_00424460_d60
L_00424460_caf:
        mov edx, dword ptr [esi]
        mov eax, edi
        sub eax, edx
        sar eax, 3
        je L_00424460_cca
        add eax, eax
        cmp eax, ebx
        mov dword ptr [esp + 0x14], eax
        jne L_00424460_cd3
        mov dword ptr [esp + 0x10], ebx
        jmp L_00424460_ce8
L_00424460_cca:
        mov eax, 1
        mov dword ptr [esp + 0x14], eax
L_00424460_cd3:
        lea ecx, [eax*8]
        push ebx
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x10], eax
L_00424460_ce8:
        mov edx, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esi]
        push edx
        push ecx
        push edi
        push eax
        call callee_004282c0
        lea edx, [esp + 0xf8]
        mov ebp, eax
        push edx
        push ebp
        call tiny_copy_if_nonnull_004282a0
        mov ecx, dword ptr [esp + 0x34]
        mov eax, dword ptr [esi + 4]
        add ebp, 8
        push ecx
        push ebp
        push eax
        push edi
        call callee_004282c0
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 4]
        mov edi, eax
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        add esp, 0x28
        mov dword ptr [esp + 0x1c], edx
        mov dword ptr [esp + 0x1c], ecx
        sar eax, 3
        je L_00424460_d48
        shl eax, 3
        push ebx
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00424460_d48:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esi], eax
        mov dword ptr [esi + 4], edi
        lea edx, [eax + ecx*8]
        mov ebp, 8
        mov dword ptr [esi + 8], edx
L_00424460_d60:
        push 0x130
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        pop edi
        je L_00424460_d7c
        push ebx
        mov ecx, eax
        call callee_004282f0
        jmp L_00424460_d7e
L_00424460_d7c:
        xor eax, eax
L_00424460_d7e:
        mov ecx, dword ptr [data_0060c9f4]
        mov edx, eax
        mov dword ptr [data_0060c9c0], eax
        mov dword ptr [esp + 0xf4], edx
        mov byte ptr [esp + 0xf8], bl
        mov byte ptr [esp + 0xf9], bl
        mov byte ptr [esp + 0xfa], bl
        mov eax, dword ptr [ecx + 4]
        cmp eax, dword ptr [ecx + 8]
        je L_00424460_dc4
        cmp eax, ebx
        je L_00424460_dbf
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0xf8]
        mov dword ptr [eax + 4], edx
L_00424460_dbf:
        add dword ptr [ecx + 4], ebp
        jmp L_00424460_dd2
L_00424460_dc4:
        lea edx, [esp + 0xf4]
        push edx
        push eax
        call callee_00481cf0
L_00424460_dd2:
        push 0x10c
        mov dword ptr [data_0060ca6c], ebx
        mov byte ptr [data_0060ca70], bl
        xor esi, esi
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        pop ebp
        je L_00424460_e1b
        mov ecx, dword ptr [data_005b2bec]
        mov edx, dword ptr [data_005b2be8]
        push ebx
        push ebx
        push 1
        push ebx
        push ecx
        push edx
        push ebx
        push esi
        push ebx
        push 0x5cccd8
        mov ecx, eax
        call callee_00422df0
        mov dword ptr [data_0060ca7c], eax
        jmp L_00424460_e21
L_00424460_e1b:
        mov dword ptr [data_0060ca7c], ebx
L_00424460_e21:
        call callee_00419d50
        push 6
        call callee_005372a0
        mov ecx, dword ptr [eax + 4]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [data_0060ca84], eax
        mov eax, dword ptr [data_00657de4]
        add esp, 4
        cmp eax, ebx
        mov dword ptr [data_0060ca80], ecx
        mov dword ptr [data_0060ca88], ebx
        mov byte ptr [data_0060ca10], bl
        mov dword ptr [data_0060c9ec], 0xffffffff
        jne L_00424460_e67
        call callee_0041e540
        jmp L_00424460_e6c
L_00424460_e67:
        call callee_0041e590
L_00424460_e6c:
        mov eax, dword ptr [global_00657424]
        mov byte ptr [application_core_address_00657e34], bl
        cmp eax, 2
        mov dword ptr [data_0060ca04], ebx
        mov byte ptr [data_0060ca00], bl
        jne L_00424460_e9b
        push ebx
        push ebx
        mov byte ptr [data_0060c9b4], 1
        call application_audio_transition_finish_004ae4d0
        add esp, 8
        jmp L_00424460_ea1
L_00424460_e9b:
        mov byte ptr [data_0060c9b4], bl
L_00424460_ea1:
        mov ecx, dword ptr [data_005e8ae8]
        xor eax, eax
        dec ecx
        cmp ecx, ebx
        jle L_00424460_eb3
L_00424460_eae:
        inc eax
        cmp eax, ecx
        jl L_00424460_eae
L_00424460_eb3:
        call callee_00423890
        mov byte ptr [data_0060ca08], bl
        pop esi
        pop ebx
        add esp, 0xf0
        ret
    }
}
}
