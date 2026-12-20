// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sim_boundary_root_1052.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl application_sim_boundary_004690f0() {
    __asm {
        mov eax, dword ptr [render_display_00628130]
        push esi
        push edi
        mov ecx, dword ptr [eax + 0x74]
        call startup_sequence_service_00536080
        call sim_pool_record_release_00448bc0
        call sim_slot_table_release_004521f0
        call sim_audio_block_release_00458bb0
        call sim_stream_block_release_0045dd10
        call sim_pool_entry_release_00452660
        call sim_frame_block_release_0044fb10
        call sim_input_block_release_004515b0
        call sim_stage_block_release_004553f0
        call sim_resource_block_release_0043eda0
        call sim_scene_block_release_00455ff0
        mov esi, dword ptr [scene_transfer_state_0061976c]
        test esi, esi
        je L_004690f0_05b
        mov ecx, esi
        call sim_render_block_release_0044ba00
        push esi
        call application_release_0059f050
        add esp, 4
L_004690f0_05b:
        mov dword ptr [scene_transfer_state_0061976c], 0
        call view_teardown_finish_0047f190
        mov ecx, dword ptr [render_display_00628130]
        mov esi, dword ptr [scene_buffer_0062814c]
        mov edx, dword ptr [ecx + 0x70]
        mov ecx, 0xe
        mov edi, dword ptr [edx + 4]
        rep movsd
        mov eax, dword ptr [scene_buffer_0062814c]
        push eax
        call application_release_0059f050
        mov ecx, dword ptr [render_display_00628130]
        mov dword ptr [scene_buffer_0062814c], 0
        add esp, 4
        mov edx, dword ptr [ecx + 0x70]
        push 0
        mov ecx, dword ptr [edx + 4]
        call render_driver_set_state15_00537900
        mov eax, dword ptr [render_display_00628130]
        mov ecx, dword ptr [eax + 0x70]
        call sim_registry_block_release_00538b20
        push 0
        push 0x15
        call dword ptr [sim_exit_callback_006bd97c]
        pop edi
        pop esi
        ret
    }
}
}
