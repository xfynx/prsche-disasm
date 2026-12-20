// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4a17f0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004a17f0() {
    __asm {
        mov eax, dword ptr [frame_service_root_00628960]
        push ebx
        xor ebx, ebx
        push edi
        mov ecx, dword ptr [eax + 0x34]
        xor eax, eax
        cmp ecx, ebx
        mov dword ptr [data_0065807c], eax
        je L_004a17f0_026
        mov eax, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx]
        sub eax, edx
        sar eax, 2
        mov dword ptr [data_0065807c], eax
L_004a17f0_026:
        xor edi, edi
        cmp eax, ebx
        jle L_004a17f0_0c3
        push ebp
        push esi
        mov esi, offset formatter_table_storage_00629550+0x600
        mov ebp, 1
L_004a17f0_03c:
        lea ecx, [esi - 0x368]
        push offset formatter_format_005d0d44
        mov dword ptr [esi - 0x10], edi
        push ecx
        mov dword ptr [esi], ebx
        call formatter_entry_005a0fbf
        mov dword ptr [esi - 0x58c], ebp
        mov dword ptr [esi - 0x41c], 2
        mov dword ptr [esi - 0x590], 0xb
        mov dword ptr [esi - 0x584], ebp
        mov eax, dword ptr [data_0065807c]
        mov dword ptr [esi - 0x580], 0xffffffff
        mov dword ptr [esi - 0x56c], ebx
        mov dword ptr [esi - 0x570], ebx
        mov dword ptr [esi - 0x38c], ebx
        mov dword ptr [esi - 0x588], 0x80
        mov dword ptr [esi - 0x57c], ebx
        add esp, 8
        mov dword ptr [esi - 0x578], ebx
        mov dword ptr [esi - 0x574], ebx
        inc edi
        add esi, 0x594
        cmp edi, eax
        jl L_004a17f0_03c
        pop esi
        pop ebp
L_004a17f0_0c3:
        pop edi
        pop ebx
        ret
    }
}
}
