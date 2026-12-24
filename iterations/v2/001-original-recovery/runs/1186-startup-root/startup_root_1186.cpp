// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_root_1186.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
// Canonical owner: Run976 (startup_sim_frontier_976.cpp). This packet keeps an
// independent proof-only copy under a distinct symbol for its native proof.
__declspec(naked) void __cdecl startup_sequence_call_00414db0_proof_1186() {
    __asm {
        push esi
        push edi
        mov esi, 1
        xor edi, edi
        push offset startup_autobahn_name_005cc7f8
        push offset application_state_006573e8 + 0x5c
        mov dword ptr [global_00606a88], esi
        mov dword ptr [frame_reset_word_00606a8c], edi
        mov dword ptr [frame_reset_word_00606a90], edi
        mov dword ptr [frame_reset_word_00606a98], edi
        mov dword ptr [frame_reset_word_00606a9c], edi
        mov dword ptr [frame_reset_word_00606aa0], edi
        mov dword ptr [startup_sim_word_00606a94], edi
        mov dword ptr [startup_sequence_word_00606ac0], edi
        mov dword ptr [startup_sequence_word_00606ac4], edi
        mov dword ptr [application_state_006573e8 + 0x63c], edi
        mov dword ptr [startup_autobahn_mode_00606ae0], edi
        call child_005ae3c0
        add esp, 8
        test eax, eax
        jne L_00414db0_067
        mov dword ptr [startup_autobahn_mode_00606ae0], esi
L_00414db0_067:
        call child_004a17f0
        mov eax, dword ptr [data_0065807c]
        mov ecx, dword ptr [data_00658080]
        lea esi, [eax + ecx]
        lea edx, [esi + esi*4]
        shl edx, 1
        push edx
        push offset startup_sorted_table_sc32_005cc7f0
        call startup_sorted_table_create_00414bd0
        mov dword ptr [startup_frame_tick_table_00606ad0], eax
        lea eax, [esi + esi*4]
        push eax
        push offset startup_sorted_table_sc64_005cc7e8
        call startup_sorted_table_create_00414bd0
        mov dword ptr [startup_sorted_table_00606acc], eax
        call child_00403040
        call child_004068a0
        call child_00443760
        push 8
        call splash_progress_004a4a70
        call child_00411130
        call session_extension_service_00406520
        push 9
        call splash_progress_004a4a70
        call child_004068f0
        call application_sim_boundary_004a8660
        mov ecx, dword ptr [startup_sorted_table_00606acc]
        push 0x64
        push edi
        push offset view_route_finish_00463c30
        push ecx
        call startup_sorted_table_insert_00414c30
        add esp, 0x28
        call startup_sequence_call_004b0fa0
        pop edi
        pop esi
        ret
    }
}
} // namespace porsche
