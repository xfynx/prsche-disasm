// Owner declarations for Run1999 (boundary of 00437850).
// Requested spelling in build-1966.log:
//   ?startup_vtable_callee_00437850@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::startup_vtable_callee_00437850(void*, void*, void*))
// The 115-byte body uses ECX as receiver, ignores EDX, reads one stack
// argument at [esp+4] (after push ebx/edi: [esp+0xc]) and exits with ret 4.
// The requested fastcall receiver + one stack argument ABI is kept.
// Canonical porsche/ declarations reused (via headers):
//   005a1e10  porsche/formatter_search.hpp formatter_search_substring_005a1e10
//             (const char* __cdecl(const char*, const char*); real provider
//             source/recovered/Porsche.exe/formatter_search.cpp)
//   005a0fbf  porsche/formatter_entry.hpp formatter_entry_005a0fbf
//             (std::int32_t __cdecl(char*, const char*, ...); real provider
//             source/recovered/Porsche.exe/formatter_entry.cpp; conflicts:
//             startup_services.hpp startup_drive_format_005a0fbf /
//             startup_command_format_005a0fbf aliases and Run1135/Run1460
//             startup_vtable_callee_005a0fbf spellings)
// Owned/provided callee reused with the single Run1151 declaration:
//   005239b0  child_005239b0 (std::uint8_t __fastcall(void*, void*, void*);
//             real proved body in runs/1151-closure-callee-5239b0, declared
//             identically in Run1140; not in functions.json registry, so
//             admission exposes it unless the Run1151 provider is swept in)
// New cells / cells without canonical porsche/ declarations:
//   005cd2b0  data_005cd2b0[8] (read-only string ".tpg"; Ghidra
//             Global::DAT_005cd2b0; no prior source owner found)
//   005cd2a8  data_005cd2a8[7] (read-only string "%s.tpg"; Ghidra
//             Global::s_%s.tpg_005cd2a8[7]; no prior source owner found)
//   0061108c  data_0061108c (BSS scratch buffer; extent unknown in the original
//             binary, no prior source owner, Ghidra DAT_0061108c; proof
//             transport uses a bounded 0x400-byte buffer)
// No other data cells and no unowned callees other than the Run1151 body above.
#pragma once
#include <cstdint>
#include "porsche/formatter_entry.hpp"
#include "porsche/formatter_search.hpp"
namespace porsche {
extern char data_005cd2b0[8];
extern char data_005cd2a8[7];
extern char data_0061108c[0x400];
std::uint8_t __fastcall child_005239b0(void* self, void* unused_edx, void* arg);
}
