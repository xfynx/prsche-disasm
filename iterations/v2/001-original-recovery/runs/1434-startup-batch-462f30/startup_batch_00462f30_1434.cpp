// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00462f30_1434.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00462f30(std::uint32_t index) {
    __asm {
        sub esp, 0x108
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x118]
        mov eax, esi
        xor ebp, ebp
        shl eax, 5
        add eax, esi
        push edi
        lea ebx, [esi + eax*2]
        shl ebx, 2
        cmp dword ptr [ebx + table_00627ea0], ebp
        jne L_00462f30_03a
        mov ecx, dword ptr [context_slot_00628938]
        push ebp
        call context_entry_create_00471a50
        mov dword ptr [ebx + table_00627ea0], eax
L_00462f30_03a:
        mov ecx, dword ptr [ebx + table_00627ea0]
        cmp ecx, ebp
        je L_00462f30_154
        mov edx, dword ptr [ecx]
        lea eax, [esp + 0x98]
        push ebp
        push eax
        call dword ptr [edx + 4]
        cmp eax, 2
        je L_00462f30_154
        mov ecx, 0x10
        lea esi, [esp + 0x98]
        lea edi, [esp + 0x58]
        lea edx, [esp + 0x34]
        rep movsd
        lea ecx, [esp + 0x10]
        push ecx
        push edx
        lea ecx, [esp + 0x60]
        call math_helper_00539d40
        mov ecx, dword ptr [esp + 0x14]
        mov eax, dword ptr [esp + 0x10]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x20], ecx
        mov dword ptr [esp + 0x2c], ecx
        mov ecx, dword ptr [ebx + table_00627e80]
        mov dword ptr [esp + 0x1c], eax
        mov dword ptr [esp + 0x28], eax
        lea eax, [esp + 0x1c]
        mov dword ptr [esp + 0x24], edx
        mov dword ptr [esp + 0x30], edx
        add ecx, 0x364
        push eax
        lea edx, [esp + 0x2c]
        push ecx
        push edx
        push 1
        call transform_vectors_00532a40
        mov edx, dword ptr [ebx + table_00627e80]
        lea eax, [ebx + table_00627ea4]
        lea ecx, [esp + 0x2c]
        push eax
        add edx, 0x330
        push ecx
        push edx
        push 1
        call vec3_add_batch_00532300
        mov eax, dword ptr [ebx + table_00627e80]
        lea esi, [ebx + table_00627efc]
        add eax, 0x364
        push esi
        lea ecx, [esp + 0x58]
        push eax
        push ecx
        call math_helper_00532470
        add esp, 0x2c
        lea ecx, [esp + 0xd8]
        push ebp
        push ebp
        push 0x3f800000
        push 0x42b40000
        call math_helper_00539bd0
        lea edx, [esp + 0x10]
        lea eax, [esp + 0x34]
        push edx
        push eax
        lea ecx, [esp + 0xe0]
        call math_helper_00539d40
        push esi
        lea ecx, [esp + 0x38]
        push esi
        push ecx
        call math_helper_00532470
        push esi
        call startup_frame_call_004a4810
        add esp, 0x10
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x108
        ret
L_00462f30_154:
        cmp dword ptr [mode_005e99f4], 2
        jne L_00462f30_293
        call entry_fe_call_0046d960
        test eax, eax
        je L_00462f30_237
        cmp dword ptr [application_state_006573e8], 9
        je L_00462f30_1c5
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        xor edi, edi
        cmp eax, ebp
        jle L_00462f30_228
        mov esi, offset application_audio_source_storage_005e8bfc + 4
L_00462f30_18b:
        call entry_fe_call_0046d890
        mov edx, dword ptr [esi]
        mov dword ptr [edx + 0x10e4], eax
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [eax + 0x10e4]
        push ecx
        call entry_fe_call_00413960
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        add esp, 4
        inc edi
        add esi, 4
        cmp edi, eax
        jl L_00462f30_18b
        mov dword ptr [entry_count_00606850], 0x14
        jmp L_00462f30_304
L_00462f30_1c5:
        mov al, byte ptr [ebx + table_00627f40]
        mov dword ptr [state_006280f0], 0
        test al, 1
        mov dword ptr [state_006280ec], 0
        mov dword ptr [state_006280e8], 0
        mov dword ptr [state_00628100], 0
        mov dword ptr [state_006280fc], 0
        mov dword ptr [state_006280f8], 0
        mov dword ptr [state_006280e0], ebp
        mov dword ptr [state_006280e4], ebp
        mov dword ptr [flag_00606ad4], ebp
        jne L_00462f30_228
        push 0xa
        push esi
        call entry_fe_service_00465790
        add esp, 8
L_00462f30_228:
        mov dword ptr [entry_count_00606850], 0x14
        jmp L_00462f30_304
L_00462f30_237:
        mov al, byte ptr [ebx + table_00627f40]
        mov dword ptr [state_006280f0], 0
        test al, 1
        mov dword ptr [state_006280ec], 0
        mov dword ptr [state_006280e8], 0
        mov dword ptr [state_00628100], 0
        mov dword ptr [state_006280fc], 0
        mov dword ptr [state_006280f8], 0
        mov dword ptr [state_006280e0], ebp
        mov dword ptr [state_006280e4], ebp
        mov dword ptr [flag_00606ad4], ebp
        jne L_00462f30_304
        push 0xa
        jmp L_00462f30_2fb
L_00462f30_293:
        mov al, byte ptr [ebx + table_00627f40]
        mov dword ptr [state_006280f0], 0
        test al, 1
        mov dword ptr [state_006280ec], 0
        mov dword ptr [state_006280e8], 0
        mov dword ptr [state_00628100], 0
        mov dword ptr [state_006280fc], 0
        mov dword ptr [state_006280f8], 0
        mov dword ptr [state_006280e0], ebp
        mov dword ptr [state_006280e4], ebp
        mov dword ptr [flag_00606ad4], ebp
        jne L_00462f30_304
        lea edx, [esi + esi*4]
        lea eax, [esi + edx*2]
        shl eax, 7
        mov ecx, dword ptr [eax + application_state_006573e8 + 0xeac]
        push ecx
L_00462f30_2fb:
        push esi
        call entry_fe_service_00465790
        add esp, 8
L_00462f30_304:
        mov ecx, dword ptr [ebx + table_00627ea0]
        cmp ecx, ebp
        je L_00462f30_31a
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx]
        mov dword ptr [ebx + table_00627ea0], ebp
L_00462f30_31a:
        call startup_route_call_00463c30
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x108
        ret
    }
}
}
