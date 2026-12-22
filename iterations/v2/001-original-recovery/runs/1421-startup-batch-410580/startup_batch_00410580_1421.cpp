// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00410580_1421.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_00410580(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t) {
    __asm {
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        mov ecx, dword ptr [track_road_data_00628bc0]
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        push ebp
        push esi
        test eax, eax
        push edi
        mov dword ptr [esp + 0x18], ecx
        je L_00410580_03d
        mov eax, dword ptr [application_state_006573e8 + 0xac]
        test eax, eax
        jne L_00410580_038
        neg ebx
        push -1
        push ebx
        push 0
        call track_segment_advance_004817d0
        mov ecx, dword ptr [track_road_data_00628bc0]
        mov ebx, eax
L_00410580_038:
        or ebp, 0xffffffff
        jmp L_00410580_042
L_00410580_03d:
        mov ebp, 1
L_00410580_042:
        mov eax, dword ptr [esp + 0x14]
        mov eax, dword ptr [eax + 0x520]
        lea edx, [eax + eax*4]
        lea eax, [eax + edx*2]
        shl eax, 7
        mov edi, dword ptr [eax + application_state_006573e8 + 0xe18]
        mov eax, dword ptr [application_state_006573e8]
        cmp eax, 3
        jne L_00410580_08f
        mov eax, dword ptr [application_state_006573e8 + 0x18]
        test eax, eax
        je L_00410580_08f
        mov eax, 0xea
        mov esi, dword ptr [session_ext_primary_count_005e8ae8]
        cdq
        idiv dword ptr [data_00658080]
        sub esi, edi
        push -1
        dec esi
        imul esi, eax
        inc esi
        imul esi, ebp
        push esi
        jmp L_00410580_0aa
L_00410580_08f:
        mov eax, dword ptr [session_ext_primary_count_005e8ae8]
        cmp eax, 2
        jle L_00410580_0a7
        sub eax, edi
        push -1
        lea eax, [eax + eax*2 + 1]
        imul eax, ebp
        push eax
        jmp L_00410580_0aa
L_00410580_0a7:
        push -1
        push ebp
L_00410580_0aa:
        push ebx
        call track_segment_advance_004817d0
        mov esi, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x14]
        and edi, 1
        mov dword ptr [esi], eax
        mov edx, dword ptr [ecx + 0xeac]
        imul edx, dword ptr [startup_branch_flags]
        cmp edx, -1
        jne L_00410580_0d8
        mov eax, 1
        sub eax, edi
        mov edi, eax
L_00410580_0d8:
        call callee_0040e650
        test eax, eax
        je L_00410580_155
        mov eax, dword ptr [esi]
        mov edx, dword ptr [track_road_data_00628bc0]
        mov edx, dword ptr [edx + 0xc]
        lea ecx, [eax + eax*4]
        shl ecx, 4
        add edx, ecx
        mov ecx, dword ptr [esp + 0x18]
        lea esi, [eax + eax*4]
        mov ecx, dword ptr [ecx + 0xc]
        shl esi, 4
        add esi, ecx
        fld dword ptr [esi + 0x48]
        fimul dword ptr [esi + 0x38]
        fld dword ptr [edx + 0x4c]
        fimul dword ptr [edx + 0x3c]
        lea edx, [eax + eax*4]
        lea eax, [eax + eax*4]
        shl edx, 4
        add edx, ecx
        shl eax, 4
        add eax, ecx
        faddp st(1),st
        mov ecx, dword ptr [eax + 0x3c]
        fld st(0)
        fmul dword ptr [render_surface_half_005b23f0]
        fld dword ptr [edx + 0x48]
        fimul dword ptr [edx + 0x38]
        mov edx, dword ptr [eax + 0x38]
        add ecx, edx
        mov dword ptr [esp + 0x14], ecx
        test edi, edi
        fsubp st(1),st
        fstp dword ptr [esp + 0x1c]
        fidiv dword ptr [esp + 0x14]
        je L_00410580_14f
        fadd dword ptr [esp + 0x1c]
        jmp L_00410580_188
L_00410580_14f:
        fsubr dword ptr [esp + 0x1c]
        jmp L_00410580_188
L_00410580_155:
        mov esi, dword ptr [esi]
        test edi, edi
        lea edx, [esi + esi*4]
        je L_00410580_174
        mov eax, dword ptr [esp + 0x18]
        shl edx, 4
        mov ecx, dword ptr [eax + 0xc]
        fld dword ptr [edx + ecx + 0x4c]
        fmul dword ptr [render_surface_half_005b23f0]
        jmp L_00410580_188
L_00410580_174:
        mov eax, dword ptr [esp + 0x18]
        shl edx, 4
        mov ecx, dword ptr [eax + 0xc]
        fld dword ptr [edx + ecx + 0x48]
        fmul dword ptr [session_cell_005b2448]
L_00410580_188:
        mov eax, dword ptr [esp + 0x20]
        pop edi
        pop esi
        pop ebp
        fstp dword ptr [eax]
        mov dword ptr [eax + 4], 0x3f000000
        mov dword ptr [eax + 8], 0
        pop ebx
        ret
    }
}
}
