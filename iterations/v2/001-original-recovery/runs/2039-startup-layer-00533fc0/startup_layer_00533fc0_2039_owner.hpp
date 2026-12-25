// Owner declarations for Run2039 (body 00533fc0).
// Requested exact spelling in build-2022.log:
//   ?sink_00533fc0@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_00533fc0(void))
// The body takes no stack arguments, makes no calls, saves/restores ESI, and
// returns an unsigned 32-bit result in EAX with a plain RET. This matches the
// requested unsigned int cdecl ABI exactly. The caller declaration in Run1627
// (unsigned int __cdecl sink_00533fc0();) already matches the exact symbol.
// Canonical porsche/ declaration reused:
//   005de620  porsche/window_shutdown.hpp window_shutdown_config_005de620[12]
//             (std::uint32_t[12], admitted owner definition in
//             source/recovered/Porsche.exe/window_shutdown.cpp).
// All five absolute data operands are entries of that canonical array:
//   005de640  index 8  (window_shutdown_config_005de620 + 0x20)
//   005de638  index 6  (window_shutdown_config_005de620 + 0x18)
//   005de634  index 5  (window_shutdown_config_005de620 + 0x14)
//   005de63c  index 7  (window_shutdown_config_005de620 + 0x1c)
//   005de62d  byte 0x0d (byte 1 of index 3, window_shutdown_config_005de620 + 0x0d)
// Data-cell conflict recorded:
//   005de62d  this body zero-extends the byte (xor ecx,ecx / mov cl, byte
//             ptr [...]) into ECX; Run989's render_scanline_dst_bpp reads the
//             same byte as signed (std::int8_t sign-extended). Canonical
//             window_shutdown.cpp writes byte 0x0c/0x0d from
//             window_shutdown_source_005de65c/5d; no other owner spelling was
//             found for 005de634/38/3c/40.
// No direct callees, so admission exposes no callee.
#pragma once
#include <cstdint>
#include "porsche/window_shutdown.hpp"
namespace porsche {
}
