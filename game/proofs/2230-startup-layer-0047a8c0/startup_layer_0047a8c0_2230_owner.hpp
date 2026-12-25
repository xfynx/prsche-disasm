// Owner declarations for Run2230 (body of 0047a8c0).
//
// Original body 0047a8c0..0047aac7 (520 bytes, SHA-256
// 28d588be8b9f39534d5f4fbc21d98cf7fb23bdaf549986b152d6bf387ee04586,
// 165 instructions, exact raw bytes pinned by native-config @BODY_0047A8C0@;
// plain RET exit at 0047aac7). Automatic-index body_bytes=520 matches the
// SHA-checked file-backed PE bytes; no supplement, no 3DNow!, no external
// handler jump, no mid-function entry and no overlapping/interior index entry.
// gen-body needed no correction; relocations are the four direct call sites
// (0040efa0 once, 0059f050 three times) and no data operands.
//
// Real ABI: void __cdecl sink_0047a8c0(void* begin, void* end, void* unused).
// Three stack dwords, plain RET (caller cleans 0xc), third argument ignored
// by the body, void result (EAX ends as end-pointer during comparison/early
// exit). Exact requested/proved symbol:
//   ?sink_0047a8c0@porsche@@YAXPAX00@Z
// Caller evidence: Run1800 (00479900) at 00479ca5 pushes 0, esi, ebx then
// calls 0047a8c0 and executes add esp,0xc; Run1800 owner header already
// declares `void __cdecl sink_0047a8c0(void*, void*, void*)`. Ghidra inferred
// `__stdcall undefined4 FUN_0047a8c0(undefined4*, undefined4*)` with two
// arguments, disproved by the plain RET, three caller pushes and add esp,0xc.
// 0047a8c0 is absent from source/recovered/functions.json and has no real
// definition in non-probe source/recovered or runs/*/*.cpp/hpp (Run1800 only
// declares/calls it). No competing ABI or spelling owner exists.
//
// Recovered behavior: operates on the half-open array of 0x50-byte records at
// [begin, end). If begin==end returns immediately. For each record at EBX:
// saves two 0x50-byte copies into stack locals (local1 at esp+0x64 used for
// cleanup; local2 at esp+0x14 used for the final write) and takes the key at
// record+0x34 (unsigned). Compares it with previous record key [ebx-0x1c]
// (prev+0x34): if key >= prev key skips shifting; otherwise loops copying the
// previous 0x50-byte record forward into the current slot (blocks at
// +0x00, +0x0c, +0x18, +0x24 and dwords +0x30..+0x4c) while key < earlier
// key, stepping source/destination by 0x50. A caller-provided sentinel record
// at begin-0x50 with key 0 terminates the shift (body has no explicit lower
// bound). Writes the saved record from local2 into the found destination,
// including key +0x34 and cleanup pointer +0x38. If record field +0x38 != 0:
// calls 0040efa0(field, flags=3) first (on local2 field), then on local1 field
// executes the inline destructor: count=[ptr-4]; loops count times over
// stride-0x14 pair entries releasing [entry+8] then [entry+0],
// calling 0059f050 twice per entry, and finally releases ptr-4; if
// count-1 < 0 skips the loop and only releases ptr-4. Advances EBX by 0x50
// until end; restores registers and returns. No global data cells; no x87.
//
// New data cells: none. Only literal vtable addresses in callees (e.g.
// 0040efa0/routine internals) are outside this body.
//
// Reused canonical callee:
//   0059f050 application_release_0059f050 (std::uint32_t __cdecl(void*)):
//            porsche/application_alloc.hpp, exact symbol
//            ?application_release_0059f050@porsche@@YAIPAX@Z; owner
//            source/recovered/Porsche.exe/application_alloc.cpp admitted in
//            porsche_original. Archived duplicate spellings/conflicts recorded
//            in Run1799/Run1049 etc.: startup_network_free_0059f050 and
//            free_0059f050 declarations at the same VA; this packet reuses the
//            canonical application_release spelling. The fixture stub logs
//            each pointer argument and returns 0.
//
// Unowned direct callee exposed on admission (no definition in
// functions.json, admitted libraries or runs/*/*.cpp/hpp; fixture stub is
// proof-only transport):
//   0040efa0 sink_0040efa0: 127-byte body 0040efa0..0040f01e; real ABI
//            void* __fastcall(void* self, void* unused_edx, std::uint32_t
//            flags) (ECX=self, one stack dword, RET 4). Exact packet symbol
//            proved by dumpbin: ?sink_0040efa0@porsche@@YIXPAX0I@Z
//            (void* __fastcall(void*,void*,unsigned int)). Its body is the
//            destructive scalar/array release helper called here with flags=3.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"

namespace porsche {
void* __fastcall sink_0040efa0(void* self, void* unused_edx,
    std::uint32_t flags);
}
