// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
void __fastcall startup_sequence_service_00536080(void*, void*);
void __cdecl sim_pool_record_release_00448bc0();
void __cdecl sim_slot_table_release_004521f0();
void __cdecl sim_audio_block_release_00458bb0();
void __cdecl sim_stream_block_release_0045dd10();
void __cdecl sim_pool_entry_release_00452660();
void __cdecl sim_frame_block_release_0044fb10();
void __cdecl sim_input_block_release_004515b0();
void __cdecl sim_stage_block_release_004553f0();
void __cdecl sim_resource_block_release_0043eda0();
void __cdecl sim_scene_block_release_00455ff0();
void __fastcall sim_render_block_release_0044ba00(void*, void*);
std::uint32_t __cdecl application_release_0059f050(void*);
void __cdecl view_teardown_finish_0047f190();
void __fastcall render_driver_set_state15_00537900(void*, void*, unsigned int);
void __fastcall sim_registry_block_release_00538b20(void*, void*);
extern void* scene_transfer_state_0061976c;
extern void* scene_buffer_0062814c;
extern int sim_exit_callback_006bd97c;
void __cdecl application_sim_boundary_004690f0();
}
