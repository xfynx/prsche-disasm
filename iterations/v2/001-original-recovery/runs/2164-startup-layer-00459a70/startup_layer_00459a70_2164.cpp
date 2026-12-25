// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00459a70_2164.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00459a70(void* self, void* unused_edx) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x14
        mov al, byte ptr [application_core_00627f43]
        push ebx
        push esi
        xor ebx, ebx
        push edi
        mov edi, ecx
        test al, 0x10
        je L_00459a70_01b
        mov ebx, 1
L_00459a70_01b:
        mov eax, dword ptr [edi]
        lea esi, [ebx*8]
        sub esi, ebx
        shl esi, 2
        mov ecx, dword ptr [esi + eax + 4]
        test ecx, ecx
        je L_00459a70_044
        call scene_flare_table_get_0045dd80
        mov ecx, eax
        call callee_0045d2b0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00459a70_044:
        call scene_flare_table_get_0045dd80
        mov ecx, eax
        call callee_0045cfc0
        fstp dword ptr [ebp - 4]
        fld dword ptr [_DAT_005b24a8]
        mov ecx, dword ptr [edi]
        mov byte ptr [ebp - 5], 0xff
        fsub dword ptr [ebp - 4]
        lea eax, [esi + ecx]
        fst dword ptr [ebp - 0xc]
        fmul dword ptr [eax + 8]
        fld dword ptr [ebp - 4]
        fmul dword ptr [eax + 0x14]
        faddp st(1),st
        fstp dword ptr [ebp - 0x10]
        fld dword ptr [ebp - 0x10]
        fistp dword ptr [ebp - 0x14]
        mov eax, dword ptr [edi]
        mov dl, byte ptr [ebp - 0x14]
        fld dword ptr [ebp - 0xc]
        fmul dword ptr [eax + esi + 0xc]
        fld dword ptr [ebp - 4]
        fmul dword ptr [eax + esi + 0x18]
        add eax, esi
        mov byte ptr [ebp - 6], dl
        faddp st(1),st
        fstp dword ptr [ebp - 0x14]
        fld dword ptr [ebp - 0x14]
        fistp dword ptr [ebp - 0x10]
        mov edi, dword ptr [edi]
        lea eax, [ebx + 1]
        fld dword ptr [ebp - 4]
        lea edx, [eax*8]
        mov cl, byte ptr [ebp - 0x10]
        sub edx, eax
        mov byte ptr [ebp - 7], cl
        fmul dword ptr [edi + edx*4]
        fld dword ptr [ebp - 0xc]
        fmul dword ptr [edi + esi + 0x10]
        faddp st(1),st
        fstp dword ptr [ebp - 0x14]
        fld dword ptr [ebp - 0x14]
        fistp dword ptr [ebp - 0x10]
        mov al, byte ptr [ebp - 0x10]
        pop edi
        mov byte ptr [ebp - 8], al
        pop esi
        mov eax, dword ptr [ebp - 8]
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
