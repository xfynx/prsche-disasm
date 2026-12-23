// Owner declarations for Run1657. The cell at 00628bc0 keeps the link's
// data_00628bc0 spelling (conflicting owners recorded in README). Callees
// 0059f7c0, 0059f870 and 00480140 have no owner anywhere in the tree; the
// diagnostic formatter at 0059fd90 is owned by Run670.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t* data_00628bc0;
extern char data_005d0458[];
int __fastcall entry_lookup_0059f7c0(void* self, void* unused_edx, const char* key);
unsigned int __fastcall table_base_0059f870(void* self, void* unused_edx);
void __cdecl startup_diagnostic_format_0059fd90(const char* format, ...);
void __fastcall callee_00480140(void* self, void* unused_edx, unsigned int a, unsigned int b, unsigned int c, unsigned int d);
}
