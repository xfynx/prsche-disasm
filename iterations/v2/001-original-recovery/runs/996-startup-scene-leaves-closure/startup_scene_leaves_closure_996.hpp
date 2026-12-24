// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run996: leaf closures for Run982 (0059f8f0) and Run976 (004058a0).
#pragma once

#include <cstdint>

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// ---------------------------------------------------------------------------
// 0059f8f0 stream helper closure (9 functions + 2-slot vtable 005c18ec)
// Exact signature matches for runs/982-scene-loaders-frontier/scene_loaders_frontier_982.hpp
// and standalone split TU scene_mapped_file_open_split_996.cpp.
// ---------------------------------------------------------------------------
extern const void* const stream_vtable_005c18ec[2];

void* __fastcall stream_ctor_005a0d80(void* self, void* unused_edx);
void* __fastcall stream_dtor_005a0dd0(
    void* self, void* unused_edx, std::uint32_t flags);
std::uint8_t __fastcall stream_open_005a0e40(
    void* self, void* unused_edx, const char* path, std::uint32_t mode);
std::uint32_t __fastcall stream_read_005a0e90(
    void* self, void* unused_edx, void* dst, std::uint32_t bytes);
std::uint32_t __fastcall stream_size_005a0ed0(void* self, void* unused_edx);
void __fastcall stream_close_005a0f00(void* self, void* unused_edx);
void* __fastcall stream_map_ptr_005a0f30(void* self, void* unused_edx);
void* __cdecl stream_backend_map_ptr_00568ed0(void* handle);
void __fastcall stream_vcall_slot1_005a0f40(void* self, void* unused_edx);

unsigned char __fastcall scene_mapped_file_open_0059f8f0(
    void* self, void* unused_edx, const char* path, std::uint32_t flags);

// ---------------------------------------------------------------------------
// 004058a0 session-extension helper closure (3 functions + 3-slot vtable 005b26b8)
// Exact signature matches for runs/976-startup-sim-frontier/startup_sim_frontier_976.hpp
// and standalone split TU session_extension_b_tick_split_996.cpp.
// ---------------------------------------------------------------------------
extern const std::uint32_t session_extension_helper_b_vtable_005b26b8[3];

void __fastcall session_extension_b_step_00405710(void* self, void* unused_edx);
void* __fastcall session_extension_helper_b_ctor_0040ca80(
    void* self, void* unused_edx, void* player);
void* __fastcall session_extension_helper_b_dtor_0040b610(
    void* self, void* unused_edx, std::uint32_t flags);

// Unrecovered virtual slot 0 of 005b26b8 (strictly external boundary).
void __fastcall session_extension_helper_b_tick_0040ca20(
    void* self, void* unused_edx);

void __fastcall session_extension_b_tick_004058a0(void* self, void* unused_edx);

} // namespace porsche
