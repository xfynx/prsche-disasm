// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4409d0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_004409d0(void* self, void* unused_edx, void* arg) {
    __asm {
        sub esp, 0x198
        push ebx
        push ebp
        mov ebx, ecx
        xor ebp, ebp
        push esi
        push 0xc
        mov dword ptr [ebx + 0xc], ebp
        mov dword ptr [ebx + 8], ebp
        mov dword ptr [ebx + 4], ebp
        mov dword ptr [ebx], ebp
        mov dword ptr [ebx + 0x1c], ebp
        mov dword ptr [ebx + 0x18], ebp
        mov dword ptr [ebx + 0x14], ebp
        mov dword ptr [ebx + 0x10], ebp
        mov dword ptr [ebx + 0x2c], ebp
        mov dword ptr [ebx + 0x28], ebp
        mov dword ptr [ebx + 0x24], ebp
        mov dword ptr [ebx + 0x20], ebp
        mov dword ptr [ebx + 0x3c], ebp
        mov dword ptr [ebx + 0x38], ebp
        mov dword ptr [ebx + 0x34], ebp
        mov dword ptr [ebx + 0x30], ebp
        mov dword ptr [ebx + 0x4c], ebp
        mov dword ptr [ebx + 0x48], ebp
        mov dword ptr [ebx + 0x44], ebp
        mov dword ptr [ebx + 0x40], ebp
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, ebp
        je L_004409d0_066
        lea eax, [esp + 0x3f]
        mov ecx, esi
        push eax
        call context_empty_range_00505810
        jmp L_004409d0_068
L_004409d0_066:
        xor esi, esi
L_004409d0_068:
        push 0xc
        mov dword ptr [ebx + 0x54], esi
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        je L_004409d0_08e
        mov ecx, dword ptr [data_00628130]
        push 2
        mov ecx, dword ptr [ecx + 0x74]
        push ecx
        mov ecx, eax
        call scene_stage_table_ctor_0044d0b0
        jmp L_004409d0_090
L_004409d0_08e:
        xor eax, eax
L_004409d0_090:
        mov esi, dword ptr [esp + 0x1a8]
        mov dword ptr [ebx + 0x50], eax
        mov dword ptr [ebx + 0x58], ebp
        mov dword ptr [ebx + 0x5c], esi
        mov eax, dword ptr [data_0065b928]
        mov dword ptr [esp + 0x1c], ebp
        cmp eax, ebp
        mov dword ptr [esp + 0x20], ebp
        jne L_004409d0_0df
        mov edx, dword ptr [data_0065b2b8]
        push esi
        push edx
        lea eax, [esp + 0xac]
        push 0x5cdaec
        push eax
        call formatter_entry_raw_005a0fbf
        add esp, 0x10
        lea ecx, [esp + 0xa4]
        push ebp
        push ecx
        mov ecx, dword ptr [ebx + 0x50]
        call scene_stage_table_load_0044d270
L_004409d0_0df:
        mov edx, dword ptr [data_0065b2b8]
        push esi
        push edx
        lea eax, [esp + 0xac]
        push 0x5cdae0
        push eax
        call formatter_entry_raw_005a0fbf
        mov eax, dword ptr [data_0065b928]
        add esp, 0x10
        cmp eax, ebp
        jne L_004409d0_675
        lea ecx, [esp + 0xa4]
        push ecx
        lea ecx, [esp + 0x20]
        call child_005239b0
        test al, al
        je L_004409d0_675
        mov edx, dword ptr [esp + 0x1c]
        push 0x5cdad8
        push edx
        call child_00523e20
        add esp, 8
        test eax, eax
        jl L_004409d0_675
        push edi
        push ebp
        push 0x5cd658
        lea ecx, [esp + 0x28]
        call child_00523ad0
        mov dword ptr [esp + 0x14], 0x3f800000
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x18], 0x3f800000
        mov edx, dword ptr [esp + 0x18]
        mov edi, eax
        mov dword ptr [esp + 0x10], 0x3f800000
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x2c], ecx
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x30], edx
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [esp + 0x28], eax
        mov eax, dword ptr [esp + 0x1c]
        push ecx
        lea edx, [esp + 0x54]
        push 0x5cd714
        push edx
        lea ecx, [esp + 0x2c]
        mov dword ptr [esp + 0x54], edi
        mov dword ptr [esp + 0x40], eax
        call child_00523bc0
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [eax + 0xc]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [esp + 0x10]
        mov eax, ebx
        mov dword ptr [esp + 0x1c], edx
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x14], 0x3e99999a
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x18], 0x3e99999a
        mov dword ptr [esp + 0x10], 0x3f800000
        mov dword ptr [eax + 4], edx
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x1c], 0x3e99999a
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x2c], ecx
        lea ecx, [esp + 0x28]
        mov dword ptr [eax + 0xc], edx
        mov edx, dword ptr [esp + 0x18]
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x30], edx
        mov dword ptr [esp + 0x28], eax
        mov eax, dword ptr [esp + 0x1c]
        push ecx
        lea edx, [esp + 0x54]
        push 0x5cdad0
        push edx
        lea ecx, [esp + 0x2c]
        mov dword ptr [esp + 0x40], eax
        call child_00523bc0
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [eax + 0xc]
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x1c], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [ebx + 0x10], eax
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [ebx + 0x14], ecx
        mov dword ptr [ebx + 0x18], edx
        mov dword ptr [ebx + 0x1c], eax
        mov dword ptr [esp + 0x10], 0x3f800000
        mov dword ptr [esp + 0x14], 0x3f800000
        mov dword ptr [esp + 0x18], 0x3f800000
        mov edx, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x2c], edx
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [esp + 0x28], ecx
        mov ecx, dword ptr [esp + 0x1c]
        lea edx, [esp + 0x28]
        mov dword ptr [esp + 0x30], eax
        push edx
        lea eax, [esp + 0x54]
        mov dword ptr [esp + 0x38], ecx
        push 0x5cdac4
        push eax
        lea ecx, [esp + 0x2c]
        call child_00523bc0
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [eax + 0xc]
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x1c], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [ebx + 0x20], eax
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [ebx + 0x24], ecx
        mov dword ptr [ebx + 0x28], edx
        mov dword ptr [esp + 0x14], 0x3f800000
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x10], 0x3f800000
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [ebx + 0x2c], eax
        mov dword ptr [esp + 0x18], 0x3f800000
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x2c], edx
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [esp + 0x28], ecx
        mov ecx, dword ptr [esp + 0x1c]
        lea edx, [esp + 0x28]
        mov dword ptr [esp + 0x30], eax
        push edx
        lea eax, [esp + 0x54]
        mov dword ptr [esp + 0x38], ecx
        push 0x5cdab4
        push eax
        lea ecx, [esp + 0x2c]
        call child_00523bc0
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [eax + 0xc]
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x1c], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [ebx + 0x30], eax
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [ebx + 0x34], ecx
        mov dword ptr [ebx + 0x38], edx
        mov dword ptr [esp + 0x10], 0x3f800000
        mov ecx, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x14], 0x3f800000
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [ebx + 0x3c], eax
        mov dword ptr [esp + 0x18], 0x3f800000
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x1c], 0x3f800000
        mov dword ptr [esp + 0x28], ecx
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [esp + 0x2c], edx
        lea edx, [esp + 0x28]
        mov dword ptr [esp + 0x30], eax
        mov dword ptr [esp + 0x34], ecx
        push edx
        lea eax, [esp + 0x54]
        push 0x5cdaa8
        push eax
        lea ecx, [esp + 0x2c]
        call child_00523bc0
        mov ecx, dword ptr [eax]
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [eax + 0xc]
        mov eax, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x1c], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [ebx + 0x40], eax
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [ebx + 0x44], ecx
        mov dword ptr [ebx + 0x48], edx
        cmp edi, ebp
        mov dword ptr [ebx + 0x4c], eax
        jbe L_004409d0_4f6
        mov esi, dword ptr [ebx + 0x54]
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [esp + 0x38], eax
        sub ecx, eax
        mov eax, 0x38e38e39
        imul ecx
        sar edx, 4
        mov ecx, edx
        shr ecx, 0x1f
        add edx, ecx
        cmp edx, edi
        jae L_004409d0_4f6
        mov ecx, dword ptr [esi + 4]
        mov edx, dword ptr [esp + 0x38]
        mov dword ptr [esp + 0x4c], ecx
        sub ecx, edx
        mov eax, 0x38e38e39
        imul ecx
        sar edx, 4
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        cmp edi, ebp
        mov dword ptr [esp + 0x44], edx
        jne L_004409d0_479
        mov dword ptr [esp + 0x3c], ebp
        jmp L_004409d0_48d
L_004409d0_479:
        lea ecx, [edi + edi*8]
        push ebp
        shl ecx, 3
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x3c], eax
L_004409d0_48d:
        mov edx, dword ptr [esp + 0x44]
        mov eax, dword ptr [esp + 0x3c]
        mov ecx, dword ptr [esp + 0x4c]
        push edx
        mov edx, dword ptr [esp + 0x3c]
        push eax
        push ecx
        push edx
        call callee_00441440
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [esp + 0x5c], eax
        sub ecx, eax
        mov eax, 0x38e38e39
        add esp, 0x10
        imul ecx
        sar edx, 4
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        je L_004409d0_4da
        mov eax, dword ptr [esi]
        lea ecx, [edx + edx*8]
        shl ecx, 3
        push ebp
        push ecx
        push eax
        call application_context_clear_004237d0
        add esp, 0xc
L_004409d0_4da:
        mov ecx, dword ptr [esp + 0x44]
        mov eax, dword ptr [esp + 0x3c]
        mov dword ptr [esi], eax
        lea edx, [ecx + ecx*8]
        lea ecx, [eax + edx*8]
        lea edx, [edi + edi*8]
        mov dword ptr [esi + 4], ecx
        lea eax, [eax + edx*8]
        mov dword ptr [esi + 8], eax
L_004409d0_4f6:
        xor esi, esi
        cmp edi, ebp
        mov dword ptr [esp + 0x38], esi
        jbe L_004409d0_662
L_004409d0_504:
        push esi
        lea ecx, [esp + 0xac]
        push 0x5cda9c
        push ecx
        call formatter_entry_raw_005a0fbf
        mov eax, dword ptr [esp + 0x2c]
        lea edx, [esp + 0xb4]
        push edx
        push eax
        call child_00523e20
        add esp, 0x14
        test eax, eax
        jl L_004409d0_655
        push ebp
        push 0x5cda90
        lea ecx, [esp + 0x28]
        call child_00523ad0
        push ebp
        push 0x5cda84
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x68], eax
        call child_00523ad0
        push 0x30564e45
        push 0x5cda74
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x6c], eax
        call child_00523ad0
        push 0x30564e45
        push 0x5cda60
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x70], eax
        call child_00523ad0
        push 0x30564e45
        push 0x5cda50
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x7c], eax
        call child_00523ad0
        push 0x30564e45
        push 0x5cda3c
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x74], eax
        call child_00523ad0
        push 0x30564e45
        push 0x5cda2c
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x80], eax
        call child_00523ad0
        push 0x30564e45
        push 0x5cda18
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x78], eax
        call child_00523ad0
        push 0x40c00000
        push 0x5cda0c
        lea ecx, [esp + 0x28]
        mov dword ptr [esp + 0x84], eax
        call child_00523b20
        fstp dword ptr [esp + 0xa0]
        push 0x3f800000
        push 0x5cda04
        lea ecx, [esp + 0x28]
        call child_00523b20
        mov eax, dword ptr [ebx + 0x54]
        fstp dword ptr [esp + 0xa4]
        mov edi, dword ptr [eax + 4]
        mov ecx, dword ptr [eax + 8]
        cmp edi, ecx
        je L_004409d0_644
        cmp edi, ebp
        je L_004409d0_63e
        mov ecx, 0x12
        lea esi, [esp + 0x60]
        rep movsd
        mov esi, dword ptr [esp + 0x38]
L_004409d0_63e:
        add dword ptr [eax + 4], 0x48
        jmp L_004409d0_651
L_004409d0_644:
        lea ecx, [esp + 0x60]
        push ecx
        push edi
        mov ecx, eax
        call callee_00441260
L_004409d0_651:
        mov edi, dword ptr [esp + 0x48]
L_004409d0_655:
        inc esi
        cmp esi, edi
        mov dword ptr [esp + 0x38], esi
        jb L_004409d0_504
L_004409d0_662:
        mov eax, dword ptr [ebx + 0x54]
        pop edi
        mov ecx, dword ptr [eax]
        mov dword ptr [ebx + 0x58], ecx
        mov edx, dword ptr [eax + 4]
        cmp ecx, edx
        jne L_004409d0_675
        mov dword ptr [ebx + 0x58], ebp
L_004409d0_675:
        lea ecx, [esp + 0x1c]
        call child_00523aa0
        lea ecx, [esp + 0x1c]
        call child_00523aa0
        pop esi
        mov eax, ebx
        pop ebp
        pop ebx
        add esp, 0x198
        ret 4
    }
}
}
