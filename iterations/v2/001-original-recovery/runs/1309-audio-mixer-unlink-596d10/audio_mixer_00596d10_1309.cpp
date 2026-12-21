// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_mixer_00596d10_1309.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_mixer_unlink_node_00596d10(std::uint32_t* head, std::uint32_t node) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov ecx, dword ptr [eax]
        cmp edx, ecx
        jne L_00596d10_013
        mov ecx, dword ptr [ecx]
        mov dword ptr [eax], ecx
        ret
L_00596d10_013:
        mov eax, dword ptr [ecx]
        test eax, eax
        je L_00596d10_025
L_00596d10_019:
        cmp eax, edx
        je L_00596d10_025
        mov ecx, eax
        mov eax, dword ptr [ecx]
        test eax, eax
        jne L_00596d10_019
L_00596d10_025:
        mov eax, dword ptr [ecx]
        test eax, eax
        je L_00596d10_033
        cmp eax, edx
        jne L_00596d10_033
        mov edx, dword ptr [eax]
        mov dword ptr [ecx], edx
L_00596d10_033:
        ret
    }
}
}
