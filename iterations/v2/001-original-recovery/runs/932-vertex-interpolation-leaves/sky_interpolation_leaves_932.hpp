// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// ECX=receiver, one stack binary32 factor, RET 4.
// 0045f160 interpolates +0x04..+0x00 into +0x08; 0045f180 does the same for
// +0x08..+0x00 into +0x10 and +0x0c..+0x04 into +0x14.
void __fastcall sky_interpolate_x_0045f160(void* self, void* unused_edx, std::uint32_t factor);
void __fastcall sky_interpolate_xy_0045f180(void* self, void* unused_edx, std::uint32_t factor);

} // namespace porsche
