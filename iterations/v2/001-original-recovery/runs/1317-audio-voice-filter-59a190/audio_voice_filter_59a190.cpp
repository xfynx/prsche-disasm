// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_filter_59a190.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_filter_0059a190(void* state, int count, float* source, float* dest) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 0xc]
        test esi, esi
        jle L_0059a190_061
        mov ecx, dword ptr [esp + 0x14]
        mov edx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esp + 8]
        push edi
        sub edx, ecx
L_0059a190_018:
        fld dword ptr [eax + 0xc]
        fmul dword ptr [edx + ecx]
        fld dword ptr [eax + 0x14]
        fmul dword ptr [eax + 0x24]
        mov edi, dword ptr [eax + 0x20]
        add ecx, 4
        mov dword ptr [eax + 0x24], edi
        mov edi, dword ptr [edx + ecx - 4]
        faddp st(1),st
        fld dword ptr [eax + 0x10]
        fmul dword ptr [eax + 0x20]
        mov dword ptr [eax + 0x20], edi
        mov edi, dword ptr [eax + 0x28]
        dec esi
        faddp st(1),st
        fld dword ptr [eax + 0x18]
        fmul dword ptr [eax + 0x28]
        fsubp st(1),st
        fld dword ptr [eax + 0x1c]
        fmul dword ptr [eax + 0x2c]
        mov dword ptr [eax + 0x2c], edi
        fsubp st(1),st
        fstp dword ptr [ecx - 4]
        mov edi, dword ptr [ecx - 4]
        mov dword ptr [eax + 0x28], edi
        jne L_0059a190_018
        pop edi
L_0059a190_061:
        pop esi
        ret
    }
}
}
