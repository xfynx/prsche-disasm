// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00462e30_1413.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_route_call_00462e30(std::uint32_t) {
    __asm {
        push ecx
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        mov eax, ebx
        push esi
        shl eax, 5
        add eax, ebx
        push edi
        lea esi, [ebx + eax*2]
        shl esi, 2
        mov ecx, dword ptr [esi + view_slot_table_00627e80]
        lea edi, [esi + view_slot_table_00627e80+0x24]
        add ecx, 0x330
        push edi
        push ecx
        call vec3_distance_005323a0
        fcomp dword ptr [rectangle_zero_005b23f8]
        add esp, 8
        push edi
        fnstsw ax
        test ah, 1
        je L_00462e30_058
        mov edx, dword ptr [esi + view_slot_table_00627e80]
        add edx, 0x330
        push edx
        call vec3_distance_005323a0
        add esp, 8
        fchs
        jmp L_00462e30_06c
L_00462e30_058:
        mov eax, dword ptr [esi + view_slot_table_00627e80]
        add eax, 0x330
        push eax
        call vec3_distance_005323a0
        add esp, 8
L_00462e30_06c:
        fstp dword ptr [esp + 0x14]
        fld dword ptr [ebx*4 + view_slot_cache_00628098]
        fcomp dword ptr [edi]
        fnstsw ax
        test ah, 0x40
        jne L_00462e30_096
        mov ecx, dword ptr [edi]
        mov edx, dword ptr [esi + view_slot_table_00627e80+0x28]
        mov dword ptr [ebx*4 + view_slot_cache_00628098], ecx
        mov dword ptr [ebx*4 + view_slot_cache_00628098+0xc], edx
L_00462e30_096:
        fld dword ptr [esi + view_slot_table_00627e80+0x30]
        fmul dword ptr [audio_coded_quarter_005b2468]
        fmul dword ptr [esp + 0x14]
        fsub dword ptr [audio_coded_quarter_005b2468]
        fld dword ptr [esi + view_slot_table_00627e80+0x30]
        fst dword ptr [esp + 0xc]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        je L_00462e30_0c5
        fstp st(0)
        fld dword ptr [esp + 0xc]
L_00462e30_0c5:
        fld dword ptr [rectangle_zero_005b23f8]
        fcomp st(1)
        fnstsw ax
        test ah, 0x41
        jne L_00462e30_0dc
        fstp st(0)
        fld dword ptr [rectangle_zero_005b23f8]
L_00462e30_0dc:
        fadd dword ptr [ebx*4 + view_slot_cache_00628098+0xc]
        mov eax, dword ptr [esp + 0x14]
        push eax
        push ebx
        fstp dword ptr [esi + view_slot_table_00627e80+0x28]
        call startup_slot_update_00462b80
        add esp, 8
        pop edi
        pop esi
        pop ebx
        pop ecx
        ret
    }
}
}
