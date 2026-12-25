// Owner declarations for Run2059 (boundary of 00440180).
// Requested exact symbol in build-2036.log:
//   ?startup_vtable_callee_00440180@porsche@@YIXPAX0H@Z
//   (void __fastcall porsche::startup_vtable_callee_00440180(
//        void*, void*, int))
// The 128-byte body at 00440180..004401ff matches that ABI: ECX is the
// receiver, EDX is ignored, one stack dword is consumed with RET 4, and the
// return type is void. The body walks the map at [receiver]->0 from
// root->left (offset 8) until the root sentinel, queries
// scene_mapped_file_data_0059fb90(node+0x90) for each node, and matches its
// result against the stack argument. On a miss it formats the fixed message
// at 005cd9dc through startup_diagnostic_format_0059fd90. On a hit it
// decrements node->0xa4 and, when the count becomes zero, calls the tree
// removal service on the map receiver with the node. No caller declaration
// needs alignment: Run1461 declares the same symbol and ABI.
//
// Reused provider declarations (exact spellings from the admitted entry-289
// bridge library):
//   0059fb90 scene_mapped_file_data_0059fb90(void*) __fastcall returns void*
//            (Run810 header; admitted entry-289 SECT8)
//   00423840 scene_tree_node_advance_00423840(void*) __fastcall void
//            (Run814 header; admitted entry-289 SECTC)
//   0059fd90 startup_diagnostic_format_0059fd90(const char*, ...) __cdecl
//            (Run670 header; admitted entry-289 SECT6)
// Unowned direct callee admission would expose:
//   00440200 tree_node_remove_00440200: 17-byte body 00440200..00440210,
//            fastcall ECX = map receiver + one stack node pointer argument,
//            RET 4, void result. It forwards ECX and the node argument through
//            a pushed slot to 00440560. Absent from functions.json, non-probe
//            source/recovered and runs/*/*.cpp definitions; no canonical
//            porsche/ declaration exists. Transport declaration is below.
// Data cell:
//   005cd9dc data_005cd9dc (read-only NUL string "Could not find file to
//            close", file-backed .rdata; new owner). Ghidra spells the label
//            s_Could_not_find_file_to_close_005cd9db+1, the only reference being
//            the immediate in this body. No prior source owner or conflict.
#pragma once
#include <cstdint>
namespace porsche {
extern const char data_005cd9dc[];
void* __fastcall scene_mapped_file_data_0059fb90(void* self, void* unused_edx);
void __fastcall scene_tree_node_advance_00423840(void* node_ptr, void* unused_edx);
void __cdecl startup_diagnostic_format_0059fd90(const char* format, ...);
void __fastcall tree_node_remove_00440200(
    void* self, void* unused_edx, void* node);
}
