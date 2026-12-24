// Owner declarations for Run1670 (boundary of 0042c510).
// Canonical declaration reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
// Data:
//   005b2e98  data_005b2e98 (no canonical owner; 16 dwords, body stores its
//             address as a vtable pointer into [receiver])
// Unowned callees with transport-only declarations below:
//   00420a70, 00420c10, 00420c50, 004209f0 (EDX:EAX pair producers),
//   00433f90 (ECX receiver, 9 stack args, ret 0x24),
//   0042c860 (ECX receiver, 4 stack args, ret 0x10),
//   004207a0 (cdecl 2 args), 004342e0 (ECX receiver, 2 stack args, ret 8),
//   004691d0 (cdecl 6 args). The indirect [vtable+0xc] call is served by a
//   fixture vtable slot with ECX receiver and 2 stack args (ret 8).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::uint32_t data_005b2e98[16];
unsigned __int64 __cdecl sink_00420a70();
unsigned __int64 __cdecl sink_00420c10();
unsigned __int64 __cdecl sink_00420c50();
unsigned __int64 __cdecl sink_004209f0();
unsigned int __fastcall sink_00433f90(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5, std::uint32_t a6,
    std::uint32_t a7, std::uint32_t a8, std::uint32_t a9);
void __cdecl sink_004207a0(std::uint32_t lo, std::uint32_t hi);
unsigned int __fastcall sink_0042c860(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
void __fastcall sink_004342e0(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
unsigned int __fastcall sink_virtual_0042c510(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
void __cdecl sink_004691d0(std::uint32_t a1, std::uint32_t a2,
    std::uint32_t a3, std::uint32_t a4, std::uint32_t a5, std::uint32_t a6);
}
