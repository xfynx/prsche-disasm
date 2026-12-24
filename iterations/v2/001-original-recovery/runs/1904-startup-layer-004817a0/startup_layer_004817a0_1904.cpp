// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004817a0_1904.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_004817a0(void* self, void* unused_edx, int index) {
    __asm {
        mov eax, dword ptr [ecx + 0x14]
        mov edx, dword ptr [esp + 4]
        movsx eax, byte ptr [eax + edx]
        test eax, eax
        jl L_004817a0_023
        mov ecx, dword ptr [ecx + 0x1c]
        lea edx, [eax*8]
        sub edx, eax
        mov eax, dword ptr [ecx]
        lea eax, [eax + edx*8]
        ret 4
L_004817a0_023:
        xor eax, eax
        ret 4
    }
}
}
