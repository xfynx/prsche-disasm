// Owner declarations for Run2213 (body of 005a1d75).
//
// Original body 005a1d75..005a1e0e (154 bytes, SHA-256
// 91c2024a46af724cf6ecc339fe94b0b8f56543f42d00c0de7e59a738fca17e38):
//   push ebp; mov ebp,esp
//   cmp dword [006c02fc],0; push edi; edi=dst=[ebp+8]; [ebp+8]=edi
//   je  ... wait: if [006c02fc] == 0: push count, push src, push dst;
//          call 005a28a0; add esp,0xc; jmp epilogue
//   else: push esi; push 0x19; call 005a4ba4; pop ecx
//          manual byte copy of src to dst up to count bytes, with
//          multibyte lead-byte handling when
//          byte [esi + 006c0401] & 4 != 0 (copies a trailing byte, writes
//          zero at [edi-1] when count ends after a lead byte and at [edi-2]
//          when the trailing byte is NUL; stops at NUL otherwise); when the
//          copy stops before count, zero-fills the remaining bytes with
//          rep stosd/rep stosb; push 0x19; call 005a4c05; pop ecx;
//          eax=[ebp+8] (dst); pop esi
//   pop edi; pop ebp; ret (plain RET, caller cleans the three stack args).
//
// Real ABI: void* __cdecl sink_005a1d75(void* dst, void const* src,
//   unsigned int count). Exact frontier symbol (build-game-2193.log line 157):
//   ?sink_005a1d75@porsche@@YAPAXPAXPBXI@Z
// All eight direct callers (0042926c, 004296bc, 0042ad3f, 0042c34e,
// 0042c3a4, 00431d90, 00433e3d, 004fb0e0) push three dwords (dst, src, count)
// and clean with add esp,0xc; the requested cdecl ABI matches the body.
// No ABI correction. No x87 instructions.
//
// Reused canonical declarations (defined by the admitted build; exact symbols
// by source/recovered/functions.json entries):
//   005a28a0 formatter_error_copy_n_005a28a0 (char* __cdecl(char*,
//            const char*, std::uint32_t); porsche/formatter_bootstrap.hpp;
//            registry owner source/recovered/Porsche.exe/formatter_strings.cpp,
//            verification runs/169-vtable-output-integration/formatter-strings).
//            Auto-index/_strncpy name conflict recorded: Ghidra names the same
//            VA _strncpy (char* __cdecl(char*,char*,size_t)), verified by the
//            same 254-byte body; the canonical admitted spelling is reused.
//   005a4ba4 exit_registry_lock_api_005a4ba4 (void __cdecl(std::uint32_t);
//            porsche/exit_registry.hpp; registry owner
//            source/recovered/Porsche.exe/formatter_crt_runtime.cpp,
//            verification runs/169-vtable-output-integration/formatter-crt-runtime).
//   005a4c05 exit_registry_unlock_api_005a4c05 (void __cdecl(std::uint32_t);
//            same header/owner/verification). Proof-only probe definitions in
//            source/recovered/*_probe.cpp are not production owners.
//            The body calls both with lock id 0x19 and cleans each arg with
//            pop ecx; their 97-byte/21-byte bodies are plain-RET cdecl.
//
// New data-cell declarations (no prior C++ owner in functions.json,
// non-probe source/recovered, runs/*/*.cpp/hpp or admitted porsche/ headers;
// both cells are non-file-backed BSS in the PE):
//   006c02fc multibyte_codepage_006c02fc (32-bit BSS flag; Ghidra label
//            DAT_006c02fc). Consumers/writers in Ghidra: 005a1d78 (this body)
//            and 005a6895/005a6ae8 (multibyte setup bodies). No owner conflict.
//   006c0400 multibyte_char_type_006c0400 (byte classification table; this
//            body reads byte at 006c0401 + unsigned byte value, i.e. table
//            base 006c0400 indexed at value+1; flags written by 005a6895
//            (0x04/0x08) and 005a6ae8 (0x10/0x20)). Ghidra symbol
//            DAT_006c0400/006c0400+1 width conflict: it labels only a 4-byte
//            undefined cell at 006c0400, while consumers index at least
//            0x00..0x100 bytes; declared as a 260-byte table here. No prior
//            C++ owner found.
//
// Unowned direct callees exposed on admission: none. All three direct callees
// have canonical owners above.
// Target owner conflicts: target 005a1d75 is absent from source/recovered/
// functions.json, no real definition exists in non-probe source/recovered or
// runs/*/*.cpp; Run1727 startup_layer_0042a790_1727_owner.hpp already declares
// the same exact cdecl signature and calls it. The body is unresolved in
// build-game-2193.log. No registry, canonical header or production build file
// is modified by this packet.
#pragma once
#include <cstdint>
#include "porsche/formatter_bootstrap.hpp"
#include "porsche/exit_registry.hpp"

namespace porsche {
extern std::uint32_t multibyte_codepage_006c02fc;
extern std::uint8_t multibyte_char_type_006c0400[260];
}
