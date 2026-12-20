// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5acd17.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl formatter_multibyte_core_005acd17(void* destination, const char* source, int count) {
    __asm {
        push ebp
        mov ebp, esp
        push ebx
        push esi
        mov esi, dword ptr [ebp + 0xc]
        xor ebx, ebx
        cmp esi, ebx
        je L_005acd17_023
        cmp dword ptr [ebp + 0x10], ebx
        je L_005acd17_023
        mov al, byte ptr [esi]
        cmp al, bl
        jne L_005acd17_029
        mov eax, dword ptr [ebp + 8]
        cmp eax, ebx
        je L_005acd17_023
        mov word ptr [eax], bx
L_005acd17_023:
        xor eax, eax
L_005acd17_025:
        pop esi
        pop ebx
        pop ebp
        ret
L_005acd17_029:
        cmp dword ptr [formatter_text_locale_006afd80], ebx
        jne L_005acd17_044
        mov ecx, dword ptr [ebp + 8]
        cmp ecx, ebx
        je L_005acd17_03f
        movzx ax, al
        mov word ptr [ecx], ax
L_005acd17_03f:
        push 1
        pop eax
        jmp L_005acd17_025
L_005acd17_044:
        mov ecx, dword ptr [formatter_ctype_table_005e52d0]
        movzx eax, al
        test byte ptr [ecx + eax*2 + 1], 0x80
        je L_005acd17_0a2
        mov eax, dword ptr [formatter_float_character_width_005e54dc]
        cmp eax, 1
        jle L_005acd17_088
        cmp dword ptr [ebp + 0x10], eax
        jl L_005acd17_092
        xor ecx, ecx
        cmp dword ptr [ebp + 8], ebx
        setne cl
        push ecx
        push dword ptr [ebp + 8]
        push eax
        push esi
        push 9
        push dword ptr [formatter_locale_default_codepage_006afd90]
        call dword ptr [formatter_locale_to_wide_005b2178]
        test eax, eax
        mov eax, dword ptr [formatter_float_character_width_005e54dc]
        jne L_005acd17_025
L_005acd17_088:
        cmp dword ptr [ebp + 0x10], eax
        jb L_005acd17_092
        cmp byte ptr [esi + 1], bl
        jne L_005acd17_025
L_005acd17_092:
        call formatter_lowio_errno_005a669e
        mov dword ptr [eax], 0x2a
        or eax, 0xffffffff
        jmp L_005acd17_025
L_005acd17_0a2:
        xor eax, eax
        cmp dword ptr [ebp + 8], ebx
        setne al
        push eax
        push dword ptr [ebp + 8]
        push 1
        push esi
        push 9
        push dword ptr [formatter_locale_default_codepage_006afd90]
        call dword ptr [formatter_locale_to_wide_005b2178]
        test eax, eax
        jne L_005acd17_03f
        jmp L_005acd17_092
    }
}
}
