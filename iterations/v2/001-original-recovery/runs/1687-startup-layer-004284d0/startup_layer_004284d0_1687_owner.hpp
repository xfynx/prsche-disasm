// Owner declarations for Run1687 (boundary of 004284d0).
// Canonical porsche/ declaration reused:
//   0059ef90 porsche/application_alloc.hpp startup_network_allocate_0059ef90
//            (same VA also declared as render_allocate_0059ef90,
//            render_display_allocate_0059ef90 and startup_network_allocate
//            in other canonical headers; admitted original library defines
//            this spelling).
// Owned/provided callees reused:
//   0041e160 callee_0041e160 (Run1583, unsigned int __cdecl(), no args)
//   00422df0 callee_00422df0 (existing boundary name in Run1568/Run1690:
//            unsigned int __fastcall(void*, void*, uint32 x10))
//   00536da0 callee_00536da0 (Run1625/provider in build chain: unsigned int
//            __cdecl(void*, void*))
//   005a0f98 audio_stream_ftol_005a0f98 (Run522: int64 __cdecl(), consumes
//            live ST0)
// Existing unowned boundary names reused (no provider anywhere):
//   00420490 sink_00420490, 004204b0 sink_004204b0, 004205e0 sink_004205e0
//            (cdecl no stack args, plain ret; pending stack words belong to
//            later 00430ed0 call)
//   00430ed0 sink_00430ed0 (fastcall ECX receiver + 9 stack args, ret 0x24)
//   00433f90 sink_00433f90 (fastcall ECX receiver + 9 stack args, ret 0x24)
//   004342e0 sink_004342e0 (fastcall ECX receiver + 2 stack args, ret 8)
// New unowned callees with transport-only declarations:
//   004205a0, 004205c0 (cdecl no args, plain ret, return uint32)
//   00420780 (cdecl 2 stack args, plain ret, void)
//   00420a50, 00420c00, 00420c90 (cdecl no args, plain ret, return EDX:EAX)
//   00423af0 (fastcall ECX receiver + 3 stack args, ret 0xc)
//   00431400 (fastcall ECX receiver + 5 stack args, ret 0x14)
// Data cells:
//   005ccce0 read-only NUL-terminated string "pic16" (6 bytes; Ghidra target
//            symbol s_pic16_005ccce0); no prior owner found, bound as
//            const char data_005ccce0[6].
//   005b2c34 literal-only vtable address stored into [receiver] (Ghidra
//            defined-data: 4-byte pointer 004286a0; no owner found); left as
//            the original literal, no data owner claimed.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern const char data_005ccce0[];

unsigned int __cdecl callee_0041e160();
unsigned int __fastcall callee_00422df0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9, std::uint32_t a10);
unsigned int __cdecl callee_00536da0(void*, void*);
std::int64_t __cdecl audio_stream_ftol_005a0f98();

unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_004204b0();
unsigned int __cdecl sink_004205a0();
unsigned int __cdecl sink_004205c0();
unsigned int __cdecl sink_004205e0();
void __cdecl sink_00420780(std::uint32_t lo, std::uint32_t hi);
unsigned __int64 __cdecl sink_00420a50();
unsigned __int64 __cdecl sink_00420c00();
unsigned __int64 __cdecl sink_00420c90();
void __fastcall sink_00423af0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5);
unsigned int __fastcall sink_00433f90(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_004342e0(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
}