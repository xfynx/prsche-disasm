// Owner declarations for Run1702 (boundary of 0041caf0).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (void* __cdecl(uint32); conflicts: render_allocate_0059ef90,
//             render_display_allocate_0059ef90, startup_network_allocate in
//             other headers; admitted original library defines this spelling)
//   00619784, 00619788  porsche/render_display.hpp
//             render_display_actual_width_00619784 and
//             render_display_actual_height_00619788 (uint32 scalars; conflicts:
//             Run1568 declares both uint32[0x400]; Run1580 aliases scalar
//             spellings)
// Owned/provided callees reused:
//   0041ddd0  sink_0041ddd0 (857-byte unowned original body; fastcall ECX
//             receiver, no stack arguments, plain ret; Run1647 does not
//             name it; transport-only declaration)
//   00422df0  callee_00422df0 (unowned 2026-byte body; fastcall ECX receiver
//             + 10 stack args, ret 0x28; Run1568/1697 spelling)
//   0042a360  sink_0042a360 (unowned 25-byte body; fastcall ECX receiver +
//             one stack arg, ret 4; Run1647 spelling was callee_0042a360)
//   00420490, 004205e0  sink_00420490 / sink_004205e0 (unowned 20-byte
//             bodies; cdecl no args, plain ret, uint32 return; pending stack
//             words belong to 00430ed0; Run1647/1697 spelling)
//   00430ed0  sink_00430ed0 (unowned 626-byte body; fastcall ECX receiver +
//             9 stack args, ret 0x24; Run1647/1697 spelling)
// New cells with no prior owner found (original file-backed dwords):
//   005b29b8..005b2a0c are 22 independent dwords, in pairs per constructor:
//   29b8=42,29bc=55,29c0=44,29c4=57,29c8=45,29cc=59,29d0=44,29d4=57,
//   29d8=46,29dc=59,29e0=47,29e4=60,29e8=48,29ec=57,29f0=43,29f4=58,
//   29f8=44,29fc=59,2a00=41,2a04=57,2a08=45,2a0c=59;
//   005b2a28=0x80, 005b2a2c=0x80.
// Read-only strings (no prior owner found):
//   005cc8b0 "321go", 005cc8b8 "321go2", 005cc8c0 "circleoutline",
//   005cc8d0 "circlefull", 005ccaf0 "congrats1", 005ccafc "congrats2",
//   005ccb08 "congrats4", 005ccb14 "congrats3".
// Literal-only operand without a data owner (left as original literal):
//   005b2a40 (vtable address stored into receiver; site has no virtual calls in
//            this body, so proof stores the literal itself)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern std::uint32_t data_005b29b8;
extern std::uint32_t data_005b29bc;
extern std::uint32_t data_005b29c0;
extern std::uint32_t data_005b29c4;
extern std::uint32_t data_005b29c8;
extern std::uint32_t data_005b29cc;
extern std::uint32_t data_005b29d0;
extern std::uint32_t data_005b29d4;
extern std::uint32_t data_005b29d8;
extern std::uint32_t data_005b29dc;
extern std::uint32_t data_005b29e0;
extern std::uint32_t data_005b29e4;
extern std::uint32_t data_005b29e8;
extern std::uint32_t data_005b29ec;
extern std::uint32_t data_005b29f0;
extern std::uint32_t data_005b29f4;
extern std::uint32_t data_005b29f8;
extern std::uint32_t data_005b29fc;
extern std::uint32_t data_005b2a00;
extern std::uint32_t data_005b2a04;
extern std::uint32_t data_005b2a08;
extern std::uint32_t data_005b2a0c;
extern std::uint32_t data_005b2a28;
extern std::uint32_t data_005b2a2c;
extern const char data_005cc8b0[];
extern const char data_005cc8b8[];
extern const char data_005cc8c0[];
extern const char data_005cc8d0[];
extern const char data_005ccaf0[];
extern const char data_005ccafc[];
extern const char data_005ccb08[];
extern const char data_005ccb14[];

void __fastcall sink_0041ddd0(void* self, void* unused_edx);
unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_004205e0();
unsigned int __fastcall callee_00422df0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9, std::uint32_t a10);
void __fastcall sink_0042a360(void* self, void* unused_edx,
    std::uint32_t arg);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
}
