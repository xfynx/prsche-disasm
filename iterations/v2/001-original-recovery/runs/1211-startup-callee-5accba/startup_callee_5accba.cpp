// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5accba.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005accba(void* destination,const char* source,int count) {
    __asm {
        push ebp
        mov ebp, esp
        push ebx
        push esi
        mov esi, offset formatter_text_locale_readers_006c02e8
        push edi
        push esi
        call dword ptr [formatter_text_increment_005b2258]
        mov edi, dword ptr [formatter_text_decrement_005b2254]
        xor ebx, ebx
        cmp dword ptr [formatter_text_locale_writer_006c02e4], ebx
        je L_005accba_030
        push esi
        call edi
        push 0x13
        call exit_registry_lock_api_005a4ba4
        pop ecx
        push 1
        pop ebx
L_005accba_030:
        push dword ptr [ebp + 0x10]
        push dword ptr [ebp + 0xc]
        push dword ptr [ebp + 8]
        call formatter_multibyte_core_005acd17
        add esp, 0xc
        mov dword ptr [ebp + 0x10], eax
        test ebx, ebx
        je L_005accba_052
        push 0x13
        call exit_registry_unlock_api_005a4c05
        pop ecx
        jmp L_005accba_055
L_005accba_052:
        push esi
        call edi
L_005accba_055:
        mov eax, dword ptr [ebp + 0x10]
        pop edi
        pop esi
        pop ebx
        pop ebp
        ret
    }
}
}
