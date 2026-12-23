// Owner declarations for Run1647. No canonical porsche/ header declares the
// vtable address 005b350c or the five unowned callees below.
// 0059ef90 is canonical: porsche/application_alloc.hpp owns it through
// application_alloc.cpp, and the admitted build defines
// ?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z.
#pragma once
#include <cstdint>
namespace porsche {
// 005b350c: constructor-stored vtable address; no owner anywhere. Bound as an
// exact 4-byte cell (an array so an immediate operand assembles to its address).
extern std::uint32_t vtable_005b350c[];
// Unowned boundaries. Conventions come from each original callee's own cleanup:
// 0042a360 ends in ret 4 (ECX receiver + one stack argument);
// 00420490 and 004205e0 end in plain ret (no stack arguments; their pending
// stack values belong to the later 00430ed0 call);
// 00430ed0 ends in ret 0x24 (ECX receiver + nine stack arguments);
// 00437360 ends in plain ret (ECX receiver only).
void __fastcall callee_0042a360(void*, void*, unsigned int);
unsigned int __cdecl callee_00420490();
unsigned int __cdecl callee_004205e0();
unsigned int __fastcall callee_00430ed0(void*, void*, unsigned int, unsigned int,
    unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
    unsigned int, unsigned int);
void __fastcall callee_00437360(void*, void*);
}
