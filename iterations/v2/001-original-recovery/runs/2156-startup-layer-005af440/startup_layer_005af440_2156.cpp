// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005af440_2156.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) char* __cdecl sink_005af440(char* text) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        push esi
        xor esi, esi
        cmp dword ptr [formatter_text_locale_006afd80], esi
        push edi
        mov dword ptr [ebp - 8], esi
        jne L_005af440_03e
        mov eax, dword ptr [ebp + 8]
        mov edx, eax
        cmp byte ptr [eax], 0
        je L_005af440_130
L_005af440_022:
        mov cl, byte ptr [edx]
        cmp cl, 0x61
        jl L_005af440_033
        cmp cl, 0x7a
        jg L_005af440_033
        sub cl, 0x20
        mov byte ptr [edx], cl
L_005af440_033:
        inc edx
        cmp byte ptr [edx], 0
        jne L_005af440_022
        jmp L_005af440_130
L_005af440_03e:
        mov edi, offset formatter_text_locale_readers_006c02e8
        push edi
        call dword ptr [formatter_text_increment_005b2258]
        cmp dword ptr [formatter_text_locale_writer_006c02e4], esi
        je L_005af440_06a
        push edi
        call dword ptr [formatter_text_decrement_005b2254]
        push 0x13
        call exit_registry_lock_api_005a4ba4
        pop ecx
        mov dword ptr [ebp - 4], 1
        jmp L_005af440_06d
L_005af440_06a:
        mov dword ptr [ebp - 4], esi
L_005af440_06d:
        mov eax, dword ptr [formatter_text_locale_006afd80]
        cmp eax, esi
        jne L_005af440_0b3
        cmp dword ptr [ebp - 4], esi
        je L_005af440_085
        push 0x13
        call exit_registry_unlock_api_005a4c05
        pop ecx
        jmp L_005af440_08c
L_005af440_085:
        push edi
        call dword ptr [formatter_text_decrement_005b2254]
L_005af440_08c:
        mov eax, dword ptr [ebp + 8]
        mov edx, eax
        cmp byte ptr [eax], 0
        je L_005af440_130
L_005af440_09a:
        mov cl, byte ptr [edx]
        cmp cl, 0x61
        jl L_005af440_0ab
        cmp cl, 0x7a
        jg L_005af440_0ab
        sub cl, 0x20
        mov byte ptr [edx], cl
L_005af440_0ab:
        inc edx
        cmp byte ptr [edx], 0
        jne L_005af440_09a
        jmp L_005af440_130
L_005af440_0b3:
        push ebx
        push 1
        push esi
        push esi
        push esi
        push -1
        push dword ptr [ebp + 8]
        mov esi, 0x200
        push esi
        push eax
        call formatter_text_map_005a7e05
        mov ebx, eax
        add esp, 0x20
        test ebx, ebx
        je L_005af440_10c
        push ebx
        call exit_registry_malloc_005a3be5
        test eax, eax
        pop ecx
        mov dword ptr [ebp - 8], eax
        je L_005af440_10c
        push 1
        push 0
        push ebx
        push eax
        push -1
        push dword ptr [ebp + 8]
        push esi
        push dword ptr [formatter_text_locale_006afd80]
        call formatter_text_map_005a7e05
        add esp, 0x20
        test eax, eax
        je L_005af440_10c
        push dword ptr [ebp - 8]
        push dword ptr [ebp + 8]
        call formatter_error_copy_005aa4e0
        pop ecx
        pop ecx
L_005af440_10c:
        cmp dword ptr [ebp - 4], 0
        pop ebx
        je L_005af440_11d
        push 0x13
        call exit_registry_unlock_api_005a4c05
        pop ecx
        jmp L_005af440_124
L_005af440_11d:
        push edi
        call dword ptr [formatter_text_decrement_005b2254]
L_005af440_124:
        push dword ptr [ebp - 8]
        call formatter_crt_free_005a3b9d
        mov eax, dword ptr [ebp + 8]
        pop ecx
L_005af440_130:
        pop edi
        pop esi
        leave
        ret
    }
}
}
