// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
// Original ECX receiver, three stack DWORDs, RET12; EAX returns receiver.
void* __fastcall sky_grid_construct_00460d70(void* self, void* unused_edx,
    std::int32_t dimension, std::int32_t tile, std::uint32_t mode);
}
