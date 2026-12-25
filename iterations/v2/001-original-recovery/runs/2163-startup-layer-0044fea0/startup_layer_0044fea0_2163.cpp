// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044fea0_2163.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0044fea0() {
    __asm {
        push esi
        mov esi, dword ptr [data_0061bc4c]
        test esi, esi
        je L_0044fea0_033
L_0044fea0_00b:
        mov eax, dword ptr [esi + 4]
        mov eax, dword ptr [eax + 0x18]
        cmp eax, 0x270f
        jbe L_0044fea0_01d
        mov eax, 0x64
L_0044fea0_01d:
        mov ecx, dword ptr [esi + 8]
        push eax
        push 0
        push ecx
        call heap_fill_0053c290
        mov esi, dword ptr [esi + 0xc]
        add esp, 0xc
        test esi, esi
        jne L_0044fea0_00b
L_0044fea0_033:
        pop esi
        ret
    }
}
}
