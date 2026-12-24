// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046d600_1692.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0046d600(void* arg, int selector) {
    __asm {
        mov eax, dword ptr [scene_elem_vector_00628168]
        sub esp, 0x328
        test eax, eax
        push ebp
        push esi
        push edi
        jne L_0046d600_039
        push 0xc
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_0046d600_032
        lea eax, [esp + 0xf]
        mov ecx, esi
        push eax
        call context_empty_range_00505810
        mov eax, esi
        jmp L_0046d600_034
L_0046d600_032:
        xor eax, eax
L_0046d600_034:
        mov dword ptr [scene_elem_vector_00628168], eax
L_0046d600_039:
        mov ebp, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        mov edi, dword ptr [data_0065b2b8]
        sub ebp, edx
        or ecx, 0xffffffff
        xor eax, eax
        sar ebp, 2
        repne scasb
        not ecx
        sub edi, ecx
        lea edx, [esp + 0x234]
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0x134]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        mov eax, dword ptr [esp + 0x33c]
        and ecx, 3
        cmp eax, 1
        rep movsb
        mov edi, offset data_005cfc94
        je L_0046d600_08a
        mov edi, offset data_005cfc88
L_0046d600_08a:
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        shr ecx, 2
        mov edi, edx
        lea edx, [esp + 0x34]
        rep movsd
        mov ecx, eax
        xor eax, eax
        and ecx, 3
        rep movsb
        or ecx, 0xffffffff
        lea edi, [esp + 0x234]
        repne scasb
        not ecx
        sub edi, ecx
        mov eax, ecx
        mov esi, edi
        shr ecx, 2
        mov edi, edx
        lea edx, [esp + 0x34]
        rep movsd
        mov ecx, eax
        xor eax, eax
        and ecx, 3
        rep movsb
        mov edi, dword ptr [esp + 0x338]
        or ecx, 0xffffffff
        repne scasb
        not ecx
        sub edi, ecx
        mov esi, edi
        mov edi, edx
        mov edx, ecx
        or ecx, 0xffffffff
        repne scasb
        mov ecx, edx
        dec edi
        shr ecx, 2
        rep movsd
        mov ecx, edx
        lea edx, [esp + 0x34]
        and ecx, 3
        rep movsb
        lea edi, [esp + 0x134]
        or ecx, 0xffffffff
        repne scasb
        not ecx
        sub edi, ecx
        mov esi, edi
        mov edi, edx
        mov edx, ecx
        or ecx, 0xffffffff
        repne scasb
        mov ecx, edx
        dec edi
        shr ecx, 2
        rep movsd
        mov ecx, edx
        lea eax, [esp + 0x34]
        and ecx, 3
        push eax
        rep movsb
        lea ecx, [esp + 0x20]
        push ecx
        call sink_0059e270
        add esp, 8
        lea ecx, [esp + 0x10]
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0x14], 0
        push 8
        mov dword ptr [esp + 0x1c], 0
        call game_setup_object_init_raw_00403520
        mov edx, dword ptr [esp + 0x14]
        lea eax, [esp + 0x10]
        push eax
        mov byte ptr [edx], 0
        lea ecx, [esp + 0x20]
        call sink_0059ffe0
        test al, al
        je L_0046d600_1e3
        lea edi, [esp + 0x234]
        or ecx, 0xffffffff
        xor eax, eax
        lea edx, [esp + 0x34]
        repne scasb
        not ecx
        sub edi, ecx
        push ebp
        mov eax, ecx
        mov esi, edi
        mov edi, edx
        lea edx, [esp + 0x38]
        shr ecx, 2
        rep movsd
        mov ecx, eax
        xor eax, eax
        and ecx, 3
        rep movsb
        mov edi, dword ptr [esp + 0x14]
        or ecx, 0xffffffff
        repne scasb
        not ecx
        sub edi, ecx
        mov esi, edi
        mov edi, edx
        mov edx, ecx
        or ecx, 0xffffffff
        repne scasb
        mov ecx, edx
        dec edi
        shr ecx, 2
        rep movsd
        mov eax, dword ptr [scene_elem_vector_00628168]
        mov ecx, edx
        and ecx, 3
        push eax
        rep movsb
        lea ecx, [esp + 0x3c]
        push ecx
        call sink_0046c220
        jmp L_0046d600_1fa
L_0046d600_1e3:
        lea edx, [esp + 0x34]
        lea eax, [esp + 0x134]
        push edx
        push offset data_005cfc64
        push eax
        call formatter_entry_005a0fbf
L_0046d600_1fa:
        add esp, 0xc
        call sink_0046c8d0
        mov esi, dword ptr [esp + 0x18]
        mov eax, dword ptr [esp + 0x10]
        sub esi, eax
        mov ebp, eax
        test eax, eax
        je L_0046d600_256
        test esi, esi
        je L_0046d600_256
        mov ecx, dword ptr [heap_manager_005e4fe8]
        cmp esi, 0x100
        lea edi, [ecx + 0x28]
        jbe L_0046d600_232
        push eax
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_0046d600_256
L_0046d600_232:
        mov edx, dword ptr [edi]
        push edx
        call heap_enter_005322b0
        lea eax, [esi - 1]
        shr eax, 3
        mov ecx, dword ptr [edi + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [edi + eax*4 + 0xc], ebp
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_0046d600_256:
        lea ecx, [esp + 0x1c]
        call sink_0059fe10
        pop edi
        pop esi
        pop ebp
        add esp, 0x328
        ret
    }
}
}
