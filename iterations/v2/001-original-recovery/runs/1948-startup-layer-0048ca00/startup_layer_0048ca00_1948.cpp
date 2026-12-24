// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048ca00_1948.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0048ca00(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [startup_network_00628c70]
        test ecx, ecx
        je L_0048ca00_020
        mov eax, dword ptr [ecx + 8]
        test eax, eax
        je L_0048ca00_020
        mov al, byte ptr [ecx + 0xbf]
        test al, al
        jne L_0048ca00_020
        jmp callee_0048eb20
L_0048ca00_020:
        mov eax, dword ptr [data_0065741c]
        push offset startup_tag_005e99dc
        push eax
        call callee_00415e80
        mov eax, dword ptr [data_005cc818]
        add esp, 8
        inc eax
        mov dword ptr [data_005cc818], eax
        ret
    }
}
}
