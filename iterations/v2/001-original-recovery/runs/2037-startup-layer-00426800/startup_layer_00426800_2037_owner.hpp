// Owner declarations for Run2037 (body 00426800).
// Requested exact spelling in build-2022.log:
//   ?sink_00426800@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_00426800(void))
// The body takes no stack arguments, preserves EBX/EBP/ESI/EDI, ends in a
// plain RET, and leaves a value in EAX (from the vtable slot +0x14 return on
// path A, or from the callee_0041b130 endpoint on path B). The requested
// unsigned int cdecl ABI matches the caller declaration in Run1686
// (unsigned int __cdecl sink_00426800();) exactly; no ABI correction.
// Canonical porsche/ declarations reused:
//   004211d0  porsche/application_context_base.hpp
//             application_context_member_storage_004211d0
//             (void* __cdecl(std::uint32_t bytes, std::uint32_t mode);
//              admitted definition in source/recovered/Porsche.exe/context_effects.cpp)
//   004237d0  porsche/application_context_base.hpp
//             application_context_clear_004237d0
//             (void __cdecl(void* address, std::uint32_t bytes,
//              std::uint32_t value); admitted definition in context_effects.cpp)
//             Conflicts recorded: porsche/game_setup.hpp declares
//             void __cdecl game_setup_movie_delta_004237d0(void* begin,
//             std::uint32_t bytes, std::uint32_t zero) at the same VA, and
//             porsche/application_context_core_candidate.hpp declares
//             void __cdecl application_core_effect_004237d0(
//             ApplicationCoreCallState&); this body pushes three cdecl words
//             and cleans 12 bytes, matching application_context_clear_004237d0.
// Provided callees reused:
//   004282c0  callee_004282c0 (Run1612/1568/1726; exact requested mangling
//             unsigned int __fastcall(void*,void*) is kept even though the
//             body consumes three stack arguments; callers push four words
//             and clean them, so the fixture uses a cdecl four-word trampoline
//             as Run1726 does)
//   004282a0  tiny_copy_if_nonnull_004282a0 (Run973/1568;
//             void __cdecl(unsigned int* out, const unsigned int* source))
//   0041e160  callee_0041e160 (Run1583/1568; unsigned int __cdecl(void),
//             returns dword at 0060c974)
//   00536da0  callee_00536da0 (Run1625 corrected to unsigned int
//             __cdecl(void*,void*); conflict: Run1568's header still declares
//             the disproved __fastcall YIIPAX0 spelling at the same VA)
// Unowned callees admission would expose (no prior definition/owner):
//   00428410  callee_00428410 (188-byte original body 00428410..004284cb;
//             thiscall-shaped ECX receiver, one stack argument, RET 4,
//             void return; body writes [ecx+0x120], calls 00431400,
//             004345d0, 0041b100, indirect [vtable+0xc] and 005a0f98)
//   0041b130  callee_0041b130 (13-byte original body 0041b130..0041b13c:
//             mov al,[esp+4]; mov [ecx+0x118],al; ret 4; thiscall-shaped
//             ECX receiver plus one stack word, RET 4, void typed return)
// Data cells and owner conflicts recorded:
//   006573e8  data_006573e8 exact 4-byte uint32 cell (Run1668/1686/1695/
//             1726/1801 neutral binding; admitted data owner aliases
//             `?data_006573e8@@3IA` to application_state_006573e8). Conflicts:
//             canonical porsche/application_state.hpp application_state_006573e8
//             arena base, porsche/application_main.hpp global_006573e8
//             reference alias, porsche/application_context_core_candidate.hpp
//             application_core_address_006573e8 address view, and Run1568
//             application_core_address_006573e8[0x400] array.
//   0060c9c4  frame_compact_vector_0060c9c4 (FrameVector_400*; Run400/1383/
//             1592/1726). Conflicts: Run1568 data_0060c9c4[0x400] array. The
//             body reads/writes three dwords at +0/+4/+8 as begin/end/
//             capacity_end, while Run400/Run1726's FrameVector_400 struct has
//             only begin/end (8 bytes). The owner header forward-declares
//             FrameVector_400; the fixture supplies a 12-byte arena view for
//             the proof only and no production layout claim is made.
//   0060ca44  sim_obj_0060ca44 (VirtualDeleteSlot0_400*; Run813/Run1580
//             bridge owner definition). Conflicts: Run1568 data_0060ca44[0x400]
//             array.
//   0060c9fc  sim_obj_0060c9fc (VirtualDeleteSlot0_400*; Run813/Run1580
//             bridge owner definition). Conflicts: Run1568 data_0060c9fc[0x400]
//             array.
// Indirect callees: vtable slot +0x14 on the objects reached through
// sim_obj_0060ca44 (path A) and sim_obj_0060c9fc (path B), called with one
// pushed stack word (1 in the release calls, or the returned value in the
// common tail); fixture endpoints use thiscall-shaped RET 4 transport.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
struct FrameVector_400;
struct VirtualDeleteSlot0_400;
extern std::uint32_t data_006573e8;
extern FrameVector_400* frame_compact_vector_0060c9c4;
extern VirtualDeleteSlot0_400* sim_obj_0060ca44;
extern VirtualDeleteSlot0_400* sim_obj_0060c9fc;
unsigned int __fastcall callee_004282c0(void*, void*);
void __cdecl tiny_copy_if_nonnull_004282a0(unsigned int*, const unsigned int*);
unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void*, void*);
void __fastcall callee_00428410(void* self, void* unused_edx, std::uint32_t value);
void __fastcall callee_0041b130(void* self, void* unused_edx, std::uint32_t value);
}
