// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00413b80_1410.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00413b80(std::uint32_t flag) {
    __asm {
        push ecx
        push ebx
        push edi
        call startup_span_0046d880
        mov edi, eax
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        mov dword ptr [esp + 8], 0
        mov ebx, dword ptr [edi + 4]
        mov edx, dword ptr [edi]
        sub ebx, edx
        sar ebx, 2
        test eax, eax
        jle L_00413b80_0cc
        push ebp
        push esi
        mov ebp, offset application_audio_source_storage_005e8bfc + 4
L_00413b80_030:
        xor esi, esi
        test ebx, ebx
        jle L_00413b80_0b0
L_00413b80_036:
        mov eax, dword ptr [edi]
        mov ecx, dword ptr [ebp]
        push ecx
        mov ecx, dword ptr [eax + esi*4]
        call startup_item_test_004704e0
        test al, al
        je L_00413b80_0ab
        mov eax, dword ptr [edi]
        mov ecx, dword ptr [eax + esi*4]
        call startup_item_kind_0046ee30
        movsx edx, ax
        mov eax, dword ptr [ebp]
        cmp dword ptr [eax + 0x10e4], edx
        je L_00413b80_0ab
        mov eax, dword ptr [edi]
        mov ecx, dword ptr [eax + esi*4]
        call startup_item_kind_0046ee30
        mov edx, dword ptr [ebp]
        movsx ecx, ax
        mov al, byte ptr [esp + 0x18]
        mov dword ptr [edx + 0x10e4], ecx
        test al, al
        je L_00413b80_0ab
        mov eax, dword ptr [startup_view_index_00606858]
        mov ecx, dword ptr [esp + 0x10]
        cmp ecx, eax
        jne L_00413b80_0ab
        mov eax, dword ptr [eax*4 + application_audio_source_storage_005e8bfc + 4]
        mov dword ptr [scene_view_table_00627e80], eax
        mov dword ptr [scene_view_table_hi_00627e84], eax
        mov eax, dword ptr [eax + 0x10e4]
        push eax
        call entry_fe_call_00413960
        add esp, 4
L_00413b80_0ab:
        inc esi
        cmp esi, ebx
        jl L_00413b80_036
L_00413b80_0b0:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [application_audio_source_storage_005e8bfc]
        inc eax
        add ebp, 4
        cmp eax, ecx
        mov dword ptr [esp + 0x10], eax
        jl L_00413b80_030
        pop esi
        pop ebp
L_00413b80_0cc:
        pop edi
        pop ebx
        pop ecx
        ret
    }
}
}
