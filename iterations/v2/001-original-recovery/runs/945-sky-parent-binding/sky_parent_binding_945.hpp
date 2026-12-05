// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>
#include "sky_constructor_parent_935.hpp"

namespace porsche {

// Canonical game symbol from the original headers:
// ?scene_flare_effect_a_ctor_0045adf0@porsche@@YIPAXPAX0000E@Z
// void* __fastcall(void*, void*, void*, void*, void*, unsigned char).
// Forwards to the Run935-proved parent without changing the argument layout.
void* __fastcall scene_flare_effect_a_ctor_0045adf0(
    void* self, void* unused_edx, void* descriptor, void* unused, void* value,
    unsigned char flags);

} // namespace porsche
