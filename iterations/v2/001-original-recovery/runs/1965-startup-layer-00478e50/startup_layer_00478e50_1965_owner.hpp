// Owner declarations for Run1965 (boundary of 00478e50).
// Requested exact spelling in build-1932.log:
//   ?sink_00478e50@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00478e50(void*, void*))
// The 70-byte body matches that ABI: ECX is the receiver, EDX is ignored,
// there are no stack arguments, the body exits with a plain ret and returns
// void.
// Behavior: reads ptr = receiver->[0x38]; if null returns. Otherwise reads
// count = dword [ptr-4] (header block address ptr-4); for each of the count
// 20-byte records (record i at ptr + i*20) it calls
// application_release_0059f050 on record field +8 then record field +4, and
// finally calls it on the header pointer ptr-4.
// Canonical porsche/ declaration reused:
//   0059f050 porsche/application_alloc.hpp application_release_0059f050,
//            std::uint32_t __cdecl(void*) (real definition in admitted
//            source/recovered/Porsche.exe/application_alloc.cpp).
//   0059f050 endpoint owner conflicts recorded: admitted bridges also define
//            startup_network_free_0059f050 void __cdecl(void*) at the same VA
//            (Run953; noted in Run1778/Run1799/Run1883) and headers use
//            free_0059f050(void*) (Run1445; unresolved live in build-1932.log
//            from startup_vtable_437810). This packet reuses the canonical
//            application_release_0059f050 declaration/definition.
// No absolute data cells, no data-cell owner conflicts and no new data owner.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
void __fastcall sink_00478e50(void* self, void* unused_edx);
}
