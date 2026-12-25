// Owner declarations for Run2229 (body of 00430ed0).
//
// Original body 00430ed0..00431141 (626 bytes, SHA-256
// 0653138ec6464faafef2e22fc2d9eba0caef48ed1afd6a213da7427b4abb4e0c,
// 213 instructions, exact raw bytes pinned by native-config @BODY_00430ED0@;
// two RET 0x24 exits at 0043110c and 0043113f). Automatic-index body_bytes=626
// matches the SHA-checked file-backed PE bytes; no supplement, no 3DNow!, no
// external handler jump, no mid-function entry and no overlapping/interior
// index entry. gen-body needed one source-level correction: the vtable store
// `mov dword ptr [ebx], vtable_005b3184` was emitted as an immediate and
// corrected to `mov dword ptr [ebx], offset vtable_005b3184`; the operand
// relocation offset 0x05c (expected 0x005b3184) is unchanged.
//
// Real ABI: unsigned int __fastcall callee_00430ed0(void* self, void* unused_edx,
//   std::uint32_t a1..a9): ECX=self receiver, incoming EDX ignored (overwritten
// from stack a5 at entry), nine stack words consumed by RET 0x24, EAX returns
// self at both epilogues. Caller declarations in Runs1647/1651 use callee and
// Runs1678/1683/1684/1687/1693/1697/1702/1704/1705/1727/1728/1774/2088/2091/
// 2124/2181 use sink; frontier unresolved lines list 2 callee references and
// 16 sink references. Canonical symbol proved here:
//   ?callee_00430ed0@porsche@@YIIPAX0IIIIIIIII@Z
// Duplicate-spelling requirement recorded for admission (one body only):
//   /alternatename:?sink_00430ed0@porsche@@YIIPAX0IIIIIIIII@Z=?callee_00430ed0@porsche@@YIIPAX0IIIIIIIII@Z
// (or reverse direction if the coordinator selects sink as canonical). Both
// names have identical fastcall ABI; no other definition or conflict found.
// Target 00430ed0 is absent from source/recovered/functions.json and has no
// non-probe definition in source/recovered or runs/*/*.cpp; callers only
// declare/call it.
//
// Behavior summary: calls 00436740(self, s4,s5,s6,s7) storing [self+4..0x10];
// stores [self+0x18]=s8, [self+0x24]=s2, [self+0x28]=s3, [self+0x2c]=0,
// byte [self+0x30]=byte(s9), vtable 0x5b3184. Increments global 0060cb6c; if
// global 0060cb68 is null allocates 0xc via 0059ef90 and initializes it with
// 0050df80, storing the pointer (or 0 on failure). Concatenates the global
// string at 0065b310 with s1 (arg stack word 1) into stack buffer [esp+0x40],
// builds a range string object for s1 via 004298a0, and looks it up with
// 004e4100 in map object [0060cb68]. Found node != [map] -> [self+0x14]=
// [node+0x1c]. Otherwise allocates 8-byte node (self+0x14), stores return of
// 0059d8e0(buffer,0) at [node], allocates 0x2c block via 0059ef90 and
// initializes with 005367d0(block, node[0], display[0x74], 0) into [node+4],
// builds 7-dword struct via 005379d0 + 00537a40(0), copies it to block+8,
// copies concatenated string via 00429bf0, inserts via 004e19c0 and clears the
// copied string via 004237d0. Finally frees the s1 string object: if size
// (capacity-end - begin) > 0x100 calls 0059ecd0(block); otherwise enters heap
// lock at manager+0x28 via 005322b0, unlinks the bucket slot
// ((size-1)>>3)*4+0xc linking block+4 and slot=block, and leaves via 005322c0.
// Returns EAX=self, pops edi/esi/ebp/ebx, adds 0xb0 and RET 0x24. No x87 use.
//
// Data cells / owner status:
//   00628130 render_display_00628130: canonical porsche/render_startup.hpp
//            (RenderDisplay*, exact symbol
//            ?render_display_00628130@porsche@@3PAURenderDisplay@1@A; owner
//            source/recovered/Porsche.exe/render_startup.cpp, admitted).
//            Recorded aliases/variants elsewhere include application_core_
//            00628130, data_00628130 and startup render_display view.
//   005e4fe8 heap_manager_005e4fe8: exact symbol
//            ?heap_manager_005e4fe8@porsche@@3PAXA; provider Run1068
//            closure_data_1068.cpp defines it in the admitted manifest as the
//            current heap-manager pointer. Aliases through /alternatename:
//            startup_heap_state_005e4fe8 (Run1644/1828), startup_global_
//            005e4fe8 and data_005e4fe8. Canonical field view is
//            application_heap_contexts.current at 005e3e18+0x11d0=005e4fe8
//            (porsche/application_heap_state.hpp, accessor
//            application_context_heap_state_005e4fe8()). No competing storage
//            definition; packet reuses the Run1068/2196 spelling.
//   0060cb68 map_object_0060cb68 (void*, exact symbol
//            ?map_object_0060cb68@porsche@@3PAXA): new loader-zero .bss object
//            pointer; Ghidra DAT_0060cb68; no prior C++ owner or spelling found.
//   0060cb6c map_generation_0060cb6c (uint32, exact symbol
//            ?map_generation_0060cb6c@porsche@@3IA): new generation/counter
//            cell incremented by the body; Ghidra DAT_0060cb6c; no prior owner.
//   0065b310 map_source_text_0065b310 (char*, exact symbol
//            ?map_source_text_0065b310@porsche@@3PADA): new pointer cell to a
//            NUL-terminated source string scanned/concatenated by the body;
//            Ghidra DAT_0065b310; no prior owner.
//   005b3184 vtable_005b3184[4] (uint32, exact symbol
//            ?vtable_005b3184@porsche@@3PAIA): raw PE first four dwords
//            {0x00431150,0x00514990,0x004367a0,0x004313e0}; Ghidra
//            PTR_FUN_005b3184; no prior C++ owner found.
//
// Reused canonical/admitted callees:
//   00436740 sink_00436740 (Run1761 admitted provider; exact symbol
//            ?sink_00436740@porsche@@YIXPAX0IIII@Z; fastcall ECX + 4 stack
//            words RET 0x10; 39-byte body; source comment notes 0x5b34bc
//            literal).
//   0059ef90 startup_network_allocate_0059ef90 (porsche/application_alloc.hpp,
//            admitted source application_alloc.cpp; duplicate render/startup
//            spellings recorded).
//   004298a0 context_string_assign_range_004298a0 and 00429bf0
//            context_string_copy_00429bf0 (porsche/context_services.hpp, owner
//            source/recovered/Porsche.exe/context_services.cpp, admitted;
//            fastcall ECX + 2/1 stack args RET 8/4).
//   004e4100 tree_find_range_004e4100 (Run2129 admitted provider; exact symbol
//            ?tree_find_range_004e4100@porsche@@YIPAPAXPAX0PAPAXPBX@Z; fastcall
//            ECX + 2 stack args RET 8, returns out pointer; 196-byte body).
//   0059d8e0 game_setup_resource_file_open_0059d8e0 (porsche/game_setup.hpp,
//            exact symbol ?game_setup_resource_file_open_0059d8e0@porsche@@YAPAXPBDI@Z;
//            cdecl two args plain RET; provider Run313 resource_open_313.cpp
//            admitted, defines aliases resource_open_0059d8e0 and
//            splash_progress_load_resource_0059d8e0 at the same VA; aliases
//            recorded).
//   005379d0 render_resource_node_state_ctor_005379d0 (Run536 admitted
//            provider; symbol ?render_resource_node_state_ctor_005379d0@porsche@@YIPAXPAX0@Z;
//            29-byte fastcall ECX plain RET, returns self).
//   00537a40 scene_blur_state_one_00537a40 (Run774 admitted provider; symbol
//            ?scene_blur_state_one_00537a40@porsche@@YIXPAX0I@Z; 10-byte
//            fastcall ECX + one stack word RET 4).
//   004237d0 application_context_clear_004237d0 (porsche/application_context_base.hpp,
//            symbol ?application_context_clear_004237d0@porsche@@YAXPAXII@Z;
//            owner source/recovered/Porsche.exe/context_effects.cpp admitted;
//            cdecl 3 args plain RET). Owner conflicts recorded: same VA
//            game_setup_movie_delta_004237d0 declared porsche/game_setup.hpp
//            and defined by admitted bridge entry-289, and
//            application_core_effect_004237d0 in
//            porsche/application_context_core_candidate.hpp. The call site
//            passes (block, capacity-begin bytes, mode 0), matching the
//            context_clear spelling.
//   0059ecd0 context_table_release_0059ecd0 (porsche/context_effects.hpp,
//            symbol ?context_table_release_0059ecd0@porsche@@YAXPAX@Z; owner
//            context_effects.cpp admitted; cdecl one arg plain RET; alternate
//            sink_0059ecd0 declaration exists in archive).
//   005322b0 heap_enter_005322b0 / 005322c0 heap_leave_005322c0
//            (porsche/heap.hpp, symbols ?heap_enter_005322b0@porsche@@YAXPAX@Z
//            and ?heap_leave_005322c0@porsche@@YAXPAX@Z; owner
//            source/recovered/Porsche.exe/heap_locks.cpp admitted; cdecl one
//            arg plain RET). Duplicate spellings recorded in archive:
//            splash_progress_enter_lock/leave_lock_005322b0/c0,
//            window_message_pump/dispatch_005322b0/c0 and
//            window_worker_game_pump/dispatch_005322b0/c0.
//
// Unowned direct callees exposed on admission (no registry/manifest provider;
// fixture stubs are proof-only transport):
//   0050df80 sink_0050df80: 117-byte body 0050df80..0050dff4, fastcall
//            ECX=self, no stack args, plain RET, returns self; exact packet
//            symbol ?sink_0050df80@porsche@@YIPAXPAX0@Z. Reads heap state at
//            005e4fe8 and initializes a 0xc object with vtable/linked fields.
//   004e19c0 sink_004e19c0: 488-byte body 004e19c0..004e1ba7, fastcall
//            ECX=map + two stack args (out, key-range) RET 8, returns node;
//            exact packet symbol ?sink_004e19c0@porsche@@YIPAXPAX00PBX@Z.
//   005367d0 sink_005367d0: 105-byte body 005367d0..00536838, fastcall
//            ECX=block + three stack args RET 0xc, returns self; exact packet
//            symbol ?sink_005367d0@porsche@@YIPAXPAX00II@Z. Initializes the
//            0x2c block; internally calls 0x5bb708 vtable and other helpers.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/context_services.hpp"
#include "porsche/game_setup.hpp"
#include "porsche/heap.hpp"
#include "porsche/render_startup.hpp"

namespace porsche {
extern void* heap_manager_005e4fe8;
extern void* map_object_0060cb68;
extern std::uint32_t map_generation_0060cb6c;
extern char* map_source_text_0065b310;
extern std::uint32_t vtable_005b3184[4];

void __fastcall sink_00436740(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
void* __fastcall sink_0050df80(void* self, void* unused_edx);
void** __fastcall tree_find_range_004e4100(void* self, void* unused_edx,
    void** out, const void* key_range);
void* __fastcall sink_004e19c0(void* self, void* unused_edx,
    void* out, const void* key_range);
void* __fastcall sink_005367d0(void* self, void* unused_edx,
    void* resource, std::uint32_t display_field, std::uint32_t zero);
void* __fastcall render_resource_node_state_ctor_005379d0(
    void* self, void* unused_edx);
void __fastcall scene_blur_state_one_00537a40(
    void* self, void* unused_edx, std::uint32_t value);
}
