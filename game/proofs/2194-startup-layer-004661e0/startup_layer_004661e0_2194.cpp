// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004661e0_2194.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_004661e0(void* self, void* unused_edx) {
    __asm {
        mov eax, ecx
        push esi
        push edi
        mov ecx, 9
        lea edi, [eax + 0x30]
        mov esi, offset startup_identity_matrix_005bb2d0
        rep movsd
        xor edx, edx
        mov ecx, 9
        mov esi, offset startup_identity_matrix_005bb2d0
        mov edi, eax
        mov dword ptr [eax + 0x54], edx
        mov dword ptr [eax + 0x58], edx
        mov dword ptr [eax + 0x5c], edx
        rep movsd
        pop edi
        mov dword ptr [eax + 0x24], edx
        mov dword ptr [eax + 0x28], edx
        mov dword ptr [eax + 0x2c], edx
        pop esi
        ret
    }
}
}
