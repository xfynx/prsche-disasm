// Owner declarations for Run1649. No canonical porsche/ header declares either
// global, and 00466e90 has no owner. Both globals are bound as exact 4-byte
// cells because their existing owners disagree (see README):
// 00628140 is declared as std::uint32_t[0x400] by Run1567 and as
// std::uint32_t* by Run1580; the admitted build defines
// ?data_00628140@porsche@@3PAIA as a 4-byte pointer. 00628144 has no C++ owner
// (only Ghidra DAT_00628144). 0059f050 is canonical through
// porsche/application_alloc.hpp.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_00628140;
extern std::uint32_t data_00628144;
void __fastcall callee_00466e90(void*, void*);
}
