// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040f480_1501.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl callee_0040f480(void* object, unsigned int index) {
    __asm {
        sub esp, 0xc
        mov ecx, dword ptr [track_road_data_00628bc0]
        push ebx
        mov ebx, dword ptr [esp + 0x18]
        mov edx, dword ptr [ecx + 0xc]
        push esi
        lea eax, [ebx + ebx*4]
        mov esi, dword ptr [esp + 0x18]
        shl eax, 4
        push edi
        push 1
        lea eax, [edx + eax + 4]
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x10], ecx
        lea ecx, [esp + 0x10]
        mov edx, dword ptr [eax + 4]
        push ecx
        mov dword ptr [esp + 0x18], edx
        lea ecx, [esi + 8]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x1c], eax
        call sector_track_step_00474060
        test byte ptr [esi + 0x2c], 0xf
        jne L_0040f480_053
L_0040f480_04a:
        pop edi
        pop esi
        xor eax, eax
        pop ebx
        add esp, 0xc
        ret
L_0040f480_053:
        mov edi, dword ptr [data_00658080]
        xor edx, edx
        test edi, edi
        jle L_0040f480_082
        mov esi, dword ptr [esi]
        mov ecx, offset application_player_object_table_005e8b34
L_0040f480_066:
        mov eax, dword ptr [ecx]
        cmp esi, dword ptr [eax]
        je L_0040f480_07a
        cmp byte ptr [eax + 0x7f], 0
        je L_0040f480_07a
        movsx eax, word ptr [eax + 8]
        cmp eax, ebx
        je L_0040f480_04a
L_0040f480_07a:
        inc edx
        add ecx, 4
        cmp edx, edi
        jl L_0040f480_066
L_0040f480_082:
        mov edx, dword ptr [data_0065807c]
        xor eax, eax
        test edx, edx
        jle L_0040f480_0a5
        mov ecx, offset application_player_table_005e8c24
L_0040f480_093:
        mov esi, dword ptr [ecx]
        movsx esi, word ptr [esi + 8]
        cmp esi, ebx
        je L_0040f480_04a
        inc eax
        add ecx, 4
        cmp eax, edx
        jl L_0040f480_093
L_0040f480_0a5:
        pop edi
        pop esi
        mov eax, 1
        pop ebx
        add esp, 0xc
        ret
    }
}
}
