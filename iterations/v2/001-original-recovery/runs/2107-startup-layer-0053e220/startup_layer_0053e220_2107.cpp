// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053e220_2107.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl callee_0053e220(void* context, std::uint32_t a2, std::uint32_t a3) {
    __asm {
        sub esp, 8
        mov ax, word ptr [esp + 0x14]
        mov cx, word ptr [esp + 0x10]
        mov word ptr [esp], ax
        mov eax, dword ptr [esp + 0xc]
        push offset compare_0053eee0
        mov word ptr [esp + 6], cx
        mov edx, dword ptr [eax + 0x34]
        mov eax, dword ptr [eax + 0x38]
        push 8
        push edx
        lea ecx, [esp + 0xc]
        push eax
        push ecx
        call original_binary_search_005a2f23
        add esp, 0x14
        test eax, eax
        je L_0053e220_043
        movsx eax, byte ptr [eax + 4]
        add esp, 8
        ret
L_0053e220_043:
        xor eax, eax
        add esp, 8
        ret
    }
}
}
