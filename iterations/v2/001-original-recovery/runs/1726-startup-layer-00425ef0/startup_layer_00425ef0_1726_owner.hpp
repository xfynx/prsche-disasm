// Owner declarations for Run1726 (boundary of 00425ef0).
// Requested ?callee_00425ef0@porsche@@YIIPAX0@Z matches the body: ECX is the
// receiver returned in EAX on the common return paths, EDX is ignored, no
// stack argument is taken and the exit is a plain ret.
// Canonical porsche/ declarations reused:
//   004211d0  porsche/application_context_base.hpp
//             application_context_member_storage_004211d0 (cdecl bytes, mode)
//   004237d0  porsche/application_context_base.hpp
//             application_context_clear_004237d0 (cdecl ptr, bytes, value;
//             conflicts: game_setup_movie_delta_004237d0 in
//             porsche/game_setup.hpp and application_core_effect_004237d0)
//   004ae4d0  porsche/application_audio_lifecycle.hpp
//             application_audio_transition_finish_004ae4d0 (cdecl two words;
//             conflicts: porsche/frame_services.hpp
//             frame_services_boundary_004ae4d0, both admitted aliases)
//   00628c70  porsche/startup_services.hpp startup_network_00628c70 (void*;
//             conflicts: application_core_address_00628c70 view and data
//             spellings)
// Owned/provided callees reused:
//   00426a80  callee_00426a80 (Run1688: unsigned int __cdecl(unsigned char))
//   004282c0  callee_004282c0 (Run1612: requested symbol keeps fastcall
//             (void*,void*) mangling while the body consumes three stack
//             arguments; fixture trampoline forwards the stack layout)
//   004376b0  tiny_store_two_004376b0 (Run973: fastcall ECX receiver + two
//             stack args, ret 8)
//   00481cf0  callee_00481cf0 (Run1675: unsigned int __fastcall ECX vector
//             receiver + two stack args, ret 8)
// Unowned callees with transport-only declarations:
//   00425e20  sink_00425e20 (202-byte body, cdecl one stack arg, plain ret)
//   00426c90  sink_00426c90 (1741-byte body, cdecl one stack word, plain ret;
//             Run1688 spelling)
//   0042e010  sink_0042e010 (7-byte body, ECX receiver, plain ret, AL =
//             byte[receiver+0x199])
//   0042e020  sink_0042e020 (8-byte body, ECX receiver, plain ret, writes 1 to
//             byte[receiver+0x199])
//   0042e030  sink_0042e030 (8-byte body, ECX receiver, plain ret, writes 0 to
//             byte[receiver+0x199]; Run1688 spelling)
//   0042e480  sink_0042e480 (139-byte body, ECX receiver + one stack arg,
//             ret 4, returns AL)
//   00435060  sink_00435060 (277-byte body, cdecl no args, plain ret)
//   00435410  sink_00435410 (67-byte body, cdecl out pointer, plain ret,
//             fills two dwords and returns prior [00610a6c] in EAX)
// Data cells with competing owners / new cells:
//   0060c9f4  frame_callback_vector_0060c9f4 (FrameVector_400*; Run400/1634;
//             conflict: Run1568 data_0060c9f4[0x400])
//   0060c9c4  frame_compact_vector_0060c9c4 (FrameVector_400*; Run1383/1592;
//             conflict: Run1568 data_0060c9c4[0x400])
//   0060c9ac, 0060c9b0, 0060ca44, 0060ca48, 0060ca58
//             sim_obj_0060... (VirtualDeleteSlot0_400*; Run813/Run1688 bridge
//             definitions; conflicts: Run1568 data_0060c9ac[0x400] etc)
//   006573e8  data_006573e8 (exact dword cell; conflicts canonical
//             application_state_006573e8 arena base, global_006573e8 reference
//             and application_core_address_006573e8 view)
//   00657424  data_00657424 (exact dword cell; Run1668/1686/1695 spelling;
//             conflicts global_00657424 reference, Run1568 [0x400], int32/
//             pointer spellings)
//   00657e34  data_00657e34 (exact byte cell; Run1686 spelling; conflicts
//             global_00657e34 reference and application_core_address_00657e34
//             array)
//   00657400  data_00657400 (new exact dword cell; conflict application_globals
//             global_00657400 arena reference alias)
//   0060ca78  data_0060ca78 (uint8; Run1688 new cell)
//   0060ca80, 0060ca84, 0060ca88  data_0060ca80/84/88 (exact uint32 cells;
//             conflict: Run1568 arrays [0x400], Run1580 pointer variables)
//   0060ca9c, 0060ca9d  data_0060ca9c/9d (new uint8 cells)
//   0060ca10  data_0060ca10 (exact uint8 byte cell; conflicts Run1568 array
//             [0x400] and Run1580/bridge pointer data_0060ca10)
//   0060c9b4  data_0060c9b4 (exact uint8 byte cell; conflicts Run1568 array
//             [0x400] and Run1580 pointer data_0060c9b4)
//   004266dc  jump_table_004266dc[15] (read-only internal switch table;
//             original entries 00425fc3,00425fd2,00426011,004260f6,004262dd,
//             004263bb,004263d1,00426446,00426376,0042631b,004261ed,0042609b,
//             0042616c,00426203,00426463; patched to base+offset per invocation)
//   00426718  data_00426718[29] (read-only selector bytes 00 01 02 03 04 0e
//             0e 0e 0e 0e 0e 0e 0e 0e 0e 05 06 07 0e 0e 08 0e 0e 09 0a 0b 0e 0c 0d)
// Indirect calls: frame_compact_vector_0060c9c4 / FrameVector entries and the
// sim_obj pointers dispatch through object vtables (+0x14 with one stack arg
// ret 4; +0x24 with three stack args ret 0xc); fixture supplies fake vtables.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/startup_services.hpp"
#include "porsche/application_audio_lifecycle.hpp"
namespace porsche {
struct FrameVector_400 {
    std::uint32_t begin;
    std::uint32_t end;
};
struct VirtualDeleteSlot0_400;
extern FrameVector_400* frame_callback_vector_0060c9f4;
extern FrameVector_400* frame_compact_vector_0060c9c4;
extern VirtualDeleteSlot0_400* sim_obj_0060c9ac;
extern VirtualDeleteSlot0_400* sim_obj_0060c9b0;
extern VirtualDeleteSlot0_400* sim_obj_0060ca44;
extern VirtualDeleteSlot0_400* sim_obj_0060ca48;
extern VirtualDeleteSlot0_400* sim_obj_0060ca58;
extern std::uint32_t data_006573e8;
extern std::uint32_t data_00657424;
extern std::uint8_t data_00657e34;
extern std::uint32_t data_00657400;
extern std::uint8_t data_0060ca78;
extern std::uint32_t data_0060ca80;
extern std::uint32_t data_0060ca84;
extern std::uint32_t data_0060ca88;
extern std::uint8_t data_0060ca9c;
extern std::uint8_t data_0060ca9d;
extern std::uint8_t data_0060ca10;
extern std::uint8_t data_0060c9b4;
extern std::uint8_t data_00426718[29];
extern std::uint32_t jump_table_004266dc[15];

unsigned int __cdecl callee_005372a0(int selector);
unsigned int __cdecl callee_00426a80(unsigned char flag);
unsigned int __fastcall callee_004282c0(void* self, void* unused_edx);
void __fastcall tiny_store_two_004376b0(void* self, void* unused_edx,
    unsigned int first, unsigned int second);
unsigned int __fastcall callee_00481cf0(void* self, void* unused_edx,
    unsigned int arg3, unsigned int arg4);
void __cdecl sink_00425e20(std::uint32_t arg);
void __cdecl sink_00426c90(std::uint32_t arg);
unsigned char __fastcall sink_0042e010(void* self, void* unused_edx);
void __fastcall sink_0042e020(void* self, void* unused_edx);
void __fastcall sink_0042e030(void* self, void* unused_edx);
unsigned char __fastcall sink_0042e480(void* self, void* unused_edx,
    std::uint32_t arg);
void __cdecl sink_00435060();
std::uint32_t __cdecl sink_00435410(std::uint32_t* out);
}
