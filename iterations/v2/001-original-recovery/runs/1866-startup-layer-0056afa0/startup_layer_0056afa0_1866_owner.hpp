// Owner declarations for Run1866 (boundary of 0056afa0).
// Requested exact spelling in build-1855.log:
//   ?sink_0056afa0@porsche@@YAIXZ (unsigned int __cdecl(void))
// matches the 17-byte body: it loads byte [006b499c] into AL, tests AL, and
// when zero sets EAX to 0 and returns through a plain ret; when nonzero it
// tail-jumps to 00592e40 with the incoming ECX/EDX preserved and EAX low byte
// replaced by the cell. No stack arguments and no x87 use.
// No canonical porsche/ declaration exists for this VA.
// Reused existing data owner:
//   006b499c  audio_system_active_006b499c (Run400 frame_loop_clusters_400.hpp:
//             std::uint8_t; consumers 00565d60/004acb80 and Run697 probe; no
//             competing C++ spelling found). Ghidra Run179 spells it char
//             DAT_006b499c (1 byte, same width); no accepted owner conflict.
// New unowned direct callee (tail jump) exposed on admission:
//   00592e40  sink_00592e40() -> unsigned int, no stack args, plain ret;
//             22-byte body at 00592e40..00592e55 (push esi; call 5896d0;
//             call 58f5d0; mov esi,eax; call 5896f0; mov eax,esi; pop esi; ret).
//             No registry or accepted source owner exists (only Ghidra
//             FUN_00592e40 and Run1733's unowned boundary comment). This
//             transport-only declaration records the observed ABI.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t audio_system_active_006b499c;
unsigned int __cdecl sink_00592e40();
}
