// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040eb20_1650.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl startup_40eb20_call_0040eb20(int, float) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        fld dword ptr [ebp + 0xc]
        fcomp dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0040eb20_031
        mov ecx, dword ptr [ebp + 8]
        mov edx, dword ptr [track_road_data_00628bc0]
        mov eax, 6
        mov edx, dword ptr [edx + 0xc]
        lea ecx, [ecx + ecx*4]
        shl ecx, 4
        fld dword ptr [edx + ecx + 0x48]
        jmp L_0040eb20_04c
L_0040eb20_031:
        mov ecx, dword ptr [ebp + 8]
        mov edx, dword ptr [track_road_data_00628bc0]
        mov eax, 7
        mov edx, dword ptr [edx + 0xc]
        lea ecx, [ecx + ecx*4]
        shl ecx, 4
        fld dword ptr [edx + ecx + 0x4c]
L_0040eb20_04c:
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 4]
        mov ecx, dword ptr [ebp - 4]
        fld dword ptr [ecx*4 + data_005e7550]
        fmul dword ptr [ebp + 0xc]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp + 0xc]
        add eax, dword ptr [ebp + 0xc]
        cmp eax, 2
        jge L_0040eb20_07c
        mov eax, 2
        mov esp, ebp
        pop ebp
        ret
L_0040eb20_07c:
        cmp eax, 0xb
        jle L_0040eb20_086
        mov eax, 0xb
L_0040eb20_086:
        mov esp, ebp
        pop ebp
        ret
    }
}
}
