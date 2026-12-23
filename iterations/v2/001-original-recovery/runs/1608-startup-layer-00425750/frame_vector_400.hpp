#pragma once
#include <cstdint>
namespace porsche {
// Canonical Run1383 shape for the 0060c9c4 pointer cell (begin at +0, end at +4).
struct FrameVector_400{std::uint32_t begin;
std::uint32_t end;
};
extern FrameVector_400* frame_compact_vector_0060c9c4;
}
