// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00488cc0_2221.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00488cc0(void* self, void* unused_edx) {
    __asm {
        push ecx
        push esi
        mov esi, ecx
        mov ecx, dword ptr [data_00628c4c]
        push edi
        inc ecx
        mov dword ptr [data_00628c4c], ecx
        mov eax, dword ptr [esi + 0x18]
        mov ecx, dword ptr [eax + 0x14]
        test ecx, ecx
        je L_00488cc0_021
        call callee_00476810
L_00488cc0_021:
        mov ecx, dword ptr [esi + 0x1c]
        mov ecx, dword ptr [ecx + 0x14]
        test ecx, ecx
        je L_00488cc0_030
        call callee_00476810
L_00488cc0_030:
        test byte ptr [data_00628c4c], 7
        jne L_00488cc0_071
        mov edi, dword ptr [esi + 0x14]
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [ecx + 8]
        cmp eax, ecx
        mov dword ptr [esp + 8], eax
        je L_00488cc0_071
L_00488cc0_049:
        mov eax, dword ptr [eax + 0x14]
        mov cl, byte ptr [eax + 5]
        test cl, cl
        je L_00488cc0_05e
        mov edx, dword ptr [esi + 0x10]
        mov ecx, eax
        push edx
        call sink_00489370
L_00488cc0_05e:
        lea ecx, [esp + 8]
        call scene_tree_node_advance_00423840
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [edi]
        cmp eax, ecx
        jne L_00488cc0_049
L_00488cc0_071:
        pop edi
        pop esi
        pop ecx
        ret
    }
}
}
