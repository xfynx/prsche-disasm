// Owner declarations for Run2062 (body 0042e480).
// Requested exact spelling in build-2036.log:
//   ?sink_0042e480@porsche@@YIEPAX0I@Z
//   (unsigned char __fastcall porsche::sink_0042e480(void*, void*, unsigned int))
// The 139-byte body saves ECX as the receiver in ESI, ignores EDX, reads one
// stack argument byte at [esp+0xac], and returns AL with `ret 4` (fastcall
// callee stack cleanup). This matches Run1726's declaration
//   unsigned char __fastcall sink_0042e480(void* self, void* unused_edx,
//       std::uint32_t arg);
// exactly; no ABI correction and no caller declaration needs alignment.
// Canonical porsche/ declarations reused:
//   0065b360  canonical install_paths_table_0065b2a0[48] storage
//             (porsche/install_paths.hpp; admitted original-lib storage owner;
//             engine_service_root_0065b360 in porsche/engine_service_427a60.hpp
//             is the C++ reference alias bound to this slot in
//             source/recovered/Porsche.exe/install_paths_storage.cpp). Inline
//             asm addresses the canonical table slot directly because an asm
//             symbol operand does not dereference a C++ reference alias
//             (Run2000 precedent). Conflicts recorded: bridges references
//             legacy ?engine_service_root_0065b360@@3PAIA unsigned int* and
//             ?engine_service_root_0065b360@@3AAPBDA reference spellings for
//             the same cell; Run842 used the reference alias directly.
//   005a0fbf  porsche/formatter_entry.hpp formatter_entry_005a0fbf
//             (int __cdecl(char* output, const char* format, ...); admitted
//             original-lib SECT3 variadic definition). Conflicts recorded:
//             the same VA is also bound by porsche/files.hpp file_format_
//             005a0fbf, porsche/game_setup.hpp game_setup_string_005a0fbf,
//             porsche/heap.hpp heap_format_005a0fbf, porsche/render_display.hpp
//             render_format_depth_005a0fbf, porsche/render_loader.hpp
//             render_loader_format_005a0fbf, porsche/render_startup.hpp
//             render_format_005a0fbf, porsche/resource_paths.hpp
//             resource_format_drive/path_005a0fbf, porsche/startup_services.hpp
//             startup_drive/command_format_005a0fbf, and porsche/splash_progress
//             .hpp splash_progress_format_005a0fbf; these are typed wrapper
//             spellings in the admitted recovered-links library, so the base
//             formatter_entry declaration is reused.
//   0059dc30  porsche/game_setup.hpp game_setup_file_exists_0059dc30
//             (std::uint32_t __cdecl(const char* path); admitted bridges SECT3
//             wrapper). Conflicts recorded: porsche/splash_progress.hpp
//             splash_progress_file_exists_0059dc30 (int __cdecl(const char*);
//             bridges SECT5) and the base provider rooted_file_exists_0059dc30
//             (int __cdecl(const char*); bridges SECT4, Run499) all describe
//             the same VA 0059dc30; the body only tests EAX zero/nonzero.
// New read-only string cells with no prior C++ storage owner:
//   005ccec4  replay_format_root_path_005ccec4[9]
//             ("%s%s.rpl", 8 chars + NUL; Ghidra s_%s%s.rpl_005ccec4[9]).
//   005ccebc  replay_format_suffix_path_005ccebc[7]
//             ("%s.rpl", 6 chars + NUL; Ghidra s_%s.rpl_005ccebc[7]).
//             Conflict/prior spelling recorded:
//             porsche/application_context_core_candidate.hpp declares
//             application_core_address_005ccebc() as an address view with
//             "unknown extent; no storage defined", and the candidate body
//             pushes that address. No porsche/ string storage owner existed.
// Unowned direct callees admission would expose:
//   00430e10  sink_00430e10: 7-byte original body 00430e10..00430e16
//             (`lea eax, [ecx+0x108]; ret`), fastcall/thiscall receiver in
//             ECX, no stack arguments, returns self+0x108 in EAX; new boundary
//             symbol ?sink_00430e10@porsche@@YIPAXPAX0@Z (declared below as
//             void* __fastcall(void*, void*), EDX ignored at the call site).
//   00414660  sink_00414660: 144-byte original body 00414660..004146f0,
//             cdecl one caller-cleaned stack argument (plain RET; reads
//             [esp+0x104] after `sub esp,0x100`), returns void (caller ignores
//             EAX); new boundary symbol ?sink_00414660@porsche@@YAXPAD@Z.
//             It uses absolute cells 005e99f4, 00606ac4, 00606a80, 0065b360,
//             006573e8.. and calls 005a0fbf/005a177b/0059e170; those remain
//             outside this packet until 00414660 is recovered.
// No direct absolute data cells beyond 0065b360 and the two format strings.
#pragma once
#include <cstdint>
#include "porsche/install_paths.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/game_setup.hpp"
namespace porsche {
extern const char replay_format_root_path_005ccec4[9];
extern const char replay_format_suffix_path_005ccebc[7];

void* __fastcall sink_00430e10(void* self, void* unused_edx);
void __cdecl sink_00414660(char* path);
}
