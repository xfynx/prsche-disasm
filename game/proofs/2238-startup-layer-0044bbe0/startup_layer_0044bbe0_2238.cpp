// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044bbe0_2238.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0044bbe0(void* self, void* unused_edx, std::uint32_t arg1, std::uint32_t arg2, std::uint32_t arg3) {
    __asm {
        mov eax, dword ptr [esp + 4]
        sub esp, 0x98
        push ebp
        mov ebp, ecx
        mov cl, byte ptr [eax + 4]
        push esi
        push edi
        mov edi, dword ptr [eax + 0xc]
        test cl, 2
        je L_0044bbe0_01c
        add edi, eax
L_0044bbe0_01c:
        mov eax, dword ptr [esp + 0xac]
        mov ecx, dword ptr [esp + 0xb0]
        mov dword ptr [esp + 0x44], eax
        mov dword ptr [esp + 0x48], ecx
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        sub edi, ecx
        lea edx, [esp + 0x4c]
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0x44]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        lea eax, [esp + 0x3c]
        and ecx, 3
        push edx
        rep movsb
        mov ecx, dword ptr [ebp]
        push eax
        mov esi, dword ptr [ecx]
        call lookup_0044c800
        cmp dword ptr [eax], esi
        jne L_0044bbe0_175
        push ebx
        push -1
        xor ebx, ebx
        push 0x524d7468
        push ebx
        push ebx
        push ebx
        lea ecx, [esp + 0x24]
        call sink_0059f3a0
        mov ecx, 6
        lea esi, [esp + 0x48]
        lea edi, [esp + 0x60]
        mov dword ptr [esp + 0x20], ebx
        rep movsd
        lea ecx, [esp + 0x10]
        mov dword ptr [esp + 0x24], ebx
        push ecx
        lea ecx, [esp + 0x7c]
        mov dword ptr [esp + 0x2c], ebx
        mov dword ptr [esp + 0x30], ebx
        mov dword ptr [esp + 0x34], ebx
        mov dword ptr [esp + 0x3c], ebx
        mov dword ptr [esp + 0x40], ebx
        call sink_0044bf40
        mov ecx, dword ptr [ebp]
        lea edx, [esp + 0x60]
        lea eax, [esp + 0x40]
        push edx
        push eax
        call sink_0044c5d0
        mov ecx, dword ptr [esp + 0xa4]
        mov esi, dword ptr [eax]
        push ecx
        call application_release_0059f050
        mov edx, dword ptr [esp + 0xa4]
        push edx
        call application_release_0059f050
        mov ecx, dword ptr [esp + 0x94]
        add esp, 8
        cmp ecx, ebx
        je L_0044bbe0_100
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_0044bbe0_100:
        lea ecx, [esp + 0x78]
        call heap_block_release_0059f420
        mov ecx, dword ptr [esp + 0x3c]
        push ecx
        call application_release_0059f050
        mov edx, dword ptr [esp + 0x3c]
        push edx
        call application_release_0059f050
        mov ecx, dword ptr [esp + 0x2c]
        add esp, 8
        cmp ecx, ebx
        pop ebx
        je L_0044bbe0_12f
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_0044bbe0_12f:
        lea ecx, [esp + 0xc]
        call heap_block_release_0059f420
        mov ecx, dword ptr [esp + 0xa8]
        add esi, 0x28
        mov eax, dword ptr [ecx + 4]
        mov edi, dword ptr [ecx + 8]
        mov edx, dword ptr [ecx + 0xc]
        test al, 2
        je L_0044bbe0_151
        add edx, ecx
L_0044bbe0_151:
        shr eax, 8
        push edi
        push eax
        push edx
        mov ecx, esi
        call sink_0059f440
        mov ecx, dword ptr [esp + 0xb0]
        mov edx, dword ptr [esp + 0xac]
        push ecx
        push edx
        mov ecx, esi
        call callee_0044bf70
L_0044bbe0_175:
        pop edi
        pop esi
        pop ebp
        add esp, 0x98
        ret 0xc
    }
}
}
