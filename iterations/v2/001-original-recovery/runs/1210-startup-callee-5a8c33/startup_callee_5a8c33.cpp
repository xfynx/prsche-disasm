// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a8c33.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005a8c33(int* count,void* stream) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
L_005a8c33_006:
        push dword ptr [esp + 0x10]
        inc dword ptr [esi]
        call formatter_stream_getc_005a8c02
        mov edi, eax
        push edi
        call formatter_text_space_005a2c7a
        pop ecx
        test eax, eax
        pop ecx
        jne L_005a8c33_006
        mov eax, edi
        pop edi
        pop esi
        ret
    }
}
}
