// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047fd30_1656.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0047fd30() {
    __asm {
        push ecx
        push ebx
        push esi
        push 0x24
        call startup_network_allocate_0059ef90
        mov esi, eax
        xor ebx, ebx
        add esp, 4
        cmp esi, ebx
        je L_0047fd30_0b3
        push edi
        push 0xc
        mov dword ptr [esi], ebx
        mov dword ptr [esi + 8], ebx
        mov dword ptr [esi + 0xc], ebx
        mov dword ptr [esi + 0x10], ebx
        mov dword ptr [esi + 0x14], ebx
        mov dword ptr [esi + 0x18], ebx
        mov dword ptr [esi + 0x1c], ebx
        mov dword ptr [esi + 0x20], ebx
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_0047fd30_04f
        lea eax, [esp + 0xd]
        mov ecx, edi
        push eax
        call context_empty_range_00505810
        jmp L_0047fd30_051
L_0047fd30_04f:
        xor edi, edi
L_0047fd30_051:
        push 0xc
        mov dword ptr [esi + 0x18], edi
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_0047fd30_072
        lea ecx, [esp + 0xe]
        push ecx
        mov ecx, edi
        call context_empty_range_00505810
        jmp L_0047fd30_074
L_0047fd30_072:
        xor edi, edi
L_0047fd30_074:
        push 0xc
        mov dword ptr [esi + 0x1c], edi
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        cmp edi, ebx
        je L_0047fd30_0a2
        lea edx, [esp + 0xf]
        mov ecx, edi
        push edx
        call context_empty_range_00505810
        mov dword ptr [esi + 0x20], edi
        mov eax, esi
        pop edi
        pop esi
        mov dword ptr [data_00628bc0], eax
        pop ebx
        pop ecx
        ret
L_0047fd30_0a2:
        xor edi, edi
        mov eax, esi
        mov dword ptr [esi + 0x20], edi
        pop edi
        pop esi
        mov dword ptr [data_00628bc0], eax
        pop ebx
        pop ecx
        ret
L_0047fd30_0b3:
        xor eax, eax
        pop esi
        mov dword ptr [data_00628bc0], eax
        pop ebx
        pop ecx
        ret
    }
}
}
