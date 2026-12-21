// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_40e6e0_1395.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl startup_403e40_call_0040e6e0(std::uint32_t element, std::uint32_t other) {
    __asm {
        mov eax, dword ptr [track_road_data_00628bc0]
        push esi
        mov ecx, dword ptr [esp + 8]
        mov esi, dword ptr [eax]
        mov eax, esi
        movsx ecx, word ptr [ecx + 8]
        cdq
        sub eax, edx
        mov edx, dword ptr [esp + 0xc]
        sar eax, 1
        movsx edx, word ptr [edx + 8]
        sub ecx, edx
        test ecx, ecx
        mov dword ptr [esp + 8], ecx
        jle L_0040e6e0_041
        cmp ecx, eax
        jle L_0040e6e0_03f
        sub ecx, esi
        pop esi
        mov dword ptr [esp + 4], ecx
        fild dword ptr [esp + 4]
        fmul dword ptr [session_float_005b2460]
        ret
L_0040e6e0_03f:
        test ecx, ecx
L_0040e6e0_041:
        jge L_0040e6e0_04f
        neg eax
        cmp ecx, eax
        jge L_0040e6e0_04f
        add ecx, esi
        mov dword ptr [esp + 8], ecx
L_0040e6e0_04f:
        fild dword ptr [esp + 8]
        pop esi
        fmul dword ptr [session_float_005b2460]
        ret
    }
}
}
