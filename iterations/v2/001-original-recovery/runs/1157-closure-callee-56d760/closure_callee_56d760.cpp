// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_56d760.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __stdcall child_0056d760(const char* name) {
    __asm {
        push ebx
        push esi
        push edi
        mov edi, dword ptr [esp + 0x10]
        push 4
        push offset formatter_console_name_005bee74
        push edi
        xor ebx, ebx
        call formatter_text_compare_n_005a2210
        add esp, 0xc
        test eax, eax
        jne L_0056d760_024
        mov esi, offset formatter_iob_entries_005e54e8
        jmp L_0056d760_048
L_0056d760_024:
        push offset formatter_file_mode_update_005bee70
        push edi
        call callee_005a361b
        mov esi, eax
        add esp, 8
        cmp esi, ebx
        jne L_0056d760_04c
        push offset formatter_file_mode_read_005cedcc
        push edi
        call callee_005a361b
        add esp, 8
        mov esi, eax
L_0056d760_048:
        cmp esi, ebx
        je L_0056d760_093
L_0056d760_04c:
        push 2
        push ebx
        push esi
        call callee_005a3531
        push esi
        call callee_005a33ae
        push ebx
        push ebx
        push esi
        mov edi, eax
        call callee_005a3531
        add esp, 0x1c
        push 0x101c
        call child_0056dac0
        cmp eax, ebx
        je L_0056d760_095
        mov dword ptr [eax + 8], edi
        mov dword ptr [eax], esi
        lea ecx, [eax + 0x1c]
        pop edi
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 0x14], ebx
        mov dword ptr [eax + 0x18], ebx
        pop esi
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 0x10], ecx
        pop ebx
        ret 4
L_0056d760_093:
        mov eax, ebx
L_0056d760_095:
        pop edi
        pop esi
        pop ebx
        ret 4
    }
}
}
