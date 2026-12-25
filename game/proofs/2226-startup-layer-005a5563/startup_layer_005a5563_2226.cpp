// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005a5563_2226.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl time_value_005a5563(unsigned int year, unsigned int month, unsigned int day, unsigned int hour, unsigned int minute, unsigned int second, unsigned int status) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x24
        push ebx
        mov ebx, dword ptr [ebp + 8]
        sub ebx, 0x76c
        cmp ebx, 0x46
        jl L_005a5563_0bc
        cmp ebx, 0x8a
        jg L_005a5563_0bc
        push esi
        push edi
        mov edi, dword ptr [ebp + 0xc]
        mov esi, dword ptr [edi*4 + month_day_table_005e6244]
        add esi, dword ptr [ebp + 0x10]
        test bl, 3
        jne L_005a5563_03f
        cmp edi, 2
        jle L_005a5563_03f
        inc esi
L_005a5563_03f:
        call callee_005ac154
        mov eax, ebx
        lea ecx, [ebx - 1]
        imul eax, eax, 0x16d
        sar ecx, 2
        mov edx, esi
        mov dword ptr [ebp - 8], esi
        add edx, ecx
        mov dword ptr [ebp - 0x10], ebx
        add eax, edx
        mov edx, dword ptr [ebp + 0x1c]
        lea ecx, [eax + eax*2]
        mov eax, dword ptr [ebp + 0x14]
        mov dword ptr [ebp - 0x1c], eax
        lea ecx, [eax + ecx*8]
        imul ecx, ecx, 0x3c
        add ecx, dword ptr [ebp + 0x18]
        imul ecx, ecx, 0x3c
        add ecx, dword ptr [time_zone_bias_005e6160]
        dec edi
        cmp dword ptr [ebp + 0x20], 1
        mov dword ptr [ebp - 0x14], edi
        pop edi
        pop esi
        lea ecx, [ecx + edx + 0x7c558180]
        mov dword ptr [ebp + 8], ecx
        je L_005a5563_0b2
        cmp dword ptr [ebp + 0x20], -1
        jne L_005a5563_0b8
        cmp dword ptr [time_dst_enabled_005e6164], 0
        je L_005a5563_0b8
        lea eax, [ebp - 0x24]
        push eax
        call callee_005ac409
        pop ecx
        mov ecx, dword ptr [ebp + 8]
        test eax, eax
        je L_005a5563_0b8
L_005a5563_0b2:
        add ecx, dword ptr [time_dst_bias_005e6168]
L_005a5563_0b8:
        mov eax, ecx
        jmp L_005a5563_0bf
L_005a5563_0bc:
        or eax, 0xffffffff
L_005a5563_0bf:
        pop ebx
        leave
        ret
    }
}
}
