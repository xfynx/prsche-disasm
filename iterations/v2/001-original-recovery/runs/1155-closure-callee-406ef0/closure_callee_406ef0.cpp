// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_406ef0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00406ef0(void* self) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x94]
        call audio_stream_ftol_005a0f98
        xor edx, edx
        mov dword ptr [esi + 0xee0], eax
        xor ecx, ecx
L_00406ef0_020:
        cmp ecx, 1
        jne L_00406ef0_033
        mov dword ptr [esi + 0xef8], edx
        mov dword ptr [esi + 0xf14], edx
        jmp L_00406ef0_06a
L_00406ef0_033:
        mov eax, dword ptr [esi + 0x760]
        fld dword ptr [eax + 0x94]
        fdiv dword ptr [eax + ecx*4 + 0x60]
        fcom dword ptr [data_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00406ef0_052
        fchs
L_00406ef0_052:
        fst dword ptr [esi + ecx*4 + 0xef4]
        fld dword ptr [_DAT_005b24a8]
        fdiv st,st(1)
        fstp dword ptr [esi + ecx*4 + 0xf10]
        fstp st(0)
L_00406ef0_06a:
        inc ecx
        cmp ecx, 7
        jl L_00406ef0_020
        mov eax, dword ptr [esi + 0x760]
        mov ecx, dword ptr [eax + 0x54]
        mov dword ptr [esi + 0xed8], ecx
        fld dword ptr [eax + 0xf4]
        fmul dword ptr [data_005b25bc]
        mov eax, 0x3f800000
        mov dword ptr [esi + 0x1088], 0x40266666
        mov dword ptr [esi + 0x1018], eax
        mov dword ptr [esi + 0x10bc], eax
        mov dword ptr [esi + 0x10d8], edx
        mov dword ptr [esi + 0x10dc], edx
        fstp dword ptr [esi + 0x1084]
        mov dword ptr [esi + 0x10d4], eax
        pop esi
        ret
    }
}
}
