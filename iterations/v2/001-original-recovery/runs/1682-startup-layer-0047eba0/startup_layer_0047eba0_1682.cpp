// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047eba0_1682.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_0047eba0(void* self, void* unused_edx, void* arg) {
    __asm {
        sub esp, 0x10
        mov eax, dword ptr [esp + 0x14]
        push edi
        push 0
        mov dword ptr [esp + 8], ecx
        push eax
        call resource_open_quiet_0059d9b0
        mov edi, eax
        add esp, 8
        test edi, edi
        mov dword ptr [esp + 0x10], edi
        je L_0047eba0_1e5
        push ebx
        push ebp
        push esi
        push edi
        call install_paths_size_00556640
        mov esi, eax
        push 0
        push esi
        push offset data_005d0444
        call allocate_00531ca0
        add esp, 0x10
        mov ebp, eax
        xor ebx, ebx
        mov dword ptr [esp + 0x18], ebp
        test esi, esi
        mov dword ptr [esp + 0x14], ebx
        je L_0047eba0_0ae
L_0047eba0_050:
        mov al, byte ptr [edi]
        cmp al, 0x61
        jl L_0047eba0_05a
        cmp al, 0x7a
        jle L_0047eba0_07e
L_0047eba0_05a:
        cmp al, 0x41
        jl L_0047eba0_062
        cmp al, 0x5a
        jle L_0047eba0_07e
L_0047eba0_062:
        cmp al, 0x30
        jl L_0047eba0_06a
        cmp al, 0x39
        jle L_0047eba0_07e
L_0047eba0_06a:
        cmp al, 0x3b
        je L_0047eba0_07e
        cmp al, 0x7b
        je L_0047eba0_07e
        cmp al, 0x7d
        je L_0047eba0_07e
        cmp al, 0x3d
        je L_0047eba0_07e
        cmp al, 0x3a
        jne L_0047eba0_08e
L_0047eba0_07e:
        movsx ecx, al
        push ecx
        call formatter_float_lower_005a2248
        add esp, 4
        mov byte ptr [ebx + ebp], al
        inc ebx
L_0047eba0_08e:
        mov al, byte ptr [edi]
        cmp al, 0x2f
        jne L_0047eba0_0a6
        cmp byte ptr [edi + 1], al
        jne L_0047eba0_0a6
L_0047eba0_099:
        cmp al, 0xd
        je L_0047eba0_0a6
        mov al, byte ptr [edi + 1]
        inc edi
        dec esi
        cmp al, 0xa
        jne L_0047eba0_099
L_0047eba0_0a6:
        inc edi
        dec esi
        jne L_0047eba0_050
        mov dword ptr [esp + 0x14], ebx
L_0047eba0_0ae:
        push 0xc
        call startup_network_allocate_0059ef90
        xor ebx, ebx
        add esp, 4
        cmp eax, ebx
        je L_0047eba0_0c8
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 8], ebx
        jmp L_0047eba0_0ca
L_0047eba0_0c8:
        xor eax, eax
L_0047eba0_0ca:
        mov edi, dword ptr [esp + 0x10]
        push 0xc
        mov dword ptr [edi], eax
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, ebx
        je L_0047eba0_0ee
        lea edx, [esp + 0x24]
        mov ecx, esi
        push edx
        call context_empty_range_00505810
        jmp L_0047eba0_0f0
L_0047eba0_0ee:
        xor esi, esi
L_0047eba0_0f0:
        test ebp, ebp
        mov dword ptr [edi + 4], esi
        mov ebx, ebp
        je L_0047eba0_1cf
        mov eax, dword ptr [esp + 0x14]
        add eax, ebp
        mov dword ptr [esp + 0x14], eax
L_0047eba0_107:
        cmp ebx, dword ptr [esp + 0x14]
        jae L_0047eba0_1cf
        mov ebp, offset data_005d01cc
        or ecx, 0xffffffff
        mov edi, ebp
        xor eax, eax
        repne scasb
        not ecx
        dec ecx
        mov dword ptr [esp + 0x24], ebx
        mov esi, ecx
        dec esi
        test ecx, ecx
        je L_0047eba0_154
L_0047eba0_12d:
        mov al, byte ptr [ebp]
        inc ebp
        movsx edx, al
        push edx
        call formatter_float_lower_005a2248
        mov ecx, dword ptr [esp + 0x28]
        add esp, 4
        movsx edx, byte ptr [ecx]
        inc ecx
        cmp edx, eax
        mov dword ptr [esp + 0x24], ecx
        jne L_0047eba0_163
        mov eax, esi
        dec esi
        test eax, eax
        jne L_0047eba0_12d
L_0047eba0_154:
        mov ecx, dword ptr [esp + 0x10]
        mov edx, dword ptr [ecx]
        push edx
        push ebx
        call sink_0047dcf0
        jmp L_0047eba0_1c1
L_0047eba0_163:
        mov ebp, offset data_005d01bc
        or ecx, 0xffffffff
        mov edi, ebp
        xor eax, eax
        repne scasb
        not ecx
        dec ecx
        mov dword ptr [esp + 0x24], ebx
        mov esi, ecx
        mov eax, esi
        dec esi
        test eax, eax
        je L_0047eba0_1a8
L_0047eba0_181:
        mov al, byte ptr [ebp]
        inc ebp
        movsx ecx, al
        push ecx
        call formatter_float_lower_005a2248
        mov ecx, dword ptr [esp + 0x28]
        add esp, 4
        movsx edx, byte ptr [ecx]
        inc ecx
        cmp edx, eax
        mov dword ptr [esp + 0x24], ecx
        jne L_0047eba0_1b8
        mov eax, esi
        dec esi
        test eax, eax
        jne L_0047eba0_181
L_0047eba0_1a8:
        mov ecx, dword ptr [esp + 0x10]
        mov edx, dword ptr [ecx + 4]
        push edx
        push ebx
        call sink_0047d6b0
        jmp L_0047eba0_1c1
L_0047eba0_1b8:
        push ebx
        call sink_0047d610
        add esp, 4
L_0047eba0_1c1:
        mov ebp, dword ptr [esp + 0x18]
        mov ebx, eax
        test eax, eax
        jne L_0047eba0_107
L_0047eba0_1cf:
        push ebp
        call free_00531f90
        mov eax, dword ptr [esp + 0x20]
        push eax
        call free_00531f90
        add esp, 8
        pop esi
        pop ebp
        pop ebx
L_0047eba0_1e5:
        pop edi
        add esp, 0x10
        ret 4
    }
}
}
