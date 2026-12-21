// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_40e740_1393.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl startup_403e40_call_0040e740(std::uint32_t element, std::uint32_t offset) {
    __asm {
        mov eax, dword ptr [track_road_data_00628bc0]
        mov ecx, dword ptr [esp + 4]
        push esi
        mov esi, dword ptr [eax]
        movsx ecx, word ptr [ecx + 8]
        mov eax, esi
        cdq
        sub eax, edx
        mov edx, dword ptr [esp + 0xc]
        sub ecx, edx
        sar eax, 1
        test ecx, ecx
        mov dword ptr [esp + 8], ecx
        jle L_0040e740_03d
        cmp ecx, eax
        jle L_0040e740_03b
        sub ecx, esi
        pop esi
        mov dword ptr [esp + 4], ecx
        fild dword ptr [esp + 4]
        fmul dword ptr [session_float_005b2460]
        ret
L_0040e740_03b:
        test ecx, ecx
L_0040e740_03d:
        jge L_0040e740_04b
        neg eax
        cmp ecx, eax
        jge L_0040e740_04b
        add ecx, esi
        mov dword ptr [esp + 8], ecx
L_0040e740_04b:
        fild dword ptr [esp + 8]
        pop esi
        fmul dword ptr [session_float_005b2460]
        ret
    }
}
}
