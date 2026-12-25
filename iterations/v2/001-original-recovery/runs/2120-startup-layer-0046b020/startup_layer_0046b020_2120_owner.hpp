// Owner declarations for Run2120 (body of 0046b020).
// Requested exact symbol in build-2099.log:
//   ?sink_0046b020@porsche@@YIPAXPAX00@Z
//   (void * __fastcall porsche::sink_0046b020(void*, void*, void*))
// The 203-byte body at 0046b020..0046b0eb matches that fastcall ABI: ECX is
// the receiver (self), EDX is ignored, the single stack pointer argument is
// consumed by RET 4, and EAX returns that same passed pointer. Caller Run2087
// declares the same symbol and ABI; no caller declaration needs alignment.
// (The Run2087 owner-header comment misspells the mangled suffix as YIAPAX...,
// but its actual declaration is void* __fastcall(void*,void*,void*) and
// mangles to the requested exact symbol verified by dumpbin.)
//
// Reused provided callee (admitted build a2099, porsche_game_entry_bridges.lib
// SECT3 definition):
//   00532470  callee_00532470 (Runs1418/1434/1512/etc; void __cdecl(void*,
//             void*, void*), plain RET; 293-byte matrix combine body writing
//             nine floats to arg3 from arg1/arg2 with alias temp handling).
// Unowned direct callees admission would expose: none. The other call is the
// indirect virtual slot [object_vtable+0x40] on the object pointer [self],
// invoked with ECX=self and one stack pointer argument (RET 4) and returning
// a pointer in EAX; it is not a direct symbol.
// Data-cell owner/conflicts:
//   005b3ca0  data_005b3ca0 (float, PE bytes 0x3c23d70a = 0.01f; admitted
//             SECT4 definition). Conflict: Run1167 declares the same VA as
//             std::uint32_t data_005b3ca0 (3IA); Run1718 aliases the uint
//             spelling to the canonical float spelling (3MA). This packet
//             reuses the Run1153/Run1716 float declaration.
// The body reads/writes receiver vector fields +0x94/+0x98/+0x9c, writes a
// nine-dword result to receiver +0xa0..+0xc4, and passes a stack-local matrix
// to the virtual slot; those are caller-owned object/stack memory, not cells.
#pragma once
#include <cstdint>
namespace porsche {
extern float data_005b3ca0;

void __cdecl callee_00532470(void* a, void* b, void* out);

void* __fastcall sink_0046b020(void* self, void* unused_edx, void* out);
}
