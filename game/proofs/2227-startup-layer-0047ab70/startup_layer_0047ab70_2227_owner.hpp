// Owner declarations for Run2227 (body of 0047ab70).
//
// Original body 0047ab70..0047ace8 (377 bytes, pinned in scope-evidence.json):
//   cdecl three stack dwords (a, b, c); plain RET (caller cleans 0xc); void.
//   Saves 0x50-byte a into a local buffer (rep movsd 0x14), copies 0x50 bytes
//   b -> a (explicit dword copies), then copies the local saved old a -> b.
//   Thus a and b swap as 0x50-byte structs. Third arg c is never read.
//   If old a+0x38 (now in b) was non-NULL, treats it as p: count=[p-4],
//   header=p-4; if count-1 >= 0 loops count times backwards over 0x14-byte
//   records starting at p, calling 0059f050 on record+8 then record+4 (after
//   first call, ecx is reloaded from record+4), add esp,8; then calls
//   0059f050(header); add esp,4. Pops regs; add esp,0x50; RET.
// Exact frontier symbol (build-game-2216.log line 90):
//   ?sink_0047ab70@porsche@@YAXPAX00@Z
//   void __cdecl sink_0047ab70(void* a, void* b, void* c)
// Sole caller 00479900 pushes 0, edi, esi then cleans add esp,0xc; the third
// argument is unused by the body but kept for the exact symbol/ABI.
//
// Reused canonical declaration (defined by the admitted build):
//   0059f050 application_release_0059f050 (std::uint32_t __cdecl(void*);
//            porsche/application_alloc.hpp; registry owner
//            source/recovered/Porsche.exe/application_alloc.cpp, verification
//            runs/078-shared-runtime-integration/application-alloc). 19-byte
//            body, cdecl one stack arg, plain RET; NULL is ignored.
//
// Data cells: none; calls 0059f050 three times (record+8, record+4, header).
// New unowned callees exposed: none.
// Target owner conflicts: 0047ab70 is absent from source/recovered/
// functions.json and non-probe source/runs; Run1800 already declares the exact
// void __cdecl(void*,void*,void*) signature and calls it; it is unresolved in
// build-game-2216.log line 90. No production build file or canonical header
// is modified by this packet.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"

namespace porsche {
}
