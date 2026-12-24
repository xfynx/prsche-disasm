// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00478e50_1965.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00478e50(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0x38]
        test ecx, ecx
        je L_00478e50_045
        mov eax, dword ptr [ecx - 4]
        push ebx
        lea ebx, [ecx - 4]
        lea edx, [eax + eax*4]
        dec eax
        lea ecx, [ecx + edx*4]
        js L_00478e50_03b
        push esi
        push edi
        lea esi, [ecx + 4]
        lea edi, [eax + 1]
L_00478e50_01f:
        mov eax, dword ptr [esi - 0x10]
        sub esi, 0x14
        push eax
        call application_release_0059f050
        mov ecx, dword ptr [esi]
        push ecx
        call application_release_0059f050
        add esp, 8
        dec edi
        jne L_00478e50_01f
        pop edi
        pop esi
L_00478e50_03b:
        push ebx
        call application_release_0059f050
        add esp, 4
        pop ebx
L_00478e50_045:
        ret
    }
}
}
