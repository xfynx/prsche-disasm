// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004a8dc0_1653.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004a8dc0(void*, void*) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        mov ecx, offset data_006564a8
        push esi
        push edi
        mov dword ptr [esp + 0x14], ecx
L_004a8dc0_010:
        mov ebp, dword ptr [ecx]
        test ebp, ebp
        je L_004a8dc0_083
        mov eax, dword ptr [ecx + 4]
        mov esi, dword ptr [application_page_size_006af3f8]
        cmp eax, esi
        jl L_004a8dc0_083
        lea edx, [esi - 1]
        lea edi, [esi + ebp - 1]
        not edx
        and edi, edx
        mov edx, esi
        sub edx, edi
        xor bl, bl
        add edx, eax
        lea eax, [edx + ebp - 1]
        cdq
        idiv esi
        xor edx, edx
        mov dword ptr [esp + 0x10], edx
        test eax, eax
        mov dword ptr [esp + 0x18], eax
        jle L_004a8dc0_083
L_004a8dc0_04b:
        mov eax, edi
        xor ecx, ecx
L_004a8dc0_04f:
        cmp eax, ebp
        jb L_004a8dc0_05d
        add bl, byte ptr [eax]
        sub eax, esi
        inc ecx
        cmp ecx, 0x20
        jl L_004a8dc0_04f
L_004a8dc0_05d:
        add edi, esi
        test dl, 0xf
        jne L_004a8dc0_072
        push 0
        call timed_callbacks_005366e0
        mov edx, dword ptr [esp + 0x14]
        add esp, 4
L_004a8dc0_072:
        mov eax, dword ptr [esp + 0x18]
        inc edx
        cmp edx, eax
        mov dword ptr [esp + 0x10], edx
        jl L_004a8dc0_04b
        mov ecx, dword ptr [esp + 0x14]
L_004a8dc0_083:
        add ecx, 0x10
        cmp ecx, offset data_00656528
        mov dword ptr [esp + 0x14], ecx
        jl L_004a8dc0_010
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
