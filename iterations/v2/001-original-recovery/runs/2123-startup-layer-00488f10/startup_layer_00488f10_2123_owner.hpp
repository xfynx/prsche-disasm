// Owner declarations for Run2123 (boundary of 00488f10).
// Requested exact symbol in build-2099.log:
//   ?sink_00488f10@porsche@@YIXPAX000@Z
//   (void __fastcall porsche::sink_00488f10(void*, void*, void*, void*))
// The 219-byte body 00488f10..00488fea matches that ABI exactly: ECX is the
// receiver (self), EDX is ignored, the two stack arguments are `out` (5-byte
// result record {dword node; byte found}) at [esp+4] and `key` (pointer to the
// dword search key) at [esp+8]. It walks the tree at [[self]] (header +4 root,
// +8 leftmost; nodes +8 left, +0xc right, +0x10 key), inserts/updates via
// 00456310 or copies an existing node record via 00423e90, sets the found byte
// to 1 or 0, and exits RET 8. Return type is void. Run1701 declares the exact
// same symbol and ABI; no caller declaration needs alignment.
//
// Reused provided callees (admitted build a2099):
//   00423620 child_00423620 (Run1375/Run1709: void __fastcall(void* iter,
//            void* unused_edx), plain RET; admitted library defines
//            ?child_00423620@porsche@@YIXPAX0@Z).
//   00423e90 tiny_copy_f_00423e90 (Run968/Run1378/Run1709:
//            void __fastcall(void* dest, void* unused_edx, const void* source),
//            RET 4; admitted library defines ?tiny_copy_f_00423e90@porsche@@YIXPAX0PBX@Z).
//
// Unowned direct callee admission would expose (transport declaration only):
//   00456310 sink_00456310: 387-byte body 00456310..00456492, ECX receiver
//            plus four stack arguments (out pointer, hint/null, node, key),
//            RET 0x10, returns the first stack argument (out pointer) in EAX
//            after storing the new/selected node dword at *out. Its own body
//            calls 004211d0/00424220/00424270; it remains unowned here.
// Data: no absolute data relocation in 00488f10; all tree/receiver/out/key
// state is caller-owned arena memory.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall child_00423620(void* iter, void* unused_edx);
void __fastcall tiny_copy_f_00423e90(void* dest, void* unused_edx,
    const void* source);
void* __fastcall sink_00456310(void* self, void* unused_edx, void* out,
    void* hint, void* node, const void* key);
}
