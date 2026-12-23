// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046da80_1637.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0046da80(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        push ebx
        push esi
        push edi
        mov edi, dword ptr [ecx]
        sub eax, edi
        sar eax, 2
        je L_0046da80_057
        lea ebx, [eax*4]
        mov eax, dword ptr [heap_manager_005e4fe8]
        cmp ebx, 0x100
        lea esi, [eax + 0x28]
        jbe L_0046da80_033
        push edi
        call sink_0059ecd0
        add esp, 4
        pop edi
        pop esi
        pop ebx
        ret
L_0046da80_033:
        mov ecx, dword ptr [esi]
        push ecx
        call sink_005322b0
        lea eax, [ebx - 1]
        shr eax, 3
        mov edx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], edx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov eax, dword ptr [esi]
        push eax
        call sink_005322c0
        add esp, 8
L_0046da80_057:
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
