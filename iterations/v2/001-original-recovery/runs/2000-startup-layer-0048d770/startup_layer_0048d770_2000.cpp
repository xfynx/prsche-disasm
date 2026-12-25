// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048d770_2000.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0048d770(void* arg) {
    __asm {
        mov ecx, dword ptr [startup_network_00628c70]
        push esi
        test ecx, ecx
        je L_0048d770_06f
        mov eax, dword ptr [ecx + 8]
        test eax, eax
        je L_0048d770_06f
        mov al, byte ptr [ecx + 0xbf]
        test al, al
        jne L_0048d770_06f
        push edi
        mov edi, dword ptr [ecx + 0x260]
        or eax, 0xffffffff
        or esi, 0xffffffff
        mov edx, dword ptr [edi]
        cmp edx, edi
        je L_0048d770_05b
        push ebx
        mov ebx, dword ptr [esp + 0x10]
L_0048d770_034:
        mov ecx, dword ptr [edx + 8]
        cmp dword ptr [ecx + 0x4c], ebx
        jne L_0048d770_041
        mov eax, dword ptr [ecx + 0x50]
        jmp L_0048d770_054
L_0048d770_041:
        cmp dword ptr [ecx + 0x50], -1
        jne L_0048d770_054
        cmp esi, -1
        je L_0048d770_051
        cmp dword ptr [ecx + 0x48], esi
        jge L_0048d770_054
L_0048d770_051:
        mov esi, dword ptr [ecx + 0x48]
L_0048d770_054:
        mov edx, dword ptr [edx]
        cmp edx, edi
        jne L_0048d770_034
        pop ebx
L_0048d770_05b:
        mov ecx, dword ptr [application_state_006573e8+0x20]
        pop edi
        test ecx, ecx
        je L_0048d770_072
        cmp esi, -1
        je L_0048d770_072
        cmp eax, esi
        jl L_0048d770_072
L_0048d770_06f:
        or eax, 0xffffffff
L_0048d770_072:
        pop esi
        ret
    }
}
}
