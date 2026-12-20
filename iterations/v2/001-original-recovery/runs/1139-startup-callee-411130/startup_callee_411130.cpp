// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_411130.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00411130() {
    __asm {
        push ecx
        push ebx
        push ebp
        push esi
        push edi
        call startup_table_acquire_0049c3a0
        mov eax, dword ptr [data_00658080]
        mov ecx, dword ptr [data_0065807c]
        add ecx, eax
        xor edi, edi
        xor ebp, ebp
        mov dword ptr [data_005e8bd0], edi
        test ecx, ecx
        mov dword ptr [application_active_player_count_005e8b58], edi
        mov dword ptr [session_ext_primary_count_005e8ae8], edi
        mov dword ptr [data_005e8e28], edi
        mov dword ptr [application_audio_source_storage_005e8bfc], edi
        mov dword ptr [data_005e8bf8], edi
        mov dword ptr [data_005e8e24], edi
        mov dword ptr [session_ext_active_count_005e8abc], edi
        mov dword ptr [data_005e8ab8], edi
        mov dword ptr [data_005e8b5c], edi
        jle L_00411130_13f
        mov dword ptr [esp + 0x10], offset startup_slot_storage_0065808c
        jmp L_00411130_06b
L_00411130_069:
        xor edi, edi
L_00411130_06b:
        push edi
        push 0x1254
        push offset startup_alloc_name_005cc5b4
        call allocate_00531ca0
        mov esi, eax
        add esp, 0xc
        mov ecx, 0x495
        xor eax, eax
        mov edi, esi
        rep stosd
        lea eax, [esi + 0xbf8]
        mov ecx, 0x14
L_00411130_096:
        mov dword ptr [eax - 0x490], 0
        mov dword ptr [eax], 0xffffffff
        add eax, 4
        dec ecx
        jne L_00411130_096
        mov ecx, dword ptr [data_00658080]
        cmp ebp, ecx
        jge L_00411130_0f2
        mov edx, dword ptr [esp + 0x10]
        lea edi, [esi + 0x768]
        mov dword ptr [esi + 0x558], edx
        mov ebx, 0x14
L_00411130_0cb:
        push 0
        push 0x168
        push offset startup_alloc_name_005cc5a4
        call allocate_00531ca0
        mov dword ptr [edi], eax
        add esp, 0xc
        add edi, 4
        dec ebx
        jne L_00411130_0cb
        push esi
        call startup_slot_initialize_0049c4c0
        add esp, 4
        jmp L_00411130_110
L_00411130_0f2:
        mov eax, ebp
        sub eax, ecx
        lea ecx, [eax + eax*4]
        lea ecx, [ecx + ecx*8]
        shl ecx, 1
        sub ecx, eax
        lea edx, [eax + ecx*4]
        lea eax, [edx*4 + startup_slot_table_00628fc0]
        mov dword ptr [esi + 0x558], eax
L_00411130_110:
        push esi
        call startup_object_register_0040f160
        mov eax, dword ptr [data_00658080]
        mov ecx, dword ptr [data_0065807c]
        mov esi, dword ptr [esp + 0x14]
        add esp, 4
        inc ebp
        add ecx, eax
        add esi, 0x580
        cmp ebp, ecx
        mov dword ptr [esp + 0x10], esi
        jl L_00411130_069
        xor edi, edi
L_00411130_13f:
        cmp eax, edi
        jle L_00411130_234
        mov ebx, offset application_player_object_table_005e8b34
L_00411130_14c:
        mov esi, dword ptr [ebx]
        push edi
        push esi
        call startup_player_object_build_00410d60
        mov edx, dword ptr [esi + 0xe0c]
        mov eax, dword ptr [data_0606ad0]
        push 6
        push esi
        push edx
        push eax
        call startup_sorted_table_insert_00414c30
        mov ecx, dword ptr [esi + 0xe14]
        mov edx, dword ptr [data_0606ad0]
        push 0x15
        push esi
        push ecx
        push edx
        call startup_sorted_table_insert_00414c30
        mov eax, dword ptr [esi + 0xe1c]
        mov ecx, dword ptr [data_0606ad0]
        push 0x1e
        push esi
        push eax
        push ecx
        call startup_sorted_table_insert_00414c30
        mov edx, dword ptr [esi + 0xe20]
        mov eax, dword ptr [data_0606ad0]
        push 0x1e
        push esi
        push edx
        push eax
        call startup_sorted_table_insert_00414c30
        mov ecx, dword ptr [esi + 0xe2c]
        mov edx, dword ptr [data_0606ad0]
        add esp, 0x48
        push 0x28
        push esi
        push ecx
        push edx
        call startup_sorted_table_insert_00414c30
        mov eax, dword ptr [esi + 0xe30]
        mov ecx, dword ptr [data_0606ad0]
        push 0x32
        push esi
        push eax
        push ecx
        call startup_sorted_table_insert_00414c30
        mov edx, dword ptr [esi + 0xe18]
        mov eax, dword ptr [data_0606acc]
        push 0x19
        push esi
        push edx
        push eax
        call startup_sorted_table_insert_00414c30
        mov ecx, dword ptr [esi + 0xe24]
        mov edx, dword ptr [data_0606acc]
        push 0x1e
        push esi
        push ecx
        push edx
        call startup_sorted_table_insert_00414c30
        mov eax, dword ptr [esi + 0xe28]
        mov ecx, dword ptr [data_0606acc]
        add esp, 0x40
        push 0x1e
        push esi
        push eax
        push ecx
        call startup_sorted_table_insert_00414c30
        mov eax, dword ptr [data_00658080]
        add esp, 0x10
        inc edi
        add ebx, 4
        cmp edi, eax
        jl L_00411130_14c
        xor edi, edi
L_00411130_234:
        cmp dword ptr [data_0065807c], edi
        jle L_00411130_334
        mov ebx, offset frame_reset_secondary_table_005e8c24
        jmp L_00411130_24c
L_00411130_247:
        mov eax, dword ptr [data_00658080]
L_00411130_24c:
        mov esi, dword ptr [ebx]
        add eax, edi
        push eax
        push esi
        call startup_player_object_build_00410d60
        mov edx, dword ptr [esi + 0xe0c]
        mov eax, dword ptr [data_0606ad0]
        push 6
        push esi
        push edx
        push eax
        call startup_sorted_table_insert_00414c30
        mov ecx, dword ptr [esi + 0xe14]
        mov edx, dword ptr [data_0606ad0]
        push 0x15
        push esi
        push ecx
        push edx
        call startup_sorted_table_insert_00414c30
        mov eax, dword ptr [esi + 0xe1c]
        mov ecx, dword ptr [data_0606ad0]
        push 0x1e
        push esi
        push eax
        push ecx
        call startup_sorted_table_insert_00414c30
        mov edx, dword ptr [esi + 0xe20]
        mov eax, dword ptr [data_0606ad0]
        push 0x1e
        push esi
        push edx
        push eax
        call startup_sorted_table_insert_00414c30
        mov ecx, dword ptr [esi + 0xe2c]
        mov edx, dword ptr [data_0606ad0]
        add esp, 0x48
        push 0x28
        push esi
        push ecx
        push edx
        call startup_sorted_table_insert_00414c30
        mov eax, dword ptr [esi + 0xe30]
        mov ecx, dword ptr [data_0606ad0]
        push 0x32
        push esi
        push eax
        push ecx
        call startup_sorted_table_insert_00414c30
        mov edx, dword ptr [esi + 0xe18]
        mov eax, dword ptr [data_0606acc]
        push 0x19
        push esi
        push edx
        push eax
        call startup_sorted_table_insert_00414c30
        mov ecx, dword ptr [esi + 0xe24]
        mov edx, dword ptr [data_0606acc]
        push 0x1e
        push esi
        push ecx
        push edx
        call startup_sorted_table_insert_00414c30
        mov eax, dword ptr [esi + 0xe28]
        mov ecx, dword ptr [data_0606acc]
        add esp, 0x40
        push 0x1e
        push esi
        push eax
        push ecx
        call startup_sorted_table_insert_00414c30
        mov eax, dword ptr [data_0065807c]
        add esp, 0x10
        inc edi
        add ebx, 4
        cmp edi, eax
        jl L_00411130_247
L_00411130_334:
        call startup_table_release_0049c460
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
