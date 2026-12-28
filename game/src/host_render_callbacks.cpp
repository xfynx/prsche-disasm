// Host render callbacks for the two THRASH driver hooks that original body
// 005759f0 registers: the setstate(0x27) hook at original VA 00575a20 and the
// THRASH_window replacement at original VA 00575980. Both target bodies are
// not in the function index and are unrecovered, so the driver cannot be
// handed raw original VAs in this linked executable. These host bodies
// reproduce the original instruction behavior against the recovered
// providers and data owners:
//
// 00575a20 (stdcall, 2 args, ret 8): if arg1==0x3a, store arg2 into the
// .data cell 005deaa8 (owned as render_video_mode_005deaa8). Nothing else.
//
// 00575980 (stdcall, 1 arg, ret 4): call 00534430, zero the 0x30-byte
// config at 005de620, patch bytes +0xc/+0xd from 005de65c/005de65d, forward
// the argument to the saved display hook at 006a64c0 (the driver's original
// THRASH_window), and on nonzero result copy the twelve dwords of the
// 005de650 snapshot view into the config, store the argument's low byte at
// 005de630 and clear the dwords at 005de64c and 005de648.
// The 00534430+fill+patch prologue is the already recovered
// window_shutdown_prepare_00534550.
#include <cstdint>
#include <cstring>

namespace porsche {
extern std::uint32_t render_video_mode_005deaa8;
extern std::uint32_t render_saved_display_hook_006a64c0;
extern std::uint32_t window_shutdown_config_005de620[12];
extern std::uint8_t& window_shutdown_mode_005de630;
extern std::uint32_t& window_shutdown_state_005de64c;
extern std::uint32_t window_shutdown_state_005de67c;
extern std::uint8_t window_shutdown_source_005de65c;
extern std::uint8_t window_shutdown_source_005de65d;
extern std::uint8_t cursor_snapshot_prefix_005de650[12];
extern std::uint8_t cursor_snapshot_suffix_005de65e[30];
std::uint32_t __cdecl window_shutdown_prepare_00534550();

namespace {
// Original contiguous .data view of 005de650..005de67f used by the
// rep-movsd copy (cursor snapshot.cpp owns the same mapping).
std::uint8_t snapshot_byte(std::uint32_t offset) {
    if (offset < 12u) return cursor_snapshot_prefix_005de650[offset];
    if (offset == 12u) return window_shutdown_source_005de65c;
    if (offset == 13u) return window_shutdown_source_005de65d;
    if (offset < 44u) return cursor_snapshot_suffix_005de65e[offset - 14u];
    return reinterpret_cast<const std::uint8_t*>(
        &window_shutdown_state_005de67c)[offset - 44u];
}
std::uint32_t snapshot_dword(std::uint32_t offset) {
    std::uint32_t word = 0u;
    for (std::uint32_t i = 0u; i < 4u; ++i) {
        reinterpret_cast<std::uint8_t*>(&word)[i] = snapshot_byte(offset + i);
    }
    return word;
}
}  // namespace

// Original 00575a20..00575a2f.
void __stdcall host_thrash_state_hook_00575a20(std::uint32_t code,
                                               std::uint32_t value) {
    if (code == 0x3au) render_video_mode_005deaa8 = value;
}

// Original 00575980..005759f0.
std::uint32_t __stdcall host_thrash_window_hook_00575980(std::uint32_t argument) {
    (void)window_shutdown_prepare_00534550();  // 00534430 + fill + byte patches
    const auto saved = reinterpret_cast<std::uint32_t (__stdcall*)(
        std::uint32_t)>(render_saved_display_hook_006a64c0);
    const std::uint32_t result = saved ? saved(argument) : 0u;
    if (result != 0u) {
        auto* bytes = reinterpret_cast<std::uint8_t*>(window_shutdown_config_005de620);
        for (std::uint32_t i = 0u; i < 12u; ++i) {
            std::uint32_t word = snapshot_dword(i * 4u);
            std::memcpy(bytes + i * 4u, &word, 4u);
        }
        window_shutdown_mode_005de630 = static_cast<std::uint8_t>(argument);
        window_shutdown_state_005de64c = 0u;
        std::uint32_t zero = 0u;  // original clears the dword at 005de648
        std::memcpy(bytes + 0x28u, &zero, 4u);
    }
    return result;
}
}  // namespace porsche
