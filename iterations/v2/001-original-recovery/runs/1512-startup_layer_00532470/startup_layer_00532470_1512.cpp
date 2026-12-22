// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00532470_1512.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00532470(void* out, void* a, void* b) {
    __asm {
        sub esp, 0x24
        mov edx, dword ptr [esp + 0x2c]
        push ebx
        mov ebx, dword ptr [esp + 0x34]
        push ebp
        mov ebp, dword ptr [esp + 0x30]
        push esi
        cmp ebp, ebx
        push edi
        mov eax, ebp
        jne L_00532470_02a
        mov ecx, 9
        mov esi, ebp
        lea edi, [esp + 0x10]
        lea eax, [esp + 0x10]
        rep movsd
L_00532470_02a:
        cmp edx, ebx
        jne L_00532470_043
        cmp ebp, edx
        je L_00532470_03f
        mov ecx, 9
        mov esi, edx
        lea edi, [esp + 0x10]
        rep movsd
L_00532470_03f:
        lea edx, [esp + 0x10]
L_00532470_043:
        fld dword ptr [edx + 0xc]
        fmul dword ptr [eax + 4]
        fld dword ptr [edx + 0x18]
        fmul dword ptr [eax + 8]
        faddp st(1),st
        fld dword ptr [edx]
        fmul dword ptr [eax]
        faddp st(1),st
        fstp dword ptr [ebx]
        fld dword ptr [eax + 8]
        fmul dword ptr [edx + 0x1c]
        fld dword ptr [edx + 0x10]
        fmul dword ptr [eax + 4]
        faddp st(1),st
        fld dword ptr [edx + 4]
        fmul dword ptr [eax]
        faddp st(1),st
        fstp dword ptr [ebx + 4]
        fld dword ptr [eax + 8]
        fmul dword ptr [edx + 0x20]
        fld dword ptr [eax + 4]
        fmul dword ptr [edx + 0x14]
        faddp st(1),st
        fld dword ptr [edx + 8]
        fmul dword ptr [eax]
        faddp st(1),st
        fstp dword ptr [ebx + 8]
        fld dword ptr [edx + 0x18]
        fmul dword ptr [eax + 0x14]
        fld dword ptr [eax + 0x10]
        fmul dword ptr [edx + 0xc]
        faddp st(1),st
        fld dword ptr [eax + 0xc]
        fmul dword ptr [edx]
        faddp st(1),st
        fstp dword ptr [ebx + 0xc]
        fld dword ptr [edx + 4]
        fmul dword ptr [eax + 0xc]
        fld dword ptr [edx + 0x10]
        fmul dword ptr [eax + 0x10]
        faddp st(1),st
        fld dword ptr [edx + 0x1c]
        fmul dword ptr [eax + 0x14]
        pop edi
        pop esi
        pop ebp
        faddp st(1),st
        fstp dword ptr [ebx + 0x10]
        fld dword ptr [edx + 0x20]
        fmul dword ptr [eax + 0x14]
        fld dword ptr [eax + 0x10]
        fmul dword ptr [edx + 0x14]
        faddp st(1),st
        fld dword ptr [edx + 8]
        fmul dword ptr [eax + 0xc]
        faddp st(1),st
        fstp dword ptr [ebx + 0x14]
        fld dword ptr [edx + 0x18]
        fmul dword ptr [eax + 0x20]
        fld dword ptr [edx + 0xc]
        fmul dword ptr [eax + 0x1c]
        faddp st(1),st
        fld dword ptr [eax + 0x18]
        fmul dword ptr [edx]
        faddp st(1),st
        fstp dword ptr [ebx + 0x18]
        fld dword ptr [eax + 0x20]
        fmul dword ptr [edx + 0x1c]
        fld dword ptr [edx + 0x10]
        fmul dword ptr [eax + 0x1c]
        faddp st(1),st
        fld dword ptr [eax + 0x18]
        fmul dword ptr [edx + 4]
        faddp st(1),st
        fstp dword ptr [ebx + 0x1c]
        fld dword ptr [edx + 0x20]
        fmul dword ptr [eax + 0x20]
        fld dword ptr [eax + 0x18]
        fmul dword ptr [edx + 8]
        faddp st(1),st
        fld dword ptr [edx + 0x14]
        fmul dword ptr [eax + 0x1c]
        faddp st(1),st
        fstp dword ptr [ebx + 0x20]
        pop ebx
        add esp, 0x24
        ret
    }
}
}
