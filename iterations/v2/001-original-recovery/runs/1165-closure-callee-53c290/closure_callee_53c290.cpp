// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_53c290.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0053c290(void* destination, unsigned int value, unsigned int count) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [shared_runtime_word_005deb1c]
        test eax, eax
        je L_0053c290_022
        mov eax, dword ptr [ebp + 0x10]
        mov ecx, dword ptr [ebp + 0xc]
        mov edx, dword ptr [ebp + 8]
        push eax
        push ecx
        push edx
        call heap_fill_sse_005b0b00
        add esp, 0xc
        pop ebp
        ret
L_0053c290_022:
        mov eax, dword ptr [copy_flag_005deb18]
        mov ecx, dword ptr [ebp + 0xc]
        mov edx, dword ptr [ebp + 8]
        test eax, eax
        mov eax, dword ptr [ebp + 0x10]
        push eax
        push ecx
        push edx
        je L_0053c290_043
        call heap_fill_mmx_005b0a40
        add esp, 0xc
        emms
        pop ebp
        ret
L_0053c290_043:
        call heap_fill_scalar_005b0980
        add esp, 0xc
        pop ebp
        ret
    }
}
}
