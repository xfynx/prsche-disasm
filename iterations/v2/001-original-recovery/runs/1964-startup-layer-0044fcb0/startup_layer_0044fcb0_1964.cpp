// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044fcb0_1964.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __fastcall sink_0044fcb0(void* self, void* unused_edx, int arg) {
    __asm {
        mov eax, dword ptr [global_00657430]
        mov edx, dword ptr [esp + 4]
        push esi
        mov esi, ecx
        test eax, eax
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi]
        jne L_0044fcb0_023
        cmp dword ptr [ecx + eax*8 + 8], edx
        jge L_0044fcb0_02e
        cmp edx, dword ptr [ecx + eax*8 + 0x10]
        jle L_0044fcb0_03b
        jmp L_0044fcb0_02e
L_0044fcb0_023:
        cmp dword ptr [ecx + eax*8], edx
        jg L_0044fcb0_02e
        cmp edx, dword ptr [ecx + eax*8 + 8]
        jl L_0044fcb0_03b
L_0044fcb0_02e:
        push edx
        mov ecx, esi
        call scene_root_finish_0044fc30
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi]
L_0044fcb0_03b:
        fld dword ptr [ecx + eax*8 + 0xc]
        pop esi
        ret 4
    }
}
}
