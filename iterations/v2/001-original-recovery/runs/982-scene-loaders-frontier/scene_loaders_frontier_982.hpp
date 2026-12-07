// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "porsche/application_alloc.hpp"
#include "porsche/application_heap.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/formatter_original.hpp"
#include "porsche/window_runtime.hpp"
#include "../721-scene-stage-stack-input-core/scene_stage_stack_core_721.hpp"
#include "../810-scene-stage-table-load/scene_stage_table_load_810.hpp"
#include "../838-crt-shutdown-and-env-closers/crt_shutdown_env_838.hpp"
#include "../893-render-depthconv-and-codecs/render_depthconv_codecs_893.hpp"
#include "../968-tiny-leaves-8/tiny_leaves_8_968.hpp"
#include "../972-tiny-leaves-12/tiny_leaves_12_972.hpp"

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// Existing canonical owners in the Run956 closure (declared directly to avoid
// transitive relative run-header include trees during standalone compilation).
extern const char* startup_resource_prefix_0065b30c;
std::uint32_t __cdecl render_chunk_size_00571490(const void* header);

// Newly owned .rdata/.data storage for 00455570.
extern const std::uint32_t scene_particle_default_005cecc8[31];
extern const char scene_particle_path_fmt_005cedd0[15];
extern const char scene_file_read_mode_005cedcc[3];
extern const char scene_carpart_path_fmt_005cedbc[14];

// Unrecovered callee boundaries for 0059f8f0 with exact observed ABIs.
void* __fastcall stream_ctor_005a0d80(void* self, void* unused_edx);
std::uint8_t __fastcall stream_open_005a0e40(
    void* self, void* unused_edx, const char* path, std::uint32_t mode);
std::uint32_t __fastcall stream_read_005a0e90(
    void* self, void* unused_edx, void* dst, std::uint32_t bytes);
std::uint32_t __fastcall stream_size_005a0ed0(void* self, void* unused_edx);
void __fastcall stream_close_005a0f00(void* self, void* unused_edx);
void* __fastcall stream_map_ptr_005a0f30(void* self, void* unused_edx);

// Unrecovered callee boundaries for 00455570 with exact observed ABIs.
void __fastcall scene_stage_tree_erase_00455930(
    void* tree, void* unused_edx, void* node);
void* __fastcall scene_stage_tree_insert_unique_00455980(
    void* tree, void* unused_edx, void* out_pair, const void* entry);
void* __fastcall scene_stage_tree_insert_at_00455d80(
    void* tree, void* unused_edx, void* out_iter, void* x, void* y,
    const void* entry);
void __fastcall scene_stage_tree_iter_prev_00423620(void* iter, void* unused_edx);
FormatterOriginalDescriptor32* __cdecl file_fopen_0059e650(
    const char* path, const char* mode);
std::uint32_t __cdecl crt_fread_005a20a1(
    void* dst, std::uint32_t size, std::uint32_t count,
    FormatterOriginalDescriptor32* stream);

// Recovered targets (exact Run956 linker signatures declared in 810 & 721):
// 1. 0059f8f0..0059fb42 (595B): scene_mapped_file_open_0059f8f0
//    (exported as void __fastcall matching 810/956 symbol, preserving AL=0/1).
// 2. 00455570..00455802 (659B): scene_stage_tree_load_00455570

} // namespace porsche
