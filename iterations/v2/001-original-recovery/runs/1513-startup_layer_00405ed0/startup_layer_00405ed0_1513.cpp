// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00405ed0_1513.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall startup_call_00405ed0(void* context, void* unused_edx, unsigned int out) {
    __asm {
        sub esp, 0xc
        mov eax, dword ptr [esp + 0x10]
        push ebp
        push edi
        xor edi, edi
        mov dword ptr [eax], edi
        mov eax, dword ptr [session_ext_active_count_005e8abc]
        cmp eax, edi
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [esp + 0xc], edi
        jne L_00405ed0_028
        pop edi
        xor eax, eax
        pop ebp
        add esp, 0xc
        ret 4
L_00405ed0_028:
        xor ebp, ebp
        cmp eax, edi
        mov dword ptr [esp + 8], 0x469c4000
        jle L_00405ed0_090
        push ebx
        push esi
        mov ebx, offset session_ext_active_list_005e8ac4
L_00405ed0_03d:
        mov esi, dword ptr [ebx]
        test byte ptr [esi + 0xecc], 4
        jne L_00405ed0_07d
        mov ecx, dword ptr [esp + 0x18]
        push esi
        mov edx, dword ptr [ecx + 4]
        push edx
        call startup_403e40_call_0040e6e0
        fcom dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        fnstsw ax
        test ah, 1
        je L_00405ed0_068
        fchs
L_00405ed0_068:
        fcom dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        je L_00405ed0_07b
        fstp dword ptr [esp + 0x10]
        mov ebp, esi
        jmp L_00405ed0_07d
L_00405ed0_07b:
        fstp st(0)
L_00405ed0_07d:
        mov eax, dword ptr [session_ext_active_count_005e8abc]
        inc edi
        add ebx, 4
        cmp edi, eax
        jl L_00405ed0_03d
        pop esi
        pop ebx
        test ebp, ebp
        jne L_00405ed0_09a
L_00405ed0_090:
        pop edi
        xor eax, eax
        pop ebp
        add esp, 0xc
        ret 4
L_00405ed0_09a:
        fld dword ptr [ebp + 0xec0]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ebp + 0xec0]
        fnstsw ax
        test ah, 1
        je L_00405ed0_0b5
        fchs
L_00405ed0_0b5:
        fcom dword ptr [sky_block_minimum_005b2580]
        fnstsw ax
        test ah, 1
        je L_00405ed0_10b
        fld dword ptr [esp + 8]
        fcomp dword ptr [startup_limit_005b257c]
        fnstsw ax
        test ah, 1
        je L_00405ed0_10b
        mov eax, dword ptr [esp + 0x18]
        fstp st(0)
        mov dword ptr [eax], 1
        mov ecx, dword ptr [ebp + 0x520]
        mov eax, dword ptr [ecx*4 + session_player_extension_slots_005e6774]
        mov dword ptr [esp + 0xc], eax
        mov ecx, dword ptr [eax + 0x58]
        test ecx, ecx
        jne L_00405ed0_13a
        mov dword ptr [esp + 0xc], 0
        pop edi
        mov eax, dword ptr [esp + 8]
        pop ebp
        add esp, 0xc
        ret 4
L_00405ed0_10b:
        fcomp dword ptr [sky_block_minimum_005b2580]
        fnstsw ax
        test ah, 0x41
        jne L_00405ed0_13a
        fld dword ptr [esp + 8]
        fcomp dword ptr [startup_limit_005b257c]
        fnstsw ax
        test ah, 1
        je L_00405ed0_13a
        mov edx, dword ptr [ebp + 0x520]
        mov eax, dword ptr [edx*4 + session_player_extension_slots_005e6774]
        mov dword ptr [esp + 0xc], eax
L_00405ed0_13a:
        mov eax, dword ptr [esp + 0xc]
        pop edi
        pop ebp
        add esp, 0xc
        ret 4
    }
}
}
