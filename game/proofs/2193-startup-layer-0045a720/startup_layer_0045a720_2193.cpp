// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0045a720_2193.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __fastcall callee_0045a720(void* self, void* unused_edx, float value, std::uint32_t flag) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        fld dword ptr [ebp + 8]
        fmul dword ptr [sky_blend_scale_005b3e68]
        push ebx
        push esi
        push edi
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 4]
        mov eax, dword ptr [ecx + 0xc]
        mov edx, dword ptr [ecx]
        mov edi, dword ptr [ebp - 4]
        mov esi, 0x10000
        lea eax, [eax + eax*2]
        sub esi, edi
        shl eax, 4
        fld dword ptr [eax + edx + 4]
        fcomp dword ptr [data_005b3e64]
        lea ebx, [eax + edx]
        fnstsw ax
        test ah, 0x41
        je L_0045a720_05f
        mov al, byte ptr [ebp + 0xc]
        test al, al
        jne L_0045a720_05f
        mov ecx, dword ptr [ecx + 8]
        pop edi
        pop esi
        pop ebx
        lea ecx, [ecx + ecx*2]
        shl ecx, 4
        mov eax, dword ptr [ecx + edx + 0x10]
        mov esp, ebp
        pop ebp
        ret 8
L_0045a720_05f:
        mov ecx, dword ptr [ecx + 8]
        mov ebx, dword ptr [ebx + 0x10]
        mov dword ptr [ebp + 0xc], ebx
        lea eax, [ecx + ecx*2]
        shl eax, 4
        mov ecx, dword ptr [eax + edx + 0x10]
        xor eax, eax
        xor edx, edx
        mov al, ch
        mov dl, bh
        imul eax, edi
        imul edx, esi
        shr eax, 0x10
        shr edx, 0x10
        add eax, edx
        xor edx, edx
        xor ebx, ebx
        mov dword ptr [ebp + 8], ecx
        mov dl, byte ptr [ebp + 0xa]
        mov bl, byte ptr [ebp + 0xe]
        imul edx, edi
        imul ebx, esi
        shr edx, 0x10
        shr ebx, 0x10
        add edx, ebx
        and ecx, 0xff
        shl eax, 8
        imul ecx, edi
        shl edx, 0x10
        or eax, edx
        mov edx, dword ptr [ebp + 0xc]
        and edx, 0xff
        pop edi
        imul edx, esi
        shr ecx, 0x10
        shr edx, 0x10
        add ecx, edx
        pop esi
        or eax, ecx
        pop ebx
        or eax, 0xff000000
        mov esp, ebp
        pop ebp
        ret 8
    }
}
}
