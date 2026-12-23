// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004f4580_1623.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __stdcall callee_004f4580(void*, void*) {
    __asm {
        mov edx, dword ptr [ecx + 4]
        mov eax, dword ptr [esp + 4]
        push esi
        push edi
        mov edi, dword ptr [esp + 0x10]
        mov esi, eax
        sub edx, edi
        sar edx, 2
        test edx, edx
        jle L_004f4580_02b
        push ebx
        mov ebx, edi
        push ebp
        sub ebx, eax
L_004f4580_01e:
        mov ebp, dword ptr [ebx + esi]
        mov dword ptr [esi], ebp
        add esi, 4
        dec edx
        jne L_004f4580_01e
        pop ebp
        pop ebx
L_004f4580_02b:
        mov edx, dword ptr [ecx + 4]
        sub edi, eax
        sar edi, 2
        shl edi, 2
        sub edx, edi
        pop edi
        mov dword ptr [ecx + 4], edx
        pop esi
        ret 8
    }
}
}
