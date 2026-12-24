// Owner declarations for Run1728 (boundary of 0042c910).
// Requested ?callee_0042c910@porsche@@YIIPAX0I@Z matches the body: ECX is the
// receiver (returned in EAX), EDX is overwritten before use, one 32-bit stack
// argument is consumed (its low byte copied to [self+0x198]) and the exit is
// ret 4.
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (void* __cdecl(uint32); conflicts: render_allocate_0059ef90,
//             render_display_allocate_0059ef90, application_context_core view
//             and startup_services.hpp same spelling)
// Owned/provided callees reused:
//   00422df0  callee_00422df0 (Run1709: unsigned int __fastcall ECX receiver
//             + ten stack args, ret 0x28, returns receiver in EAX)
// Unowned callees with transport-only declarations:
//   00420490, 00420600  sink_00420490 / sink_00420600 (20-byte cdecl getters,
//             no args, plain ret, uint32 return; pending stack words at the
//             call site belong to 00430ed0)
//   00423d70  sink_00423d70 (105-byte body, fastcall ECX receiver + 4 stack
//             args, ret 0x10, void)
//   0042def0  sink_0042def0 (278-byte body, fastcall ECX receiver + 3 stack
//             args, ret 0xc, void)
//   00430ed0  sink_00430ed0 (626-byte body, fastcall ECX receiver + 9 stack
//             args, ret 0x24, uint32 return)
//   00433f90  sink_00433f90 (205-byte body, fastcall ECX receiver + 9 stack
//             args, ret 0x24, uint32 return)
// Data cells with competing owners / new cells:
//   0060cb48  data_0060cb48 (new uint32 scalar)
//   0060cb4c  data_0060cb4c (new uint32 scalar)
//   005b2ef0  data_005b2ef0[18] (new read-only dword table; original values
//             15,18,14,12,8,9,9,10,11,9,16,13,14,13,14,13,9,9)
//   005cce90  application_audio_replay_text_005cce90 (Run690 owner, also
//             referenced by Run981 "replay"; conflicts none)
// Literal-only operands without a data owner (left as original literals):
//   005b2f3c (vtable address stored into receiver; this body makes no virtual
//             call through it)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::uint32_t data_0060cb48;
extern std::uint32_t data_0060cb4c;
extern const std::uint32_t data_005b2ef0[18];
extern const char application_audio_replay_text_005cce90[7];

unsigned int __fastcall callee_00422df0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9, std::uint32_t a10);

unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_00420600();
void __fastcall sink_00423d70(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
void __fastcall sink_0042def0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
unsigned int __fastcall sink_00433f90(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
}
