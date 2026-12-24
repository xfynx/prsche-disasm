// Owner declarations for Run1729 (boundary of 0044a770).
// Requested ?callee_0044a770@porsche@@YIXPAX00@Z matches the body:
// void __fastcall ECX(arg1 context object), EDX unused, one stack pointer
// argument (arg3 resource set), exit ret 4.
// Canonical porsche/ declarations reused:
//   004211d0  application_context_member_storage_004211d0
//   004237d0  application_context_clear_004237d0
//   00441200  application_context_member_destroy_block_00441200
//             (conflicts recorded for 004237d0/00441200 in prior packets)
//   0050e140  network_member_copy_0050e140
//   00529050  network_member_end_00529050
//   005322b0/5322c0  heap_enter_005322b0 / heap_leave_005322c0
//             (conflicts splash_progress/window lock spellings)
//   0059eff0  application_allocate_array_0059eff0
//   005a0fbf  formatter_entry_005a0fbf (conflicts many format aliases)
// Owned/provided callees reused:
//   00423e90  tiny_copy_f_00423e90 (Run968: fastcall self, source, ret 4)
//   0044b1d0  render_display_tree_ctor_0044b1d0 (Run613: fastcall self +
//             flag_ptr/unused_arg, ret 8)
//   0044b830  startup_context_tree_find_0044b830 (Run646)
//   0044d320  startup_context_table_lookup_0044d320 (Run646)
//   0044d380  scene_stage_entry_register_0044d380 (Run814)
//   00537f30  scene_shape_table_count_00537f30 (Run810)
//   00537f60  scene_shape_table_tag_00537f60 (Run810)
//   0059f880  scene_mapped_file_init_0059f880 (Run810)
//   0059f8a0  scene_mapped_file_close_0059f8a0 (Run810)
//   0059f8f0  scene_mapped_file_open_0059f8f0 (Run810/Run996)
//   0059fb90  scene_mapped_file_data_0059fb90 (Run810)
//   0044a220  callee_0044a220 (Run1646 transport spelling, unowned body)
//   0059f700, 0059f870  sink_0059f700 / sink_0059f870 (Run1685 transport
//             spellings, unowned bodies)
// Other unowned callees with transport-only declarations:
//   0044a5c0 (ECX receiver + four stack args, ret 0x10, returns receiver)
//   0044af60 (ECX receiver, ret, clears 16-byte element with -1 fields)
//   0044b0f0 (ECX receiver, ret, initializes tree header)
//   0044b170 (ECX receiver + one stack arg, ret 4, initializes list header)
//   0044b250 (ECX receiver + one stack arg, ret 4)
//   0044b2a0 (ECX receiver + two stack args, ret 8, returns pointer)
//   0044b520 (ECX receiver + two stack args, ret 8, returns pointer)
//   0044b5f0 (ECX receiver + one stack arg, ret 4)
//   0044b640 (ECX receiver + two stack args, ret 8)
//   0044b8c0 (ECX receiver + one stack arg, ret 4)
//   0044bb70 (ECX receiver + three stack args, ret 0xc, returns pointer)
//   0044bbe0 (ECX receiver + three stack args, ret 0xc)
//   00529450 (ECX receiver + three stack args, ret 0xc)
// Data cells and conflicts:
//   005e4fe8  heap_manager_005e4fe8 (void*; conflicts data_005e4fe8,
//             startup_global_005e4fe8, startup_heap_state_005e4fe8 and
//             application_context_heap_state_005e4fe8 function view)
//   0065b2b8  data_0065b2b8 (char*; conflicts uint32_t spellings in
//             Run1573/Run1712 and pointer alias in Run1737)
//   005cc588  string_005cc588 "%s%s" (conflicts formatter_path_join_format_
//             005cc588 spelling, same bytes)
//   0061976c  scene_transfer_state_0061976c (void*; conflicts Run1567
//             application_core_address_0061976c[0x400] and core candidate view)
//   006197f8  data_006197f8 (exact uint32 scalar; conflicts Run1567
//             data_006197f8[0x400] and Run1580 pointer data_006197f8)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/heap.hpp"
#include "porsche/network_workers_members.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
extern char* data_0065b2b8;
extern const char string_005cc588[];
extern void* scene_transfer_state_0061976c;
extern std::uint32_t data_006197f8;

void __fastcall tiny_copy_f_00423e90(void* self, void* unused_edx, const void* source);
void* __fastcall render_display_tree_ctor_0044b1d0(void* self, void* unused_edx,
    const std::uint8_t* flag_ptr, const void* unused_arg);
void** __fastcall startup_context_tree_find_0044b830(void* tree, void* unused_edx,
    void** out_node, const std::uint32_t* key_pair);
void* __fastcall startup_context_table_lookup_0044d320(void* self, void* unused_edx,
    std::uint32_t key0, std::uint32_t key1);
void* __fastcall scene_stage_entry_register_0044d380(void* self, void* unused_edx,
    const void* entry_ptr, std::uint32_t zero_a, std::uint32_t entry_tag,
    std::uint32_t zero_b, std::uint32_t one_a, std::uint32_t one_b,
    std::uint32_t flags);
std::uint32_t __cdecl scene_shape_table_count_00537f30(const void* table);
void __cdecl scene_shape_table_tag_00537f60(const void* table, std::int32_t index,
    std::uint32_t* out_tag);
void* __fastcall scene_mapped_file_init_0059f880(void* self, void* unused_edx);
void __fastcall scene_mapped_file_close_0059f8a0(void* self, void* unused_edx);
unsigned char __fastcall scene_mapped_file_open_0059f8f0(void* self, void* unused_edx,
    const char* path, std::uint32_t mode);
void* __fastcall scene_mapped_file_data_0059fb90(void* self, void* unused_edx);

unsigned int __fastcall callee_0044a220(void* self, void* unused_edx, std::uint32_t arg);
void* __fastcall sink_0044a5c0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
void* __fastcall sink_0044af60(void* self, void* unused_edx);
void* __fastcall sink_0044b0f0(void* self, void* unused_edx);
void* __fastcall sink_0044b170(void* self, void* unused_edx, std::uint32_t arg);
void __fastcall sink_0044b250(void* self, void* unused_edx, void* node);
void* __fastcall sink_0044b2a0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2);
void* __fastcall sink_0044b520(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2);
void __fastcall sink_0044b5f0(void* self, void* unused_edx, void* node);
void* __fastcall sink_0044b640(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2);
void* __fastcall sink_0044b8c0(void* self, void* unused_edx, std::uint32_t flags);
std::uint32_t __fastcall sink_0044bb70(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
void __fastcall sink_0044bbe0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
void __fastcall sink_00529450(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
void* __fastcall sink_0059f700(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
std::uint32_t __fastcall sink_0059f870(void* self, void* unused_edx);
}
