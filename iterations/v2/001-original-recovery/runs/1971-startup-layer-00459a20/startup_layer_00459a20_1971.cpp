// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00459a20_1971.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00459a20(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [application_state_006573e8 + 0x9b4]
        push esi
        mov esi, dword ptr [scene_flare_resource_00627e18]
        push edi
        test eax, eax
        jl L_00459a20_031
        mov edi, dword ptr [esi + 0x104]
        lea edx, [eax + eax*2]
        lea edx, [edx + edx*4]
        lea edx, [edi + edx*4 + 0xce8]
L_00459a20_024:
        cmp dword ptr [edx], 0
        jne L_00459a20_033
        dec eax
        sub edx, 0x3c
        test eax, eax
        jge L_00459a20_024
L_00459a20_031:
        xor eax, eax
L_00459a20_033:
        mov edx, dword ptr [esi + 0x104]
        lea eax, [eax + eax*2]
        pop edi
        pop esi
        lea eax, [eax + eax*4]
        lea eax, [edx + eax*4 + 0xce8]
        mov dword ptr [ecx], eax
        ret
    }
}
}
