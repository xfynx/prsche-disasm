// Owner declarations for Run1799 (boundary of 00488090).
// Requested ?sink_00488090@porsche@@YIXPAX0@Z (void __fastcall(void*,void*))
// matches the body: ECX is the receiver, EDX is ignored, no stack arguments,
// plain ret and no return value. The body allocates two 12-byte vector
// descriptors and one 0x?/object pair, resizes vectors, walks a manager list
// through 0050e2c0/00423840, compares RTTI type descriptors through 005a134b,
// and frees through 0059f050/0047ca40.
// Canonical porsche/ declarations reused:
//   005a0fbf  porsche/formatter_entry.hpp formatter_entry_005a0fbf
//             (int __cdecl(char*,const char*,...); admitted original defines
//             formatter_entry_raw_005a0fbf at the same VA as an alternate view)
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (conflicts: render_allocate_0059ef90/ render_display_allocate_0059ef90
//             and startup_services spelling; admitted original defines this one)
//   0059f050  porsche/application_alloc.hpp application_release_0059f050
//             (conflict: admitted bridges define startup_network_free_0059f050
//             void __cdecl(void*) at the same VA; headers also use free_0059f050)
//   00423610  porsche/context_services.hpp context_identity_00423610
//   00505810  porsche/context_services.hpp context_empty_range_00505810
//   004237d0  porsche/application_context_base.hpp application_context_clear_004237d0
//             (conflict: admitted bridges define game_setup_movie_delta_004237d0
//             with the same cdecl (void*,uint,uint) ABI at the same VA)
// Owned callees reused from admitted bridge definitions:
//   00483800  porsche::callee_00483800 (fastcall ECX + two stack args, ret 8,
//             returns receiver; Run1677)
//   0047c180  porsche::callee_0047c180 (cdecl one pointer arg, plain ret,
//             returns void*; Run1644)
//   0050e2c0  porsche::child_0050e2c0 (fastcall ECX + one stack arg, ret 4,
//             returns the out pointer; Run1270/Run1278)
//   005a134b  porsche::formatter_compare_005a134b (cdecl five args, returns
//             uint32; Run702/Run1145)
//   00423840  porsche::scene_tree_node_advance_00423840 (fastcall ECX pointer,
//             plain ret; Run814/1701)
//   0046da80  porsche::callee_0046da80 (fastcall ECX, plain ret; Run1637)
//   0047ca40  porsche::heap_block_release_0047ca40 (cdecl block,size; Run1370)
//   004839a0  porsche::child_004839a0 (fastcall ECX, plain ret; Run1373)
// Unowned callees (no definition in source/recovered, runs or admitted libs):
//   00487e80  sink_00487e80 (cdecl three stack args, plain ret, byte AL)
//   00488590  sink_00488590 (cdecl two stack args, plain ret)
//   00489010  sink_00489010 (fastcall ECX + three stack args, ret 0xc, void*)
//   004898d0  sink_004898d0 (fastcall ECX + two stack args, ret 8)
//   004750b0  sink_004750b0 (fastcall ECX + three stack args, ret 0xc)
//   00483a90  sink_00483a90 (fastcall ECX + one stack arg, ret 4)
// Data cells / immutable rdata referenced by the body:
//   005cfef0  RTTI type descriptor bytes (Ghidra RTTI_Type_Descriptor; no
//             canonical porsche/ header or run owner found; transport array)
//   005cff18  RTTI type descriptor bytes (same, second descriptor)
//   005d05fc  "%s.edg" format string (Ghidra s_%s.edg_005d05fc[7]; no run owner
//             found; exact 7 bytes reused in fixture)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/context_services.hpp"
#include "porsche/formatter_entry.hpp"
namespace porsche {
extern const char data_005cfef0[];
extern const char data_005cff18[];
extern const char data_005d05fc[];

void* __fastcall callee_00483800(void* self, void* unused_edx,
    unsigned int a, unsigned int b);
void* __cdecl callee_0047c180(void* arg);
void* __fastcall child_0050e2c0(void* self, void* unused_edx, void* out);
std::uint32_t __cdecl formatter_compare_005a134b(std::uint32_t element,
    std::uint32_t a, const void* b, const void* c, std::uint32_t d);
void __fastcall scene_tree_node_advance_00423840(void* self, void* unused_edx);
void __fastcall callee_0046da80(void* self, void* unused_edx);
void __cdecl heap_block_release_0047ca40(void* block, unsigned int size);
void __fastcall child_004839a0(void* self, void* unused_edx);

unsigned char __cdecl sink_00487e80(void* a, void* b, void* c);
void __cdecl sink_00488590(void* a, void* b);
void* __fastcall sink_00489010(void* self, void* unused_edx,
    std::uint32_t capacity, std::uint32_t old_begin, std::uint32_t old_end);
void __fastcall sink_004898d0(void* self, void* unused_edx,
    void* out, std::uint32_t arg);
void __fastcall sink_004750b0(void* self, void* unused_edx,
    void* arg1, void* arg2, std::uint32_t arg3);
void __fastcall sink_00483a90(void* self, void* unused_edx, void* arg);
}
