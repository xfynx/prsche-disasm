// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_40cd50_1384.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_403e40_call_0040cd50(void* self, void* unused_edx, unsigned int a, unsigned int b) {
    __asm {
        mov eax, dword ptr [ecx + 0x70]
        test eax, eax
        jne L_0040cd50_01c
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 0x70], eax
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        add eax, edx
        mov dword ptr [ecx + 0x74], eax
L_0040cd50_01c:
        ret 8
    }
}
}
