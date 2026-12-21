// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_403c00_1381.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __fastcall startup_403e40_call_00403c00(void*, void*, std::uint32_t, std::uint32_t) {
    __asm {
        push ecx
        mov eax, dword ptr [esp + 0xc]
        push ebx
        mov ebx, ecx
        push ebp
        mov ecx, dword ptr [eax*4 + session_ext_type_table_005e6774]
        mov ebp, dword ptr [esp + 0x10]
        push esi
        push edi
        mov edx, dword ptr [ecx + 4]
        mov edi, dword ptr [ebx + ebp*4 + 0x4c]
        test edi, edi
        movsx eax, word ptr [edx + 8]
        mov dword ptr [esp + 0x10], eax
        jle L_00403c00_0a6
        mov ecx, dword ptr [ebx + edi*8 + 0x14]
        mov eax, dword ptr [ebx + edi*8 + 0x18]
        lea esi, [ebx + edi*8 + 0x14]
        mov dword ptr [esp + 0x18], ecx
L_00403c00_039:
        cmp dword ptr [esp + 0x18], -1
        je L_00403c00_07b
        cmp eax, -1
        je L_00403c00_073
        mov edx, dword ptr [eax*4 + session_ext_type_table_005e6774]
        mov ecx, dword ptr [esp + 0x10]
        push ecx
        mov eax, dword ptr [edx + 4]
        push eax
        call startup_403e40_call_0040e740
        mov edx, dword ptr [ebx + 4]
        add esp, 8
        fimul dword ptr [edx + 0xeb0]
        fcomp dword ptr [data_005b24c8]
        fnstsw ax
        test ah, 1
        je L_00403c00_0a6
L_00403c00_073:
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [ebx + eax*4 + 0x4c], edi
L_00403c00_07b:
        dec edi
        mov eax, dword ptr [esp + 0x1c]
        mov dword ptr [ebx + ebp*4 + 0x4c], edi
        mov ecx, dword ptr [esi]
        mov dword ptr [esi + 8], ecx
        mov edx, dword ptr [esi + 4]
        mov dword ptr [esi + 0xc], edx
        mov dword ptr [esi], ebp
        mov dword ptr [esi + 4], eax
        sub esi, 8
        test edi, edi
        jle L_00403c00_0a6
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [esi + 4]
        mov dword ptr [esp + 0x18], ecx
        jmp L_00403c00_039
L_00403c00_0a6:
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret 8
    }
}
}
