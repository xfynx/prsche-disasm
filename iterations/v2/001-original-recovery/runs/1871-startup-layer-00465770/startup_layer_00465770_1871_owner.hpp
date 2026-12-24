// Owner declarations for Run1871 (boundary of 00465770).
// Requested exact spelling in build-1855.log:
//   ?startup_vtable_callee_00465770@porsche@@YAHH@Z
//   (int __cdecl porsche::startup_vtable_callee_00465770(int))
// The body matches it: one stack dword, plain ret, int return in EAX.
// Data cell reused from existing owner (Run1436, reused by Run1694):
//   00627f3c  record_00627f3c[512] (int16); the body reads the signed word
//             at byte offset arg*268 (word index 134*arg) and sign-extends it.
// Owner/identity conflicts recorded:
//   * Run1454 declares the same VA as application_core_00627f3c, a uint16
//     scalar (consumer 004383c0 reads one word at offset 0).
//   * Run179/Run184 excluded Global::DAT_00627f3c as
//     conflicting_global_identity: Ghidra "short" for consumers 00413960,
//     004383c0, 00457e60, 004a7660, 004a93c0, 004a98e0, 004a9c10, 004aa050,
//     004aa970 versus "undefined2" for consumers 004617c0, 004618b0,
//     00461a30, 00461d50, 00461e80, 004623d0, 00464bf0, 00464f80, 004654a0,
//     00465770, 00465790, 00465a60, 004aac00. Both variants are 2-byte RAM
//     storage at the same address.
// This packet reuses Run1436's int16 spelling as transport; no production/C++
// storage definition exists.
// No callees, no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
extern std::int16_t record_00627f3c[512];
}
