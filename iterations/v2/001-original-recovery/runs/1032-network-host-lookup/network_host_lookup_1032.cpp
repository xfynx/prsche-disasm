// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "network_host_lookup_1032.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl network_read_local_address_00583740(char*) {
    __asm {
        sub esp, 0x134
        mov eax, dword ptr [esp + 0x138]
        push ebx
        push esi
        push edi
        xor edi, edi
        mov byte ptr [eax], 0
        mov dword ptr [esp + 0x14], edi
        call network_library_init_00583920
        test eax, eax
        je L_00583740_144
        mov ecx, dword ptr [network_buffer_size_005deb60]
        mov dword ptr [esp + 0x10], edi
        push ecx
        push 0x19c
        push offset network_binding_name_005c1198
        mov dword ptr [esp + 0x18], 0x19c
        call allocate_00531ca0
        mov ebx, eax
        mov eax, dword ptr [network_enum_proc_006acff0]
        add esp, 0xc
        cmp eax, edi
        mov dword ptr [ebx], 0x19c
        je L_00583740_0ad
        lea edx, [esp + 0x10]
        lea ecx, [esp + 0xc]
        push edx
        push ecx
        push ebx
        call eax
        test eax, eax
        je L_00583740_0ad
        push ebx
        call free_00531f90
        mov edx, dword ptr [network_buffer_size_005deb60]
        mov eax, dword ptr [esp + 0x10]
        push edx
        push eax
        push offset network_binding_name_005c1198
        call allocate_00531ca0
        add esp, 0x10
        lea ecx, [esp + 0x10]
        lea edx, [esp + 0xc]
        mov ebx, eax
        push ecx
        push edx
        push ebx
        mov dword ptr [ebx], 0x19c
        call dword ptr [network_enum_proc_006acff0]
        test eax, eax
        je L_00583740_0ad
        mov dword ptr [esp + 0x10], edi
L_00583740_0ad:
        mov eax, dword ptr [esp + 0x10]
        push ebp
        cmp eax, edi
        jbe L_00583740_133
        mov eax, dword ptr [network_projection_proc_006acff4]
        lea esi, [ebx + 4]
        mov ebp, 0x28
L_00583740_0c3:
        test eax, eax
        mov dword ptr [esp + 0x10], ebp
        mov dword ptr [esp + 0x1c], ebp
        je L_00583740_0f4
        lea ecx, [esp + 0x10]
        lea edx, [esp + 0x1c]
        push ecx
        mov ecx, dword ptr [esi]
        push edx
        push 0x8021
        push ecx
        call eax
        test eax, eax
        jne L_00583740_0ef
        mov eax, dword ptr [esp + 0x20]
        test eax, eax
        je L_00583740_105
L_00583740_0ef:
        mov eax, dword ptr [network_projection_proc_006acff4]
L_00583740_0f4:
        mov ecx, dword ptr [esp + 0x14]
        inc edi
        add esi, 0x19c
        cmp edi, ecx
        jb L_00583740_0c3
        jmp L_00583740_133
L_00583740_105:
        lea edi, [esp + 0x24]
        or ecx, 0xffffffff
        xor eax, eax
        mov dword ptr [esp + 0x18], 1
        repne scasb
        not ecx
        sub edi, ecx
        mov edx, ecx
        mov esi, edi
        mov edi, dword ptr [esp + 0x148]
        shr ecx, 2
        rep movsd
        mov ecx, edx
        and ecx, 3
        rep movsb
L_00583740_133:
        push ebx
        call free_00531f90
        add esp, 4
        call network_shutdown_005839a0
        xor edi, edi
        pop ebp
L_00583740_144:
        push edi
        call registry_autodial_disable_005836a0
        add esp, 4
        mov ebx, eax
        lea eax, [esp + 0x40]
        push 0x100
        push eax
        call winsock_gethostname_0059518c
        test eax, eax
        jne L_00583740_1b7
        lea ecx, [esp + 0x40]
        push ecx
        call winsock_gethostbyname_00587bde
        cmp eax, edi
        je L_00583740_1b7
        cmp word ptr [eax + 8], 2
        jne L_00583740_1b7
        cmp word ptr [eax + 0xa], 4
        jne L_00583740_1b7
        mov edx, dword ptr [eax + 0xc]
        mov eax, dword ptr [edx]
        mov ecx, dword ptr [eax]
        push ecx
        call winsock_inet_ntoa_00587bea
        mov edi, eax
        or ecx, 0xffffffff
        xor eax, eax
        mov dword ptr [esp + 0x14], 1
        repne scasb
        not ecx
        sub edi, ecx
        mov edx, ecx
        mov esi, edi
        mov edi, dword ptr [esp + 0x144]
        shr ecx, 2
        rep movsd
        mov ecx, edx
        and ecx, 3
        rep movsb
L_00583740_1b7:
        cmp ebx, -1
        je L_00583740_1c5
        push ebx
        call registry_autodial_disable_005836a0
        add esp, 4
L_00583740_1c5:
        mov eax, dword ptr [esp + 0x14]
        pop edi
        pop esi
        pop ebx
        add esp, 0x134
        ret
    }
}
}
