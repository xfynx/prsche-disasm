// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_411470.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00411470() {
    __asm {
        mov eax, dword ptr [data_00658080]
        push esi
        push edi
        xor edi, edi
        test eax, eax
        jle L_00411470_10b
        mov esi, offset application_player_object_table_005e8b34
L_00411470_016:
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [eax + 0x74]
        push ecx
        call heap_lock_destroy_005322d0
        mov eax, dword ptr [esi]
        push eax
        mov edx, dword ptr [eax + 0xe0c]
        mov eax, dword ptr [data_0606ad0]
        push edx
        push eax
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov edx, dword ptr [data_0606ad0]
        push eax
        mov ecx, dword ptr [eax + 0xe14]
        push ecx
        push edx
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [data_0606acc]
        push eax
        mov eax, dword ptr [eax + 0xe18]
        push eax
        push ecx
        call child_00414cb0
        mov eax, dword ptr [esi]
        push eax
        mov edx, dword ptr [eax + 0xe1c]
        mov eax, dword ptr [data_0606ad0]
        push edx
        push eax
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov edx, dword ptr [data_0606ad0]
        push eax
        mov ecx, dword ptr [eax + 0xe20]
        push ecx
        push edx
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [data_0606ad0]
        add esp, 0x40
        push eax
        mov eax, dword ptr [eax + 0xe2c]
        push eax
        push ecx
        call child_00414cb0
        mov eax, dword ptr [esi]
        push eax
        mov edx, dword ptr [eax + 0xe30]
        mov eax, dword ptr [data_0606ad0]
        push edx
        push eax
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov edx, dword ptr [data_0606acc]
        push eax
        mov ecx, dword ptr [eax + 0xe28]
        push ecx
        push edx
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [data_0606acc]
        push eax
        mov eax, dword ptr [eax + 0xe24]
        push eax
        push ecx
        call child_00414cb0
        mov edx, dword ptr [esi]
        push edx
        call child_00410ff0
        mov eax, dword ptr [esi]
        push eax
        call free_00531f90
        mov eax, dword ptr [data_00658080]
        add esp, 0x38
        inc edi
        add esi, 4
        cmp edi, eax
        jl L_00411470_016
L_00411470_10b:
        mov eax, dword ptr [data_0065807c]
        xor edi, edi
        test eax, eax
        jle L_00411470_201
        mov esi, offset application_audio_source_storage_005e8bfc + 0x28
L_00411470_11f:
        mov eax, dword ptr [esi]
        mov edx, dword ptr [data_0606ad0]
        push eax
        mov ecx, dword ptr [eax + 0xe0c]
        push ecx
        push edx
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [data_0606ad0]
        push eax
        mov eax, dword ptr [eax + 0xe14]
        push eax
        push ecx
        call child_00414cb0
        mov eax, dword ptr [esi]
        push eax
        mov edx, dword ptr [eax + 0xe18]
        mov eax, dword ptr [data_0606acc]
        push edx
        push eax
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov edx, dword ptr [data_0606ad0]
        push eax
        mov ecx, dword ptr [eax + 0xe1c]
        push ecx
        push edx
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [data_0606ad0]
        push eax
        mov eax, dword ptr [eax + 0xe20]
        push eax
        push ecx
        call child_00414cb0
        mov eax, dword ptr [esi]
        push eax
        mov edx, dword ptr [eax + 0xe2c]
        mov eax, dword ptr [data_0606ad0]
        push edx
        push eax
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov edx, dword ptr [data_0606ad0]
        add esp, 0x48
        mov ecx, dword ptr [eax + 0xe30]
        push eax
        push ecx
        push edx
        call child_00414cb0
        mov eax, dword ptr [esi]
        mov ecx, dword ptr [data_0606acc]
        push eax
        mov eax, dword ptr [eax + 0xe24]
        push eax
        push ecx
        call child_00414cb0
        mov eax, dword ptr [esi]
        push eax
        mov edx, dword ptr [eax + 0xe28]
        mov eax, dword ptr [data_0606acc]
        push edx
        push eax
        call child_00414cb0
        mov ecx, dword ptr [esi]
        push ecx
        call free_00531f90
        mov eax, dword ptr [data_0065807c]
        add esp, 0x28
        inc edi
        add esi, 4
        cmp edi, eax
        jl L_00411470_11f
L_00411470_201:
        pop edi
        pop esi
        ret
    }
}
}
