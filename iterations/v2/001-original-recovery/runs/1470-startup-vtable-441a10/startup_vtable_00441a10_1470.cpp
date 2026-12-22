// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00441a10_1470.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_00441a10(void* self, void* unused, const char* name) {
    __asm {
        sub esp, 0xb4
        push ebx
        push ebp
        mov ebp, ecx
        push esi
        push edi
        mov eax, dword ptr [ebp]
        call dword ptr [eax + 8]
        mov byte ptr [ebp + 0x47c], 1
        mov eax, dword ptr [data_0065b928]
        test eax, eax
        jne L_00441a10_040
        mov ecx, dword ptr [ebp + 0x480]
        push ecx
        call startup_vtable_callee_0044dfe0
        mov cl, byte ptr [eax + 1]
        add esp, 4
        test cl, 2
        je L_00441a10_040
        mov byte ptr [ebp + 0x47c], 0
L_00441a10_040:
        mov ebx, dword ptr [esp + 0xc8]
        push offset data_005cdcec
        push ebx
        call formatter_search_substring_005a1e10
        add esp, 8
        test eax, eax
        jne L_00441a10_06e
        push ebx
        lea edx, [esp + 0x54]
        push offset data_005cdce4
        push edx
        call formatter_entry_005a0fbf
        add esp, 0xc
        jmp L_00441a10_091
L_00441a10_06e:
        mov edi, ebx
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x50]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
L_00441a10_091:
        mov eax, dword ptr [data_0065b928]
        lea esi, [ebp + 0x2dc]
        test eax, eax
        push 0
        jne L_00441a10_0e1
        mov ecx, dword ptr [data_006115e8]
        push 0x31435053
        push 0
        call startup_vtable_callee_0044d320
        push eax
        mov ecx, esi
        call startup_vtable_callee_00440940
        mov ecx, dword ptr [data_006115e8]
        push 1
        push 0x32435053
        push 0
        call startup_vtable_callee_0044d320
        push eax
        mov ecx, esi
        call startup_vtable_callee_00440940
        push 2
        push 0x33435053
        jmp L_00441a10_11e
L_00441a10_0e1:
        mov ecx, dword ptr [data_006115e8]
        push 0x55444546
        push 0
        call startup_vtable_callee_0044d320
        push eax
        mov ecx, esi
        call startup_vtable_callee_00440940
        mov ecx, dword ptr [data_006115e8]
        push 1
        push 0x20204546
        push 0
        call startup_vtable_callee_0044d320
        push eax
        mov ecx, esi
        call startup_vtable_callee_00440940
        push 2
        push 0x48534546
L_00441a10_11e:
        mov ecx, dword ptr [data_006115e8]
        push 0
        call startup_vtable_callee_0044d320
        push eax
        mov ecx, esi
        call startup_vtable_callee_00440940
        lea ecx, [esp + 0x50]
        push ecx
        mov ecx, dword ptr [data_00611614]
        call startup_vtable_callee_00440050
        test eax, eax
        mov dword ptr [ebp + 0xf0], eax
        je L_00441a10_948
        push ebx
        mov ecx, ebp
        call startup_vtable_callee_00437850
        mov edx, dword ptr [ebp + 4]
        lea esi, [ebp + 4]
        push offset data_005cdad8
        push edx
        call startup_vtable_callee_00523e20
        mov dword ptr [esp + 0x18], 0xbeb851ec
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x1c], 0x3ecccccd
        mov ecx, dword ptr [esp + 0x1c]
        add esp, 8
        mov dword ptr [esp + 0x3c], eax
        lea eax, [esp + 0x3c]
        mov dword ptr [esp + 0x40], ecx
        push eax
        lea ecx, [esp + 0x24]
        mov dword ptr [esp + 0x1c], 0xbe800000
        mov edx, dword ptr [esp + 0x1c]
        push offset data_005cdcd4
        push ecx
        mov ecx, esi
        mov dword ptr [esp + 0x50], edx
        call startup_vtable_callee_00523b50
        mov edi, dword ptr [ebp + 0xf4]
        mov edx, eax
        add edi, 0x10e8
        mov dword ptr [esp + 0x10], 0
        mov eax, dword ptr [edx]
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x2c], eax
        mov dword ptr [esp + 0x18], 0
        mov ecx, dword ptr [edx + 4]
        mov dword ptr [esp + 0x30], ecx
        mov edx, dword ptr [edx + 8]
        mov dword ptr [edi], eax
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x34], edx
        mov dword ptr [edi + 4], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [edi + 8], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x20], eax
        lea eax, [esp + 0x20]
        mov dword ptr [esp + 0x24], ecx
        push eax
        lea ecx, [esp + 0x14]
        push offset data_005cdcc4
        push ecx
        mov ecx, esi
        mov dword ptr [esp + 0x34], edx
        call startup_vtable_callee_00523b50
        mov edi, dword ptr [ebp + 0xf4]
        mov edx, eax
        add edi, 0x10f4
        mov eax, dword ptr [edx]
        mov dword ptr [esp + 0x3c], eax
        mov ecx, dword ptr [edx + 4]
        mov dword ptr [esp + 0x40], ecx
        mov edx, dword ptr [edx + 8]
        mov dword ptr [edi], eax
        mov dword ptr [esp + 0x44], edx
        mov dword ptr [edi + 4], ecx
        mov dword ptr [edi + 8], edx
        mov dword ptr [esp + 0x10], 0
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x14], 0x3f800000
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x20], eax
        lea eax, [esp + 0x20]
        mov dword ptr [esp + 0x24], ecx
        push eax
        lea ecx, [esp + 0x14]
        mov dword ptr [esp + 0x1c], 0
        mov edx, dword ptr [esp + 0x1c]
        push offset data_005cdcb8
        push ecx
        mov ecx, esi
        mov dword ptr [esp + 0x34], edx
        call startup_vtable_callee_00523b50
        mov ecx, dword ptr [eax]
        lea edx, [ebp + 0x2b0]
        push 0
        push offset data_005cdcb0
        mov dword ptr [edx], ecx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [edx + 4], ecx
        mov eax, dword ptr [eax + 8]
        mov ecx, esi
        mov dword ptr [edx + 8], eax
        call startup_vtable_callee_00523b00
        push 0x3e19999a
        push offset data_005cdca4
        mov ecx, esi
        mov byte ptr [ebp + 0x2bc], al
        call startup_vtable_callee_00523b20
        fstp dword ptr [ebp + 0x68]
        push 0xbe19999a
        push offset data_005cdc98
        mov ecx, esi
        call startup_vtable_callee_00523b20
        fstp dword ptr [ebp + 0x6c]
        push 0
        push offset data_005cdc88
        mov ecx, esi
        call startup_vtable_callee_00523b20
        fstp dword ptr [ebp + 0x70]
        push 0
        push offset data_005cdc74
        mov ecx, esi
        call startup_vtable_callee_00523b20
        mov ecx, dword ptr [ebp + 0xf4]
        lea eax, [esp + 0x90]
        fstp dword ptr [ebp + 0x74]
        mov edx, dword ptr [ecx + 0x568]
        push edx
        push offset data_005cdc60
        push eax
        call formatter_entry_005a0fbf
        mov ecx, dword ptr [esp + 0x38]
        mov edx, dword ptr [esp + 0x3c]
        mov eax, dword ptr [esp + 0x40]
        mov edi, dword ptr [ebp + 0xf4]
        add esp, 0xc
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [esp + 0x20], ecx
        mov dword ptr [esp + 0x14], edx
        mov dword ptr [esp + 0x24], edx
        lea ecx, [esp + 0x20]
        mov dword ptr [esp + 0x18], eax
        mov dword ptr [esp + 0x28], eax
        lea edx, [esp + 0x90]
        push ecx
        lea eax, [esp + 0x30]
        push edx
        push eax
        mov ecx, esi
        call startup_vtable_callee_00523b50
        mov ecx, dword ptr [eax]
        add edi, 0x10e8
        mov dword ptr [edi], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [edi + 4], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [edi + 8], eax
        mov ecx, dword ptr [ebp + 0xf4]
        lea eax, [esp + 0x90]
        mov edx, dword ptr [ecx + 0x568]
        push edx
        push offset data_005cdc4c
        push eax
        call formatter_entry_005a0fbf
        mov ecx, dword ptr [esp + 0x48]
        mov edx, dword ptr [esp + 0x4c]
        mov eax, dword ptr [esp + 0x50]
        add esp, 0xc
        mov dword ptr [esp + 0x2c], ecx
        mov dword ptr [esp + 0x30], edx
        mov dword ptr [esp + 0x34], eax
        mov dword ptr [esp + 0x20], ecx
        mov dword ptr [esp + 0x24], edx
        mov edi, dword ptr [ebp + 0xf4]
        lea ecx, [esp + 0x20]
        mov dword ptr [esp + 0x28], eax
        lea edx, [esp + 0x90]
        push ecx
        lea eax, [esp + 0x40]
        push edx
        push eax
        mov ecx, esi
        call startup_vtable_callee_00523b50
        mov ecx, dword ptr [eax]
        add edi, 0x10f4
        mov dword ptr [edi], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [edi + 4], edx
        mov eax, dword ptr [eax + 8]
        mov dword ptr [edi + 8], eax
        mov eax, dword ptr [data_0065b928]
        test eax, eax
        jne L_00441a10_437
        mov eax, dword ptr [data_0065742c]
        test eax, eax
        jle L_00441a10_437
        mov eax, dword ptr [ebp + 0xf4]
        fld dword ptr [eax + 0x10e8]
        fchs
        fstp dword ptr [eax + 0x10e8]
        mov eax, dword ptr [ebp + 0xf4]
        fld dword ptr [eax + 0x10f4]
        fchs
        fstp dword ptr [eax + 0x10f4]
L_00441a10_437:
        mov ecx, dword ptr [ebp + 0xf0]
        push 0
        push ecx
        call startup_vtable_callee_0059f4c0
        mov ebx, eax
        add esp, 8
        mov ecx, ebx
        mov dword ptr [ebp + 0xec], ebx
        call startup_vtable_callee_0059f870
        mov edx, dword ptr [ebx + 4]
        mov edi, eax
        shr edx, 5
        shl edx, 4
        push 0
        push offset data_005cdc40
        mov ecx, esi
        add edi, edx
        call startup_vtable_callee_00523ad0
        mov ebx, dword ptr [ebp + 0x84]
        mov ecx, dword ptr [ebp + 0x8c]
        lea esi, [ebp + 0x84]
        sub ecx, ebx
        sar ecx, 2
        cmp ecx, eax
        mov dword ptr [esp + 0x38], eax
        jae L_00441a10_50f
        mov edx, dword ptr [esi + 4]
        mov ecx, edx
        mov dword ptr [esp + 0x48], edx
        sub ecx, ebx
        sar ecx, 2
        test eax, eax
        mov dword ptr [esp + 0x4c], ecx
        jne L_00441a10_4ad
        mov dword ptr [esp + 0x1c], eax
        jmp L_00441a10_4c7
L_00441a10_4ad:
        lea edx, [eax*4]
        push 0
        push edx
        call application_context_member_storage_004211d0
        mov edx, dword ptr [esp + 0x50]
        add esp, 8
        mov dword ptr [esp + 0x1c], eax
L_00441a10_4c7:
        mov eax, dword ptr [esp + 0x1c]
        push eax
        push edx
        push ebx
        call startup_vtable_callee_0046dae0
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        add esp, 0xc
        sar eax, 2
        je L_00441a10_4f5
        lea edx, [eax*4]
        push 0
        push edx
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00441a10_4f5:
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x4c]
        mov dword ptr [esi], eax
        lea edx, [eax + ecx*4]
        mov ecx, dword ptr [esp + 0x38]
        mov dword ptr [esi + 4], edx
        lea edx, [eax + ecx*4]
        mov dword ptr [esi + 8], edx
L_00441a10_50f:
        mov ebx, dword ptr [ebp + 0xec]
        mov ecx, ebx
        call startup_vtable_callee_0059f870
        mov ecx, dword ptr [ebx + 4]
        mov edx, dword ptr [ebx + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp edi, edx
        je L_00441a10_5d4
L_00441a10_537:
        mov ecx, dword ptr [edi + 4]
        mov eax, dword ptr [edi]
        test cl, 1
        je L_00441a10_54b
        and eax, 0xffff2020
        or eax, 0x2020
L_00441a10_54b:
        cmp eax, 0x73662020
        jne L_00441a10_5a9
        mov eax, dword ptr [edi + 0xc]
        test cl, 2
        je L_00441a10_55c
        add eax, edi
L_00441a10_55c:
        mov dword ptr [esp + 0x1c], eax
L_00441a10_560:
        mov cl, byte ptr [edi + 4]
        mov eax, dword ptr [esi + 4]
        mov edx, dword ptr [esi]
        test cl, 1
        je L_00441a10_577
        mov ecx, dword ptr [edi]
        and ecx, 0xffff
        jmp L_00441a10_57a
L_00441a10_577:
        or ecx, 0xffffffff
L_00441a10_57a:
        sub eax, edx
        sar eax, 2
        cmp eax, ecx
        ja L_00441a10_599
        lea ecx, [esp + 0x38]
        mov dword ptr [esp + 0x38], 0
        push ecx
        mov ecx, esi
        call startup_vtable_callee_00505820
        jmp L_00441a10_560
L_00441a10_599:
        mov ebx, dword ptr [esi]
        mov ecx, edi
        call startup_vtable_callee_004423d0
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [ebx + eax*4], edx
L_00441a10_5a9:
        mov ebx, dword ptr [ebp + 0xec]
        add edi, 0x10
        mov ecx, ebx
        call startup_vtable_callee_0059f870
        mov ecx, dword ptr [ebx + 4]
        mov edx, dword ptr [ebx + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp edi, edx
        jne L_00441a10_537
L_00441a10_5d4:
        mov al, byte ptr [ebp + 0x47c]
        test al, al
        je L_00441a10_689
        mov eax, dword ptr [data_0065b928]
        mov bl, 0x50
        test eax, eax
        jne L_00441a10_5f5
        cmp byte ptr [ebp + 0xaa], bl
        ja L_00441a10_632
L_00441a10_5f5:
        mov eax, dword ptr [esp + 0xc8]
        lea ecx, [esp + 0x50]
        push eax
        push offset data_005cdc38
        push ecx
        call formatter_entry_005a0fbf
        lea edx, [esp + 0x5c]
        push 0
        push edx
        call startup_vtable_callee_0059e720
        mov dword ptr [ebp + 0x90], eax
        mov eax, dword ptr [data_0065b928]
        add esp, 0x14
        test eax, eax
        jne L_00441a10_632
        cmp byte ptr [ebp + 0xaa], bl
        jbe L_00441a10_65e
L_00441a10_632:
        mov eax, dword ptr [esp + 0xc8]
        lea ecx, [esp + 0x50]
        push eax
        push offset data_005cdc30
        push ecx
        call formatter_entry_005a0fbf
        lea edx, [esp + 0x5c]
        push 0
        push edx
        call startup_vtable_callee_0059e720
        add esp, 0x14
        mov dword ptr [ebp + 0x94], eax
L_00441a10_65e:
        mov eax, dword ptr [ebp + 0xf4]
        add eax, 0x56c
        push eax
        mov al, byte ptr [ebp + 0xaa]
        cmp bl, al
        sbb ecx, ecx
        neg ecx
        mov edx, dword ptr [ebp + ecx*4 + 0x90]
        lea ecx, [ebp + 0x98]
        push edx
        call startup_vtable_callee_00447c50
L_00441a10_689:
        mov eax, dword ptr [ebp]
        mov ecx, ebp
        call dword ptr [eax + 0x48]
        mov ecx, ebp
        call startup_vtable_callee_004425b0
        mov ecx, ebp
        call startup_vtable_callee_00442790
        mov ecx, dword ptr [ebp + 0xec]
        push -1
        push -1
        push 0x426e6450
        mov dword ptr [ebp + 0xf8], 0
        call startup_vtable_callee_0059f700
        mov edi, dword ptr [ebp + 0xec]
        mov esi, eax
        mov ecx, edi
        call startup_vtable_callee_0059f870
        mov ecx, dword ptr [edi + 4]
        mov edx, dword ptr [edi + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp esi, edx
        je L_00441a10_801
L_00441a10_6e7:
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esi]
        test cl, 1
        je L_00441a10_6fb
        and eax, 0xffff2020
        or eax, 0x2020
L_00441a10_6fb:
        cmp eax, 0x426e6450
        jne L_00441a10_801
        mov eax, dword ptr [esi + 0xc]
        test cl, 2
        je L_00441a10_710
        add eax, esi
L_00441a10_710:
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [ebp + 0xf4]
        mov ecx, dword ptr [edx + ecx*4 + 0x56c]
        mov edx, dword ptr [eax + 4]
        cmp ecx, edx
        jne L_00441a10_7d6
        mov ecx, dword ptr [esi + 8]
        xor ebx, ebx
        test ecx, ecx
        jbe L_00441a10_7d6
        lea edi, [eax + 8]
L_00441a10_73a:
        mov eax, dword ptr [ebp + 0xf8]
        mov ecx, edi
        add eax, 0x15
        lea edx, [eax + eax*2]
        lea eax, [ebp + edx*4]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edx
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [eax + 8], ecx
        mov edx, dword ptr [ebp + 0xf4]
        mov eax, dword ptr [edx + 0x558]
        mov ecx, dword ptr [eax + 0x518]
        test ecx, ecx
        je L_00441a10_795
        mov eax, dword ptr [ebp + 0xf8]
        mov edx, dword ptr [data_005b37c8]
        add eax, 0x15
        lea ecx, [eax + eax*2]
        lea eax, [ebp + ecx*4]
        push eax
        push edx
        push eax
        push 1
        call startup_vtable_callee_00532360
        add esp, 0x10
L_00441a10_795:
        mov eax, dword ptr [ebp + 0xf8]
        mov ecx, dword ptr [ebp + 0xf4]
        add edi, 0x10
        lea eax, [eax + eax*2]
        fld dword ptr [ebp + eax*4 + 0x100]
        fsub dword ptr [ecx + 0x3ac]
        lea eax, [ebp + eax*4 + 0x100]
        fstp dword ptr [eax]
        mov eax, dword ptr [ebp + 0xf8]
        inc eax
        inc ebx
        mov dword ptr [ebp + 0xf8], eax
        mov eax, dword ptr [esi + 8]
        cmp ebx, eax
        jb L_00441a10_73a
L_00441a10_7d6:
        mov edi, dword ptr [ebp + 0xec]
        add esi, 0x10
        mov ecx, edi
        call startup_vtable_callee_0059f870
        mov edx, dword ptr [edi + 4]
        mov ecx, dword ptr [edi + 8]
        shr edx, 5
        shl edx, 4
        add eax, edx
        shl ecx, 4
        add ecx, eax
        cmp esi, ecx
        jne L_00441a10_6e7
L_00441a10_801:
        mov ecx, dword ptr [ebp + 0xec]
        push -1
        push -1
        push 0x576e646f
        mov dword ptr [ebp + 0x27c], 0
        call startup_vtable_callee_0059f700
        mov edi, dword ptr [ebp + 0xec]
        mov esi, eax
        mov ecx, edi
        call startup_vtable_callee_0059f870
        mov edx, dword ptr [edi + 4]
        mov ecx, dword ptr [edi + 8]
        shr edx, 5
        shl edx, 4
        add eax, edx
        shl ecx, 4
        add ecx, eax
        cmp esi, ecx
        je L_00441a10_932
L_00441a10_849:
        mov ecx, dword ptr [esi + 4]
        mov eax, dword ptr [esi]
        test cl, 1
        je L_00441a10_85d
        and eax, 0xffff2020
        or eax, 0x2020
L_00441a10_85d:
        cmp eax, 0x576e646f
        jne L_00441a10_932
        mov edi, dword ptr [esi + 0xc]
        test cl, 2
        je L_00441a10_872
        add edi, esi
L_00441a10_872:
        mov edx, dword ptr [edi]
        mov eax, dword ptr [ebp + 0xf4]
        mov ecx, dword ptr [eax + edx*4 + 0x56c]
        mov eax, dword ptr [edi + 4]
        cmp ecx, eax
        jne L_00441a10_907
        mov eax, dword ptr [esi + 8]
        xor ebx, ebx
        test eax, eax
        jbe L_00441a10_907
        add edi, 8
L_00441a10_894:
        mov eax, dword ptr [ebp + 0x27c]
        mov ecx, edi
        lea edx, [eax + eax*2]
        lea eax, [ebp + edx*4 + 0x280]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edx
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [eax + 8], ecx
        mov edx, dword ptr [ebp + 0xf4]
        mov eax, dword ptr [edx + 0x558]
        mov ecx, dword ptr [eax + 0x518]
        test ecx, ecx
        je L_00441a10_8ef
        mov eax, dword ptr [ebp + 0x27c]
        mov edx, dword ptr [data_005b37c8]
        lea ecx, [eax + eax*2]
        lea eax, [ebp + ecx*4 + 0x280]
        push eax
        push edx
        push eax
        push 1
        call startup_vtable_callee_00532360
        add esp, 0x10
L_00441a10_8ef:
        mov eax, dword ptr [ebp + 0x27c]
        add edi, 0x10
        inc eax
        inc ebx
        mov dword ptr [ebp + 0x27c], eax
        mov eax, dword ptr [esi + 8]
        cmp ebx, eax
        jb L_00441a10_894
L_00441a10_907:
        mov edi, dword ptr [ebp + 0xec]
        add esi, 0x10
        mov ecx, edi
        call startup_vtable_callee_0059f870
        mov ecx, dword ptr [edi + 4]
        mov edx, dword ptr [edi + 8]
        shr ecx, 5
        shl ecx, 4
        add eax, ecx
        shl edx, 4
        add edx, eax
        cmp esi, edx
        jne L_00441a10_849
L_00441a10_932:
        pop edi
        mov byte ptr [ebp + 0x470], 1
        pop esi
        pop ebp
        mov al, 1
        pop ebx
        add esp, 0xb4
        ret 4
L_00441a10_948:
        mov eax, dword ptr [data_0065b300]
        lea ecx, [esp + 0x50]
        push eax
        push offset data_005cdc28
        push ecx
        call formatter_entry_005a0fbf
        add esp, 0xc
        mov esi, ebx
        lea eax, [esp + 0x50]
L_00441a10_966:
        mov dl, byte ptr [eax]
        mov bl, byte ptr [esi]
        mov cl, dl
        cmp dl, bl
        jne L_00441a10_98e
        test cl, cl
        je L_00441a10_98a
        mov dl, byte ptr [eax + 1]
        mov bl, byte ptr [esi + 1]
        mov cl, dl
        cmp dl, bl
        jne L_00441a10_98e
        add eax, 2
        add esi, 2
        test cl, cl
        jne L_00441a10_966
L_00441a10_98a:
        xor eax, eax
        jmp L_00441a10_993
L_00441a10_98e:
        sbb eax, eax
        sbb eax, -1
L_00441a10_993:
        test eax, eax
        je L_00441a10_9a4
        mov eax, dword ptr [ebp]
        lea ecx, [esp + 0x50]
        push ecx
        mov ecx, ebp
        call dword ptr [eax + 4]
L_00441a10_9a4:
        pop edi
        pop esi
        pop ebp
        mov al, 1
        pop ebx
        add esp, 0xb4
        ret 4
    }
}
}
