// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_478ea0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_00478ea0(void*, void*, unsigned int) {
    __asm {
        fld dword ptr [esp + 4]
        fmul dword ptr [float_005b4744]
        mov eax, ecx
        xor ecx, ecx
        fst dword ptr [eax]
        cmp byte ptr [byte_006197e7], cl
        je L_00478ea0_020
        fmul dword ptr [float_005b246c]
        jmp L_00478ea0_026
L_00478ea0_020:
        fmul dword ptr [float_005b25e8]
L_00478ea0_026:
        fstp dword ptr [eax]
        or edx, 0xffffffff
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 4], edx
        mov dword ptr [eax + 8], edx
        mov dword ptr [eax + 0x10], edx
        mov dword ptr [eax + 0x20], 2
        mov dword ptr [eax + 0x24], ecx
        mov dword ptr [eax + 0x28], ecx
        mov dword ptr [eax + 0x2c], 0x3f800000
        mov dword ptr [eax + 0x18], ecx
        mov dword ptr [eax + 0x1c], ecx
        mov dword ptr [eax + 0x14], ecx
        ret 4
    }
}
}
