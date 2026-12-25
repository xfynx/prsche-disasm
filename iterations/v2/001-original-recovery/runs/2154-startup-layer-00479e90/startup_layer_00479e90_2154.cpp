// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00479e90_2154.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_00479e90() {
    __asm {
        sub esp, 0x14
        push esi
        mov esi, dword ptr [session_world_list_00628b74]
        push edi
        xor edi, edi
        mov eax, dword ptr [esi + 0x18]
        mov dword ptr [esp + 0x18], esi
        cmp eax, edi
        mov dword ptr [esp + 0xc], edi
        jbe L_00479e90_11e
        push ebx
        push ebp
        mov dword ptr [esp + 0x18], edi
L_00479e90_026:
        add edi, dword ptr [esi + 0x30]
        mov eax, dword ptr [edi + 0x38]
        test eax, eax
        je L_00479e90_0fd
        mov ecx, dword ptr [edi + 0x44]
        test ecx, ecx
        mov dword ptr [esp + 0x1c], ecx
        je L_00479e90_0fd
        mov eax, dword ptr [edi + 0x48]
        mov dword ptr [esp + 0x10], 0
        jle L_00479e90_0fd
        lea ebp, [eax + eax*4]
        shl ebp, 2
L_00479e90_05a:
        cmp ebp, 0x190
        jge L_00479e90_0fd
        mov eax, dword ptr [edi + 0x38]
        lea edx, [eax + ebp]
        mov eax, dword ptr [eax + ebp]
        and eax, 0xf
        cmp al, 4
        jne L_00479e90_0ee
        mov eax, dword ptr [edx]
        xor esi, esi
        test eax, 0x3ff0
        mov bl, 1
        jbe L_00479e90_0be
L_00479e90_083:
        mov ecx, dword ptr [edx + 8]
        mov eax, dword ptr [ecx + esi*4]
        lea ecx, [ecx + esi*4]
        cmp eax, 0xffffff
        jbe L_00479e90_0ab
        cmp eax, 0x4ffffff
        jbe L_00479e90_0a3
        add eax, 0xfc000000
        mov dword ptr [ecx], eax
        jmp L_00479e90_0a9
L_00479e90_0a3:
        mov dword ptr [ecx], 0
L_00479e90_0a9:
        xor bl, bl
L_00479e90_0ab:
        mov eax, dword ptr [edx]
        inc esi
        shr eax, 4
        and eax, 0x3ff
        cmp esi, eax
        jb L_00479e90_083
        test bl, bl
        je L_00479e90_0dd
L_00479e90_0be:
        mov ebx, dword ptr [edi + 0x38]
        mov eax, ebp
        add eax, ebx
        mov ecx, dword ptr [eax]
        and ecx, 0xfffffff0
        xor ecx, 1
        mov dword ptr [eax], ecx
        mov ecx, dword ptr [edi + 0x44]
        mov eax, dword ptr [edi + 0x3c]
        dec ecx
        inc eax
        mov dword ptr [edi + 0x44], ecx
        mov dword ptr [edi + 0x3c], eax
L_00479e90_0dd:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x1c]
        mov esi, dword ptr [esp + 0x20]
        inc eax
        mov dword ptr [esp + 0x10], eax
L_00479e90_0ee:
        mov eax, dword ptr [esp + 0x10]
        add ebp, 0x14
        cmp eax, ecx
        jl L_00479e90_05a
L_00479e90_0fd:
        mov eax, dword ptr [esp + 0x14]
        mov edi, dword ptr [esp + 0x18]
        mov ecx, dword ptr [esi + 0x18]
        inc eax
        add edi, 0x50
        cmp eax, ecx
        mov dword ptr [esp + 0x14], eax
        mov dword ptr [esp + 0x18], edi
        jb L_00479e90_026
        pop ebp
        pop ebx
L_00479e90_11e:
        pop edi
        pop esi
        add esp, 0x14
        ret
    }
}
}
