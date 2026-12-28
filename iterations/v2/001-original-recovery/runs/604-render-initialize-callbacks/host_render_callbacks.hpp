#pragma once

#include <cstdint>

namespace porsche {

// Host implementations of the unrecovered original bodies 00575a20 and
// 00575980 (game/src/host_render_callbacks.cpp). Registered with the THRASH
// driver by render_initialize_callbacks_005759f0.
void __stdcall host_thrash_state_hook_00575a20(std::uint32_t code,
                                               std::uint32_t value);
std::uint32_t __stdcall host_thrash_window_hook_00575980(std::uint32_t argument);

} // namespace porsche
