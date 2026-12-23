// Owner declarations for Run1648. No canonical porsche/ header declares
// 00628938. The requested ?callee_00471700@porsche@@YAXMPAX@Z (__cdecl,
// float + void*) matches the body, which reads both arguments from the stack
// and ends in a plain `ret`.
// OWNER CONFLICT for 00628938 (recorded, not silently resolved): the admitted
// build defines two distinct cells, ?context_entry_list_00628938@porsche@@3PAXA
// (Run1509/1548/1556) and ?context_slot_00628938@porsche@@3PAXA (Run1434), and
// earlier runs bridge the two spellings in opposite directions with
// /alternatename. This run binds the exact 4-byte cell as context_entry_list.
// 0059ef90 is canonical through porsche/application_alloc.hpp.
#pragma once
#include <cstdint>
namespace porsche {
extern void* context_entry_list_00628938;
}
