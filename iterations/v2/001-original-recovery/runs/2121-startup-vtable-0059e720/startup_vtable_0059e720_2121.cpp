// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0059e720_2121.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl startup_vtable_callee_0059e720(void* a, void* b) {
    __asm {
        mov al, byte ptr [file_roots_enabled_006af370]
        sub esp, 0x104
        test al, al
        push esi
        jne L_0059e720_057
        push edi
        mov edi, dword ptr [esp + 0x110]
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        sub edi, ecx
        lea edx, [esp + 8]
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        shr ecx, 2
        rep movsd
        mov ecx, eax
        and ecx, 3
        rep movsb
        pop edi
L_0059e720_03a:
        mov edx, dword ptr [esp + 0x110]
        lea eax, [esp + 4]
        push edx
        push eax
        call sink_005aef00
        add esp, 8
        pop esi
        add esp, 0x104
        ret
L_0059e720_057:
        mov esi, dword ptr [esp + 0x10c]
        lea ecx, [esp + 4]
        push esi
        push offset file_root_006af168
        push offset formatter_path_join_format_005cc588
        push ecx
        call file_format_005a0fbf
        lea edx, [esp + 0x14]
        push edx
        call file_exists_00561b80
        add esp, 0x14
        test eax, eax
        jne L_0059e720_03a
        mov al, byte ptr [file_fallback_006af26c]
        test al, al
        je L_0059e720_0b3
        push esi
        push offset file_fallback_006af26c
        lea eax, [esp + 0xc]
        push offset formatter_path_join_format_005cc588
        push eax
        call file_format_005a0fbf
        lea ecx, [esp + 0x14]
        push ecx
        call file_exists_00561b80
        add esp, 0x14
        test eax, eax
        jne L_0059e720_03a
L_0059e720_0b3:
        mov eax, dword ptr [missing_file_006afbe4]
        test eax, eax
        je L_0059e720_0c4
        push -2
        push esi
        call eax
        add esp, 8
L_0059e720_0c4:
        xor eax, eax
        pop esi
        add esp, 0x104
        ret
    }
}
}
