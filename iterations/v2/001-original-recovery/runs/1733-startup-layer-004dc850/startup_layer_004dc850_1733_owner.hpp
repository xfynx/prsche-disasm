// Owner declarations for Run1733 (boundary of 004dc850).
// Requested symbol ?game_setup_movie_004dc850@porsche@@YAXPAXPAIIII@Z
// matches the body: void __cdecl(void* stream, uint32_t* stop,
// uint32_t arg3, uint32_t arg4, uint32_t arg5), five stack arguments and a
// plain RET. No ABI correction is needed; the canonical porsche/game_setup.hpp
// declaration has the same signature.
// Canonical porsche/ declarations reused:
//   004b0fa0  porsche/startup_sequence.hpp startup_sequence_call_004b0fa0
//             (cdecl 0 args, plain RET, admitted bridge definition)
//   00531ca0  porsche/fe_stream.hpp allocate_00531ca0
//             (cdecl (const char*, int32, uint32), admitted original lib;
//             conflicts with porsche/render_display.hpp
//             render_display_buffer_alloc_00531ca0 and the recovered-links
//             adapter of that name)
//   00531f90  porsche/fe_stream.hpp free_00531f90
//             (cdecl (void*) -> uint32; conflicts with
//             porsche/splash_progress.hpp splash_progress_free_00531f90)
//   005debf0  porsche/files.hpp diagnostic_handler_005debf0
//             (void (__cdecl*)(const char*); PE .data initial value 00565340;
//             also named file_diagnostic_00565340 in window_scheduler.hpp)
//   005deb74/005deb78  porsche/shared_runtime_globals.hpp
//             shared_runtime_word_005deb74 / shared_runtime_word_005deb78
//   005deac8/005deacc  porsche/render_display.hpp
//             render_display_texture_width_005deac8 /
//             render_display_texture_height_005deacc
//   006573e4  porsche/frame_pump.hpp frame_pump_byte_006573e4
//             (std::uint8_t& into the 006573b8 frame-pump block). The body
//             takes an absolute byte operand, so data_006573e4 is the byte
//             storage symbol; the fixture binds the canonical reference to it.
//   005693e0  porsche/frame_pump.hpp frame_pump_boundary_005693e0
//             (cdecl 0 args -> uint32; admitted original library definition)
//   006bd910  Run528/Run543 render_thrash_exports_006bd910[43]
//             (admitted original-library array; 006bd978 = slot 26,
//             _THRASH_sync@4; 006bd988 = slot 30, _THRASH_treset@0). The body
//             calls both slots through absolute memory cells; patched slots
//             are render_thrash_exports_006bd910 + 0x68 / + 0x78.
// Canonical run-owned declarations reused (exact admitted definitions):
//   005372a0  Run1568/Run1698 callee_005372a0(int) -> uint32 (cdecl)
//   0053bfd0  Run1468 get_tick_count_0053bfd0() -> uint32 (__stdcall; admitted
//             bridge lib; zero-arg; conflict with Run1464 cdecl spelling
//             startup_vtable_callee_0053bfd0, same call-site ABI)
//   00533f80  Run494 render_resource_release_texture_00533f80(void*) -> uint32
//             (admitted bridge lib; conflicts with render_display.hpp
//             render_display_release_texture_00533f80(void) -> void and
//             splash_progress.hpp splash_progress_release_texture_00533f80(uint32))
//   0055ff60  Run655 startup_input_poll_key_0055ff60() -> uint32 (cdecl)
//   00561960  Run556/Run559 application_audio_stream_descriptor_00561960(uint8_t*)
//             -> int32 (cdecl)
//   00566910  Run667 audio_service_stream_info_00566910(int32, uint32*) -> int32
//             (cdecl)
//   00567690  Run556/Run561 application_audio_stream_stop_00567690(uint32)
//             -> int32 (cdecl)
//   005678a0  Run559 audio_stream_service_bytes_005678a0(uint32, uint32)
//             -> uint32 (cdecl)
//   0056aff0  Run561/Run629 audio_stream_codec_create_0056aff0(uint32 x5)
//             -> uint32 (cdecl)
//   0056b3b0  Run561/Run653 audio_stream_codec_destroy_0056b3b0(uint32)
//             -> void (cdecl)
//   0056b690  Run662/Run569 audio_stream_codec_queue_file_0056b690(uint32,
//             const char*, uint32, uint32) -> uint32 (cdecl; admitted symbol;
//             conflict with Run569 spelling audio_stream_codec_memory_0056b690)
//   0056c540  Run641 audio_stream_get_0056c540(uint32) -> uint32 (cdecl)
//   0056c620  Run653 audio_stream_codec_release_chunk_0056c620(uint32, void*)
//             -> void (cdecl)
//   0056c740  Run733 audio_stream_codec_avail_0056c740(uint32) -> uint32 (cdecl)
// Unowned direct callees with transport-only declarations and observed ABI
// (all plain RET and caller-cleaned stack, so cdecl):
//   004dc180  movie_header_draw_004dc180(int32,int32,int32,int32,uint32,uint32,
//             int32,uint32), 8 stack args, 1153-byte movie/initrender body
//             (also writes the queue capacity/count/slot and render-state
//             cells; no registry owner, only referenced as partial-slice
//             boundary in porsche/movie_header.hpp comment)
//   004dc610  sink_004dc610(uint32) -> int32, 1 stack arg, 561-byte movie
//             frame timing body (no registry owner)
//   00569420  sink_00569420() -> uint32, 0 args, 6-byte getter
//   0056afa0  sink_0056afa0() -> uint32, 0 args, 17-byte body (tail jump to
//             00592e40 when [006b499c] is nonzero; no registry owner)
//   0056b230  sink_0056b230(uint32,uint32,uint32,uint32,uint32) -> void,
//             5 stack args, 324-byte codec setup
//   0056b5b0  sink_0056b5b0(uint32,uint32) -> uint32, 2 stack args, 134-byte
//             codec stream open
//   0056c7e0  sink_0056c7e0(uint32) -> uint32, 1 stack arg, 95-byte stream
//             end/error query
//   0056ca00  sink_0056ca00(uint32,uint32,uint32) -> int32, 3 stack args,
//             28-byte stream-start wrapper
//   0056ca20  sink_0056ca20(uint32,const void*,uint32,uint32,void*,uint32) ->
//             uint32, 6 stack args, 41-byte stream-create wrapper
//   0056ca50  sink_0056ca50(void*,uint32,int32) -> void, 3 stack args,
//             166-byte chunk decoder setup
//   0056cce0  sink_0056cce0(void*,const void*,uint32) -> void, 3 stack args,
//             851-byte row copy/format body
// New data cell owners (no prior owner found in the admitted source/header
// closure; only Ghidra DAT/s_ labels exist):
//   005d98f0  movie_diagnostic_file_005d98f0[44] (read-only .data string
//             "d:\\Nfs\\Nfs5\\Frontend\\common\\Src\\FEIntro.cpp\0")
//   005d994c  movie_audio_overhead_name_005d994c[15] ("Audio Overhead\0")
//   005d995c  movie_no_mad_message_005d995c[31]
//             ("showmad - no MAD chunks found\n\0")
//   005d997c  movie_stream_buffer_name_005d997c[14] ("Stream Buffer\0")
//   005deb60  render_alloc_flags_005deb60 (uint32; PE .data initial 0; reuse
//             accepted Run1732 spelling; conflicts with
//             render_descriptor_flags_005deb60 (Run374/Run521/Run1359) and
//             network_buffer_size_005deb60 (Run1032/Run1033))
//   0065b9c8..0065ba67  movie_decode_queue_0065b9c8[0xa0] contiguous BSS:
//             +0x00 scalar time_0065b9c8, +0x04 scalar flag_0065b9cc,
//             +0x08..+0x87 16 8-byte queue records {time at +0, pointer at +4}
//             starting at 0065b9d0 (indexed by count/table stride 8; the
//             unowned 004dc180 cap is 16 entries), +0x88..+0x8b untouched
//             loader gap (0065ba50..0065ba53), +0x8c=0065ba54 stream handle,
//             +0x94=0065ba5c decoded_delta_0065ba5c (also a MovieHeaderState
//             field), +0x9c=0065ba64 queue count. Shared with unowned
//             004dc180/004dc610; no prior owner.
//   0065e268..0065e3ef  movie_render_state_0065e268[0x188] contiguous BSS:
//             +0x000=0065e268 frame_period, +0x018=0065e280 width,
//             +0x020=0065e288 render path/present count, +0x024=0065e28c
//             decoded counter, +0x16c=0065e3d4 stop flag, +0x170=0065e3d8
//             max delta, +0x178=0065e3e0 released texture cell,
//             +0x17c=0065e3e4 decoded frame count, +0x180=0065e3e8 height,
//             +0x184=0065e3ec drift. First six fields correspond to
//             porsche/movie_header.hpp MovieHeaderState; that partial slice
//             models them as struct fields, not globals. No prior owner.
//   006903f0  movie_queue_capacity_006903f0 (uint32; BSS zero; written by
//             unowned 004dc180 as its arg3, read as queue capacity/loop bound)
//   006bd910  render_thrash_exports_006bd910[43] (existing admitted array;
//             only slots 26/30 referenced by this body)
#pragma once
#include <cstdint>
#include "porsche/fe_stream.hpp"
#include "porsche/files.hpp"
#include "porsche/frame_pump.hpp"
#include "porsche/render_display.hpp"
#include "porsche/shared_runtime_globals.hpp"
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern const char movie_diagnostic_file_005d98f0[44];
extern const char movie_audio_overhead_name_005d994c[15];
extern const char movie_no_mad_message_005d995c[31];
extern const char movie_stream_buffer_name_005d997c[14];
extern std::uint32_t render_alloc_flags_005deb60;
extern std::uint8_t data_006573e4;
extern std::uint8_t movie_decode_queue_0065b9c8[0xa0];
extern std::uint8_t movie_render_state_0065e268[0x188];
extern std::uint32_t movie_queue_capacity_006903f0;
extern std::uint32_t render_thrash_exports_006bd910[43];

std::uint32_t __cdecl render_resource_release_texture_00533f80(void* texture);
std::uint32_t __stdcall get_tick_count_0053bfd0();
std::uint32_t __cdecl callee_005372a0(int selector);
std::uint32_t __cdecl startup_input_poll_key_0055ff60();
std::int32_t __cdecl application_audio_stream_descriptor_00561960(std::uint8_t* descriptor);
std::int32_t __cdecl audio_service_stream_info_00566910(std::int32_t handle, std::uint32_t* info);
std::int32_t __cdecl application_audio_stream_stop_00567690(std::uint32_t handle);
std::uint32_t __cdecl audio_stream_service_bytes_005678a0(std::uint32_t a, std::uint32_t b);
std::uint32_t __cdecl audio_stream_codec_create_0056aff0(std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d, std::uint32_t e);
void __cdecl audio_stream_codec_destroy_0056b3b0(std::uint32_t handle);
std::uint32_t __cdecl audio_stream_codec_queue_file_0056b690(std::uint32_t handle, const char* path, std::uint32_t offset, std::uint32_t tag);
std::uint32_t __cdecl audio_stream_get_0056c540(std::uint32_t handle);
void __cdecl audio_stream_codec_release_chunk_0056c620(std::uint32_t handle, void* chunk);
std::uint32_t __cdecl audio_stream_codec_avail_0056c740(std::uint32_t handle);

void __cdecl movie_header_draw_004dc180(std::int32_t x, std::int32_t y, std::int32_t width, std::int32_t height, std::uint32_t mode, std::uint32_t caller_arg3, std::int32_t caller_arg4, std::uint32_t caller_arg5);
std::int32_t __cdecl sink_004dc610(std::uint32_t argument);
std::uint32_t __cdecl sink_00569420();
std::uint32_t __cdecl sink_0056afa0();
void __cdecl sink_0056b230(std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d, std::uint32_t e);
std::uint32_t __cdecl sink_0056b5b0(std::uint32_t a, std::uint32_t b);
std::uint32_t __cdecl sink_0056c7e0(std::uint32_t handle);
std::int32_t __cdecl sink_0056ca00(std::uint32_t a, std::uint32_t b, std::uint32_t c);
std::uint32_t __cdecl sink_0056ca20(std::uint32_t handle, const void* descriptor, std::uint32_t a, std::uint32_t b, void* buffer, std::uint32_t size);
void __cdecl sink_0056ca50(void* data, std::uint32_t mode, std::int32_t count);
void __cdecl sink_0056cce0(void* destination, const void* source, std::uint32_t count);
}
