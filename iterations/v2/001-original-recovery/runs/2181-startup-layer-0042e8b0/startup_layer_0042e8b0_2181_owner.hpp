// Owner declarations for Run2181 (body of 0042e8b0).
// Requested exact symbol in build-2167.log:
//   ?sink_0042e8b0@porsche@@YIIPAX0IIIIIIII@Z
//   (unsigned int __fastcall porsche::sink_0042e8b0(void*, void*, uint32 x8))
// The 354-byte body 0042e8b0..0042ea11 matches the requested fastcall ABI:
// ECX is receiver self, EDX is ignored, eight stack dwords are consumed by
// RET 0x20, and EAX returns the receiver pointer value. The target was
// unprovided: absent from source/recovered/functions.json, no real definition
// in non-probe source/recovered or runs/*/*.cpp (Run1673/Run1680/Run1700 only
// declare and call it), and unresolved in build-2167.log. No 3DNow!, no
// external handler jump, no mid-function entry and no overlapping or interior
// index entry. gen-body needed no supplement: automatic-index body_bytes=354
// matches the SHA-checked file-backed PE bytes.
//
// Canonical porsche/ declaration reused:
//   0059ef90 porsche/application_alloc.hpp startup_network_allocate_0059ef90
//            (void* __cdecl(uint32); admitted porsche_original.lib defines it;
//            conflicts: render_allocate_0059ef90 and
//            render_display_allocate_0059ef90 in other canonical headers,
//            both defined in porsche_recovered_links.lib).
// Provided callees reused:
//   00420490 sink_00420490 (unsigned int __cdecl(); Run1741 provider in
//            porsche_game_entry_bridges.lib)
//   00420600 sink_00420600 (unsigned int __cdecl(); Run1742 provider)
//   00431400 sink_00431400 (unsigned int __fastcall(void*, void*, uint32 x5);
//            provided in porsche_game_entry_bridges.lib; ret 0x14. Run1687 and
//            Run1700 spellings declare void return, but the admitted symbol is
//            ?sink_00431400@porsche@@YIXPAX0IIIII@Z, so this header keeps the
//            unsigned-int return spelling.)
// Unowned direct callee admission would expose:
//   00430ed0 sink_00430ed0 (unsigned int __fastcall(void*, void*, uint32 x9),
//            ret 0x24; still unresolved in build-2167.log with both
//            ?sink_00430ed0 and ?callee_00430ed0 spellings).
// Data cells:
//   005ccfc0  data_005ccfc0 (new cell: read-only NUL-terminated string "x",
//             PE bytes 0x78 0x00; no prior owner found; passed as arg1 to
//             00431400).
//   005ccdc0  data_005ccdc0 (existing owner Run1780/1727 const char[] = " ";
//             PE bytes 0x20 0x00; used as the record-name template).
// Literal-only operand without a data owner (left as original literal):
//   005b3078 (vtable address stored into [self]; never dereferenced by this
//            body).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern const char data_005ccfc0[];
extern const char data_005ccdc0[];

unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_00420600();
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
unsigned int __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5);
}
