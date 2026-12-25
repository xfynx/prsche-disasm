// Owner declarations for Run2054 (boundary of 0044c800).
// Requested exact symbol in build-2035b.log:
//   ?lookup_0044c800@porsche@@YIPAPAXPAX0PAPAXPBX@Z
//   (void** __fastcall porsche::lookup_0044c800(
//        void*, void*, void**, const void*))
// The 192-byte body at 0044c800..0044c8bf matches that ABI: ECX is the tree
// object (whose first word points at the sentinel node), EDX is ignored, stack
// arg1 is the out pointer (receives the found or sentinel node pointer), stack
// arg2 is the 24-byte key pointer, both exits are ret 8 and return out in EAX.
// No caller declaration needs alignment (Run1994 declares the same spelling
// and ABI and passes out then key).
// Unowned direct callee admission would expose:
//   0044c790 lookup_key_less_0044c790 (automatic index FUN_0044c790, 109-byte
//            body 0044c790..0044c7fc, fastcall ECX=node key pointer (node+0x10),
//            EDX ignored, one stack key pointer argument, ret 4, returns AL
//            bool for node key < key comparing dword fields then the NUL
//            string tail; absent from functions.json, non-probe
//            source/recovered and runs/*/*.cpp definitions). Transport
//            declaration below; dumpbin /symbols confirms the new unresolved
//            name ?lookup_key_less_0044c790@porsche@@YIEPBXPAX0@Z. No
//            canonical porsche/ declaration was found for 0044c790.
// No absolute data cells, no data owners and no data-cell owner conflicts.
// Behavior: walks the tree from sentinel+4 using the comparator (true -> right
// at +0xc, false -> left at +0x8, tracking the last non-right candidate),
// returns the sentinel through *out when the candidate is the sentinel or the
// key is less than the candidate key, otherwise stores the candidate through
// *out; always returns out in EAX.
#pragma once
#include <cstdint>
namespace porsche {
std::uint8_t __fastcall lookup_key_less_0044c790(
    const void* node_key, void* unused_edx, const void* key);
void** __fastcall lookup_0044c800(void* self, void* unused_edx,
    void** out, const void* key);
}
