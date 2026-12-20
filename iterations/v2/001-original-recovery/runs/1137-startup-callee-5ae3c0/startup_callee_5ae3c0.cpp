// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5ae3c0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl child_005ae3c0(const char* first, const char* second) {
    __asm {
        push ebp
        mov ebp, esp
        push edi
        push esi
        push ebx
        mov esi, dword ptr [ebp + 0xc]
        mov edi, dword ptr [ebp + 8]
        lea eax, [formatter_text_locale_table_006afd78]
        cmp dword ptr [eax + 8], 0
        jne L_005ae3c0_053
        mov al, 0xff
        mov edi, edi
L_005ae3c0_01c:
        or al, al
        je L_005ae3c0_04e
        mov al, byte ptr [esi]
        inc esi
        mov ah, byte ptr [edi]
        inc edi
        cmp ah, al
        je L_005ae3c0_01c
        sub al, 0x41
        cmp al, 0x1a
        sbb cl, cl
        and cl, 0x20
        add al, cl
        add al, 0x41
        xchg al, ah
        sub al, 0x41
        cmp al, 0x1a
        sbb cl, cl
        and cl, 0x20
        add al, cl
        add al, 0x41
        cmp al, ah
        je L_005ae3c0_01c
        sbb al, al
        sbb al, 0xff
L_005ae3c0_04e:
        movsx eax, al
        jmp L_005ae3c0_0cb
L_005ae3c0_053:
        lock inc dword ptr [formatter_text_locale_readers_006c02e8]
        cmp dword ptr [formatter_text_locale_writer_006c02e4], 0
        jg L_005ae3c0_067
        push 0
        jmp L_005ae3c0_07c
L_005ae3c0_067:
        lock dec dword ptr [formatter_text_locale_readers_006c02e8]
        push 0x13
        call exit_registry_lock_api_005a4ba4
        mov dword ptr [esp], 1
L_005ae3c0_07c:
        mov eax, 0xff
        xor ebx, ebx
        nop
L_005ae3c0_084:
        or al, al
        je L_005ae3c0_0af
        mov al, byte ptr [esi]
        inc esi
        mov bl, byte ptr [edi]
        inc edi
        cmp al, bl
        je L_005ae3c0_084
        push eax
        push ebx
        call formatter_text_lower_inner_005a22b7
        mov ebx, eax
        add esp, 4
        call formatter_text_lower_inner_005a22b7
        add esp, 4
        cmp bl, al
        je L_005ae3c0_084
        sbb eax, eax
        sbb eax, -1
L_005ae3c0_0af:
        mov ebx, eax
        pop eax
        or eax, eax
        jne L_005ae3c0_0bf
        lock dec dword ptr [formatter_text_locale_readers_006c02e8]
        jmp L_005ae3c0_0c9
L_005ae3c0_0bf:
        push 0x13
        call exit_registry_unlock_api_005a4c05
        add esp, 4
L_005ae3c0_0c9:
        mov eax, ebx
L_005ae3c0_0cb:
        pop ebx
        pop esi
        pop edi
        leave
        ret
    }
}
}
