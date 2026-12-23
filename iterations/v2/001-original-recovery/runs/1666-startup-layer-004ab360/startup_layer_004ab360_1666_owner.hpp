// Owner declarations for Run1666 (boundary of 004ab360).
// Reused canonical porsche/ declarations:
//   005366e0  porsche::timed_callbacks_005366e0          (porsche/window_runtime.hpp)
//   005659f0  porsche::application_audio_stop_channel_005659f0
//             (porsche/application_audio_lifecycle.hpp; alternate spelling
//              application_audio_shutdown_channels_005659f0 in
//              porsche/application_services_next.hpp)
//   004ae3c0  porsche::frame_services_boundary_004ae3c0  (porsche/frame_services.hpp)
//   00565cd0  porsche::frame_services_boundary_00565cd0  (porsche/frame_services.hpp)
//   00531f90  porsche::free_00531f90                     (porsche/fe_stream.hpp)
// Other tree providers (no porsche/ header):
//   00566380  Run991 registry owner audio_channel_is_inactive_00566380
//   004afd30  Run794 provider child_004afd30
//   00565d60  Run435 owner audio_channel_stop_00565d60
//   004a8660  Run981 provider application_sim_boundary_004a8660
// Unowned callee:
//   005663c0  no definition anywhere in the tree; bound as sink_005663c0.
// Data cells:
//   00656180  canonical frame_services_records_00656180 (std::array, not usable
//             directly in inline asm); bound as a 146-dword struct alias with a
//             trailing limit member at the original 006563c8 end address.
//   0065652c..0065683c  no canonical owner found; bound as one fixed-layout
//             32-record region so the original [esi-0x10]/[esi-0xc]/[esi]
//             relative addressing stays inside fixture storage; the 0065683c
//             compare bound is the region's limit member.
//   005d1740/005d1744  canonical frame_services_words_005d1740[5] storage;
//             bound as exact 4-byte cells (indices 0 and 1).
//   00657c94, 00657ca0/00657ca4  canonical application_state_006573e8 arena;
//             bound as exact 4-byte cells.
//   00656034  canonical sim_audio_word_00656034 (Run981).
//   00656868/00656869  owner conflict recorded: application_audio_init.hpp
//             declares plain std::uint8_t objects while
//             application_audio_lifecycle.hpp and frame_services.hpp declare
//             std::uint8_t& references. Bound as exact byte cells.
#pragma once
#include <cstdint>
namespace porsche {
struct StartupRecords_00656180 {
    std::uint32_t words[146];
    std::uint32_t limit;
};
struct StartupRecords_0065652c {
    std::uint32_t before[4];
    std::uint32_t anchor[188];
    std::uint32_t gap[4];
    std::uint32_t limit;
};
extern StartupRecords_00656180 startup_records_00656180;
extern StartupRecords_0065652c startup_records_0065652c;
extern std::uint32_t data_00657c94;
extern std::int32_t sim_audio_word_00656034;
extern std::uint8_t data_00656868;
extern std::uint8_t data_00656869;
extern std::uint32_t data_005d1744;
extern std::uint32_t data_005d1740;
extern std::uint32_t data_00657ca4;
extern std::uint32_t data_00657ca0;
std::int32_t __cdecl audio_channel_is_inactive_00566380(std::int32_t handle);
std::uint32_t __cdecl sink_005663c0(std::uint32_t zero);
void __cdecl child_004afd30();
std::int32_t __cdecl audio_channel_stop_00565d60(std::uint32_t handle);
void __cdecl application_sim_boundary_004a8660();
}
