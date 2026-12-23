// Owner declarations for Run1646. No canonical porsche/ header declares the
// list head 00619768 or the callee 0044a220; both are run-owned here.
// OWNER CONFLICT for 00619768 (recorded, not silently resolved): the admitted
// build contains two spellings, ?data_00619768@porsche@@3PAXA (void *, Run1148
// and Run1573) and ?data_00619768@porsche@@3IA (unsigned int, Run1099 and
// Run1133). This run binds the exact 4-byte cell as void* because the body
// dereferences it as a list-head pointer.
#pragma once
#include <cstdint>
namespace porsche {
extern void* data_00619768;
// Unowned boundary: thiscall-shaped receiver in ECX, one stack argument,
// callee-pops (the original body's callee ends in `ret 4`).
unsigned int __fastcall callee_0044a220(void*, void*, unsigned int);
}
