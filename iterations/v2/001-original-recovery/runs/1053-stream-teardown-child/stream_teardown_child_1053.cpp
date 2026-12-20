// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "stream_teardown_child_1053.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sim_stream_teardown_child_00460ab0(void* self, void* unused_edx) {
    __asm {
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esi]
        mov dword ptr [esi + 4], 0
        test ecx, ecx
        je L_00460ab0_017
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_00460ab0_017:
        add esi, 0x198
        mov edi, 0x28
L_00460ab0_022:
        mov eax, dword ptr [esi - 0x190]
        test eax, eax
        je L_00460ab0_048
        mov ecx, dword ptr [esi]
        test ecx, ecx
        je L_00460ab0_038
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx]
L_00460ab0_038:
        mov dword ptr [esi], 0
        mov dword ptr [esi - 0x190], 0
L_00460ab0_048:
        add esi, 4
        dec edi
        jne L_00460ab0_022
        pop edi
        pop esi
        ret
    }
}
}
