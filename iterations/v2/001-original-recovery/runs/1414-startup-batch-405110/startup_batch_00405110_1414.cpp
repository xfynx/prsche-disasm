// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00405110_1414.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_00405110(void* self, void* unused_edx) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 8
        mov eax, dword ptr [ecx + 0xc]
        push ebx
        push esi
        cmp eax, 4
        push edi
        jne L_00405110_0fa
        mov eax, dword ptr [ecx + 0x58]
        test eax, eax
        je L_00405110_0fa
        mov edx, dword ptr [eax + 4]
        test byte ptr [edx + 0x52c], 8
        je L_00405110_0fa
        mov edx, dword ptr [ecx + 4]
        mov esi, dword ptr [startup_time_00606ac4]
        cmp esi, dword ptr [edx + 0x10a4]
        jl L_00405110_0fa
        mov eax, dword ptr [eax + 0x8c]
        mov dword ptr [ebp - 4], eax
        fld dword ptr [ebp - 4]
        fistp dword ptr [ebp - 8]
        cmp dword ptr [ebp - 8], 1
        jg L_00405110_0fa
        mov eax, dword ptr [startup_random_hi_005d102c]
        imul eax, dword ptr [startup_random_lo_005d1028]
        mov dword ptr [startup_random_result_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and eax, 0xffff
        and edx, 0xffff
        mov dword ptr [ebp - 8], eax
        mov dword ptr [startup_random_lo_005d1028], edx
        fild dword ptr [ebp - 8]
        mov eax, dword ptr [ecx + 0x58]
        xor edx, edx
        mov edi, dword ptr [eax + 0x94]
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        fmul dword ptr [startup_speed_scale_005b253c]
        test eax, eax
        fstp dword ptr [ebp - 8]
        jle L_00405110_0fa
        mov esi, offset application_audio_source_storage_005e8bfc + 4
L_00405110_0ad:
        mov eax, dword ptr [esi]
        mov eax, dword ptr [eax + 0x520]
        mov eax, dword ptr [eax*4 + startup_slot_table_005e6774]
        cmp dword ptr [eax + 0x94], edi
        jle L_00405110_0ed
        fild dword ptr [startup_counter_005e6654]
        fmul dword ptr [startup_interval_scale_005b2538]
        fcomp dword ptr [ebp - 8]
        fnstsw ax
        test ah, 0x41
        jne L_00405110_0ed
        mov eax, dword ptr [startup_time_00606ac4]
        mov ebx, dword ptr [ecx + 4]
        add eax, 0x280
        mov dword ptr [ebx + 0x10a4], eax
L_00405110_0ed:
        mov eax, dword ptr [application_audio_source_storage_005e8bfc]
        inc edx
        add esi, 4
        cmp edx, eax
        jl L_00405110_0ad
L_00405110_0fa:
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
