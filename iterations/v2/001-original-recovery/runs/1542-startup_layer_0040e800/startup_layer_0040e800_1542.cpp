// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040e800_1542.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl callee_0040e800(int a, unsigned int b) {
    __asm {
        mov eax, dword ptr [track_road_data_00628bc0]
        push esi
        mov ecx, dword ptr [esp + 8]
        mov esi, dword ptr [eax]
        mov eax, esi
        cdq
        sub eax, edx
        mov edx, dword ptr [esp + 0xc]
        sub ecx, edx
        sar eax, 1
        test ecx, ecx
        mov dword ptr [esp + 8], ecx
        jle L_0040e800_039
        cmp ecx, eax
        jle L_0040e800_037
        sub ecx, esi
        pop esi
        mov dword ptr [esp + 4], ecx
        fild dword ptr [esp + 4]
        fmul dword ptr [session_tick_scalar_005b2460]
        ret
L_0040e800_037:
        test ecx, ecx
L_0040e800_039:
        jge L_0040e800_047
        neg eax
        cmp ecx, eax
        jge L_0040e800_047
        add ecx, esi
        mov dword ptr [esp + 8], ecx
L_0040e800_047:
        fild dword ptr [esp + 8]
        pop esi
        fmul dword ptr [session_tick_scalar_005b2460]
        ret
    }
}
}
