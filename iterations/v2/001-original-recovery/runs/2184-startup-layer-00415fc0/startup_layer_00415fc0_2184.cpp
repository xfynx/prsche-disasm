// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00415fc0_2184.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00415fc0() {
    __asm {
        sub esp, 0xc
        mov ecx, dword ptr [session_ext_primary_count_005e8ae8]
        push ebx
        push ebp
        push esi
        push edi
        mov edi, 0x63
        xor ebp, ebp
        mov dword ptr [esp + 0x18], edi
        test ecx, ecx
        jle L_00415fc0_095
        mov dword ptr [esp + 0x14], offset data_00608b38 + 0xc
        mov dword ptr [esp + 0x10], offset session_ext_primary_list_005e8e2c
L_00415fc0_02c:
        mov eax, dword ptr [esp + 0x10]
        xor edi, edi
        mov esi, dword ptr [eax]
        xor eax, eax
        test ecx, ecx
        mov ebx, dword ptr [esi + 0x520]
        jle L_00415fc0_056
        mov edx, offset data_00608b38
L_00415fc0_045:
        cmp dword ptr [edx], ebx
        je L_00415fc0_053
        inc eax
        add edx, 0x10
        cmp eax, ecx
        jl L_00415fc0_045
        jmp L_00415fc0_056
L_00415fc0_053:
        lea edi, [eax + 1]
L_00415fc0_056:
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esi + 0xb48], edi
        cmp dword ptr [ecx], 0
        je L_00415fc0_070
        cmp dword ptr [esp + 0x18], 0x63
        jne L_00415fc0_070
        mov dword ptr [esp + 0x18], ebp
L_00415fc0_070:
        mov ecx, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x10]
        add ecx, 0x10
        inc ebp
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [session_ext_primary_count_005e8ae8]
        add edx, 4
        cmp ebp, ecx
        mov dword ptr [esp + 0x10], edx
        jl L_00415fc0_02c
        mov edi, dword ptr [esp + 0x18]
L_00415fc0_095:
        mov eax, dword ptr [data_00657420]
        test eax, eax
        je L_00415fc0_16e
        cmp dword ptr [startup_00657404], 1
        jne L_00415fc0_16e
        mov eax, dword ptr [application_audio_source_storage_005e8bfc + 4]
        mov ecx, 2
        cmp dword ptr [eax + 0xb50], ecx
        je L_00415fc0_158
        mov edx, dword ptr [application_audio_source_storage_005e8bfc + 8]
        cmp dword ptr [edx + 0xb50], ecx
        je L_00415fc0_158
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        xor esi, esi
        test eax, eax
        jle L_00415fc0_16e
        shl edi, 4
        mov edx, offset application_audio_source_storage_005e8bfc + 4
        mov ebx, 0x3f800000
        lea edi, [edi + data_00608b38 + 4]
L_00415fc0_0f9:
        mov ecx, dword ptr [edx]
        fld dword ptr [edi]
        fsub dword ptr [ecx + 0xaf8]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_00415fc0_13b
        fmul dword ptr [session_tick_scalar_005b241c]
        fadd dword ptr [_DAT_005b24a8]
        fld dword ptr [data_005b27a4]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_00415fc0_133
        fstp st(0)
        fld dword ptr [data_005b27a4]
L_00415fc0_133:
        fstp dword ptr [ecx + 0x53c]
        jmp L_00415fc0_143
L_00415fc0_13b:
        fstp st(0)
        mov dword ptr [ecx + 0x53c], ebx
L_00415fc0_143:
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        inc esi
        add edx, 4
        cmp esi, eax
        jl L_00415fc0_0f9
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_00415fc0_158:
        mov ebx, 0x3f800000
        mov dword ptr [eax + 0x53c], ebx
        mov eax, dword ptr [application_audio_source_storage_005e8bfc + 8]
        mov dword ptr [eax + 0x53c], ebx
L_00415fc0_16e:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
