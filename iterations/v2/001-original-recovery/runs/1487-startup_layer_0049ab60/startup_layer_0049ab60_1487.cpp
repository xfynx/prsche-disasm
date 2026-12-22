// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0049ab60_1487.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0049ab60(void* object) {
    __asm {
        push ebx
        push esi
        mov esi, dword ptr [esp + 0xc]
        push edi
        push esi
        call startup_frame_call_0049ae30
        add esp, 4
        lea ecx, [esi + 0x7ec]
        lea eax, [esi + 0x1dc]
        mov edx, 4
L_0049ab60_021:
        mov edi, eax
        lea esi, [ecx + 0xc]
        mov ebx, dword ptr [edi]
        mov dword ptr [esi], ebx
        mov ebx, dword ptr [edi + 4]
        mov dword ptr [esi + 4], ebx
        mov edi, dword ptr [edi + 8]
        mov dword ptr [esi + 8], edi
        mov esi, eax
        mov edi, ecx
        add eax, 0xc
        mov ebx, dword ptr [esi]
        add ecx, 0xc4
        mov dword ptr [edi], ebx
        dec edx
        mov ebx, dword ptr [esi + 4]
        mov dword ptr [edi + 4], ebx
        mov esi, dword ptr [esi + 8]
        mov dword ptr [edi + 8], esi
        jne L_0049ab60_021
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
