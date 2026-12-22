// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00405440_1427.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __fastcall startup_403e40_call_00405440(void* self, void* unused_edx) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 0x28
        mov eax, dword ptr [application_active_player_count_005e8b58]
        push ebx
        dec eax
        push esi
        test eax, eax
        push edi
        mov dword ptr [ebp - 0x14], ecx
        mov dword ptr [ebp - 0x10], eax
        jl L_00405440_1ea
        lea ecx, [eax*4 + startup_scene_list_005e8bac]
        mov dword ptr [ebp - 0xc], ecx
L_00405440_027:
        mov edx, dword ptr [ebp - 0xc]
        mov ebx, dword ptr [edx]
        mov dword ptr [ebp - 0x18], ebx
        test byte ptr [ebx + 0x52c], 1
        je L_00405440_1d2
        mov eax, dword ptr [ebx + 0x520]
        mov edx, dword ptr [startup_render_context_00628bc0]
        mov dword ptr [ebp - 8], edx
        mov esi, dword ptr [eax*4 + view_slot_objects_005e6774]
        mov eax, dword ptr [ebp - 0x14]
        mov eax, dword ptr [eax + 0x18]
        mov ecx, dword ptr [esi + 0x84]
        mov edx, dword ptr [esi + 0x78]
        mov dword ptr [ebp - 4], ecx
        mov edi, dword ptr [esi + eax*4 + 0x70]
        mov ecx, dword ptr [esi + 0x9c]
        test edx, edx
        mov dword ptr [ebp - 0x24], edi
        jne L_00405440_0a8
        fld dword ptr [ebp - 4]
        mov edx, dword ptr [ecx + eax*4]
        fadd st(0), st(0)
        test edx, edx
        fstp dword ptr [ebp - 4]
        jle L_00405440_0a4
        mov eax, dword ptr [esi + 4]
        push 0x43fa0000
        movsx ecx, word ptr [eax + 8]
        push ecx
        call startup_403e40_call_00403120
        add esp, 8
        test eax, eax
        je L_00405440_0a4
        mov eax, 1
        jmp L_00405440_0ab
L_00405440_0a4:
        xor eax, eax
        jmp L_00405440_0ab
L_00405440_0a8:
        mov eax, dword ptr [ecx + eax*4]
L_00405440_0ab:
        cmp dword ptr [application_state_006573e8 + 0xc], 2
        jne L_00405440_0bb
        mov dword ptr [ebp - 4], 0x3f800000
L_00405440_0bb:
        mov edx, dword ptr [startup_sequence_word_00606ac4]
        mov ecx, dword ptr [esi + 0x68]
        sub edx, ecx
        cmp edx, 0x1c0
        jl L_00405440_1d2
        cmp edi, eax
        jge L_00405440_1d2
        fld dword ptr [ebx + 0xec0]
        fcomp dword ptr [const_005b23f8]
        fnstsw ax
        test ah, 1
        jne L_00405440_0f4
        mov eax, 1
        jmp L_00405440_0f7
L_00405440_0f4:
        or eax, 0xffffffff
L_00405440_0f7:
        movsx ecx, word ptr [ebx + 8]
        mov edx, eax
        push -1
        shl edx, 5
        sub edx, eax
        push edx
        push ecx
        mov ecx, dword ptr [ebp - 8]
        call track_segment_advance_004817d0
        mov ecx, dword ptr [esi + 0x88]
        mov dword ptr [esi + 0x88], eax
        cmp ecx, eax
        jge L_00405440_127
        mov esi, eax
        mov edi, ecx
        mov dword ptr [ebp - 8], esi
        jmp L_00405440_12e
L_00405440_127:
        mov edi, eax
        mov dword ptr [ebp - 8], ecx
        mov esi, ecx
L_00405440_12e:
        cmp edi, esi
        jge L_00405440_1d2
        mov eax, esi
        sub eax, edi
        mov dword ptr [ebp - 0x1c], eax
        jmp L_00405440_145
L_00405440_13f:
        mov ebx, dword ptr [ebp - 0x18]
        mov eax, dword ptr [ebp - 0x1c]
L_00405440_145:
        cmp eax, 6
        jge L_00405440_1d2
        mov eax, dword ptr [ebx + 0x520]
        mov ecx, dword ptr [render_service_005e752c]
        push edi
        push eax
        call startup_403e40_call_0040e4b0
        mov ebx, eax
        cmp ebx, -1
        je L_00405440_1c9
        fld dword ptr [ebp - 4]
        fmul dword ptr [const_005b242c]
        fstp dword ptr [ebp - 0x20]
        fld dword ptr [ebp - 0x20]
        fistp dword ptr [ebp - 0x28]
        mov eax, dword ptr [random_state_005d102c]
        push edi
        imul eax, dword ptr [random_seed_005d1028]
        mov dword ptr [random_value_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        mov dword ptr [random_seed_005d1028], ecx
        lea eax, [eax + eax*4]
        lea esi, [eax + eax*4]
        shl esi, 2
        sar esi, 0x10
        call startup_403e40_call_00407cc0
        add esp, 4
        test eax, eax
        jne L_00405440_1c6
        mov eax, dword ptr [ebp - 0x24]
        test eax, eax
        jne L_00405440_1f3
        cmp esi, dword ptr [ebp - 0x28]
        jl L_00405440_1f3
L_00405440_1c6:
        mov esi, dword ptr [ebp - 8]
L_00405440_1c9:
        inc edi
        cmp edi, esi
        jl L_00405440_13f
L_00405440_1d2:
        mov eax, dword ptr [ebp - 0x10]
        mov edx, dword ptr [ebp - 0xc]
        dec eax
        sub edx, 4
        test eax, eax
        mov dword ptr [ebp - 0x10], eax
        mov dword ptr [ebp - 0xc], edx
        jge L_00405440_027
L_00405440_1ea:
        pop edi
        pop esi
        xor eax, eax
        pop ebx
        mov esp, ebp
        pop ebp
        ret
L_00405440_1f3:
        mov ecx, dword ptr [render_service_005e752c]
        lea edx, [ebp - 0x28]
        push edx
        push ebx
        call startup_403e40_call_0040e5a0
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
}
