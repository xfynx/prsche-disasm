// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_523d70.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) char* __cdecl child_00523d70(char* current, char* end) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        cmp eax, edx
        jae L_00523d70_046
L_00523d70_00c:
        mov cl, byte ptr [eax]
        cmp cl, 0xa
        je L_00523d70_020
        cmp cl, 0xd
        je L_00523d70_020
        inc eax
        cmp eax, edx
        jb L_00523d70_00c
        xor eax, eax
        ret
L_00523d70_020:
        cmp eax, edx
        jae L_00523d70_046
L_00523d70_024:
        mov cl, byte ptr [eax]
        cmp cl, 0xa
        je L_00523d70_03a
        cmp cl, 0xd
        je L_00523d70_03a
        cmp cl, 0x20
        je L_00523d70_03a
        cmp cl, 9
        jne L_00523d70_042
L_00523d70_03a:
        inc eax
        cmp eax, edx
        jb L_00523d70_024
        xor eax, eax
        ret
L_00523d70_042:
        cmp eax, edx
        jb L_00523d70_048
L_00523d70_046:
        xor eax, eax
L_00523d70_048:
        ret
    }
}
}
