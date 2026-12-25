// Owner declarations for Run2055 (boundary of 0043f800).
// Requested exact symbol in build-2035b.log:
//   ?sink_0043f800@porsche@@YIPAXPAX000@Z
//   (void* __fastcall porsche::sink_0043f800(void*, void*, void*, void*))
// The 149-byte body at 0043f800..0043f894 matches that ABI: ECX is the tree
// owner, EDX is unused/overwritten, the two stack arguments are first at
// [esp+4] and last at [esp+8], both exits are ret 8, and EAX carries the root
// or last callee result. No caller declaration needs alignment (Run2002
// declares the same spelling and ABI).
// Reused accepted declarations:
//   0043f7b0 sim_list_node_unlink_0043f7b0 (Run1060/1047, fastcall ECX=self,
//            EDX unused, one stack node pointer, ret 4, void); admitted a2035
//            bridge lib defines ?sim_list_node_unlink_0043f7b0@porsche@@
//            YIXPAX00@Z.
//   004237d0 application_context_clear_004237d0 (canonical
//            porsche/application_context_base.hpp, cdecl address/bytes/value);
//            admitted porsche_original.lib defines
//            ?application_context_clear_004237d0@porsche@@YAXPAXII@Z.
//            Duplicate-owner conflict recorded: admitted a2035 bridge lib also
//            defines ?game_setup_movie_delta_004237d0@porsche@@YAXPAXII@Z at
//            the same VA (Run339 startup_context_bindings.cpp; documented in
//            Run1691/Run1726/Run1727/Run1729/Run1799/Run2037). This packet uses
//            the canonical application_context_clear spelling.
//   0043fa80 sim_stage_tree_insert_0043fa80 (Run1066/1064, fastcall ECX=self,
//            EDX unused, one stack node pointer, ret 4, void); admitted a2035
//            bridge lib defines ?sim_stage_tree_insert_0043fa80@porsche@@
//            YIXPAX00@Z.
// Unowned direct callee admission would expose:
//   0043f8a0 sim_stage_tree_erase_0043f8a0 (automatic index FUN_0043f8a0,
//            86-byte body 0043f8a0..0043f8f5, fastcall ECX=pointer to iterator
//            slot, EDX ignored, stack arg1=out pointer, stack arg2=unused 0,
//            ret 8, returns out in EAX and stores the old node through *out
//            while advancing *slot through the tree; absent from
//            functions.json, non-probe source/recovered and runs/*/*.cpp).
//            Transport declaration below; dumpbin /symbols confirms the new
//            unresolved name
//            ?sim_stage_tree_erase_0043f8a0@porsche@@YIPAPAXPAX0PAPAX0@Z.
//            No canonical porsche/ declaration exists for 0043f8a0.
// No absolute data cells, no data owners and no data-cell owner conflicts.
// Behavior: takes the root = [self]. When first == root->field8 and last ==
// root, it walks the chain at root->field4, calling sim_list_node_unlink on
// each node+0xc value, clears 0x14 bytes at each node with
// application_context_clear(node, 0x14, 0), then resets root->field8=root,
// root->field4=0, root->fieldc=root, self->field4=0. Otherwise, when first !=
// last, it repeats: sim_stage_tree_erase/advance the first stack slot into the
// second slot and insert the removed node into self with
// sim_stage_tree_insert. Returns with ret 8.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
void __fastcall sim_list_node_unlink_0043f7b0(
    void* self, void* unused_edx, void* node);
void** __fastcall sim_stage_tree_erase_0043f8a0(
    void* iterator_slot, void* unused_edx, void** out, void* unused);
void __fastcall sim_stage_tree_insert_0043fa80(
    void* self, void* unused_edx, void* node);
void* __fastcall sink_0043f800(void* self, void* unused_edx,
    void* first, void* last);
}
