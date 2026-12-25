// Owner declarations for Run2158 (body of 0056b230).
// Requested exact symbol in build-2135.log:
//   ?sink_0056b230@porsche@@YAXIIIII@Z
//   (void __cdecl porsche::sink_0056b230(unsigned int x5))
// The 324-byte body 0056b230..0056b374 has five caller-cleaned stack arguments
// and a plain RET; ECX/EDX are not receiver/arguments. It calls
// audio_stream_handle_validate_0056b380(handle, &handle_slot, &local), then
// validates filter number/tap number/idle state and stores a 12-byte record at
// table + (filter-1)*12. This matches Run1733's declaration
//   void __cdecl sink_0056b230(std::uint32_t, std::uint32_t, std::uint32_t,
//                              std::uint32_t, std::uint32_t);
// exactly; no ABI correction and no caller declaration needs alignment.
// Canonical porsche/ declarations reused:
//   005deb74  porsche/shared_runtime_globals.hpp shared_runtime_word_005deb74
//             (uint32 storage; admitted original-lib definition; aliases
//             application_diagnostic_source_005deb74,
//             render_error_file_005deb74, class_error_file_005deb74,
//             diagnostic_file_005deb74()/_set() view the same word).
//   005deb78  porsche/shared_runtime_globals.hpp shared_runtime_word_005deb78
//             (uint32 storage; admitted original-lib definition; aliases
//             application_diagnostic_line_005deb78,
//             diagnostic_line_005deb78, render_error_line_005deb78,
//             class_error_line_005deb78 view the same word).
//   005debf0  porsche/files.hpp diagnostic_handler_005debf0
//             (void (__cdecl*)(const char*); admitted original-lib SECT4
//             definition; window_scheduler.hpp/files.cpp also name the callable
//             file_diagnostic_00565340: one pointer-cell owner, two spellings).
// Existing run-owned owners reused:
//   0056b380  audio_stream_handle_validate_0056b380 (Run565, admitted bridges
//             SECTA; uint32 __cdecl(uint32 handle, uint32* object_out,
//             uint32* original_out); returns nonzero on invalid handle/tag).
//   005bd978  stream_source_file_005bd978[19] (Run629/Run1985, admitted
//             bridges SECT4; PE .rdata "\\real\\cmn\\stream.c", stored into
//             005deb74 by every failure path).
// New read-only .rdata string cells with no prior C++ owner found in the
// admitted closure (Ghidra exposes only raw bytes):
//   005bda74  stream_err_setfilter_invalid_handle_005bda74[42]
//             ("STREAM_setfilter - invalid stream handle\n"), line 0x437
//   005bda44  stream_err_setfilter_last_filter_null_005bda44[45]
//             ("STREAM_setfilter - last filter must be null\n"), line 0x443
//   005bda1c  stream_err_setfilter_invalid_tap_number_005bda1c[39]
//             ("STREAM_setfilter - invalid tap number\n"), line 0x44a
//   005bd9e4  stream_err_setfilter_not_idle_005bd9e4[54]
//             ("STREAM_setfilter - stream must be idle to set filter\n"),
//             line 0x450
//   005bd9b8  stream_err_setfilter_invalid_filter_005bd9b8[42]
//             ("STREAM_setfilter - invalid filter number\n"), line 0x43d
// Recorded data-cell owner conflicts:
//   005deb74/005deb78 carry multiple historical probe/typed aliases listed
//             above; all are views of the canonical shared_runtime_word cells.
//   005debf0 canonical files.hpp pointer slot vs file_diagnostic_00565340 in
//             window_scheduler.hpp/files.cpp: one pointer cell.
//   005bda74/005bda44/005bda1c/005bd9e4/005bd9b8 are new string cells with no
//             prior C++ owner or conflicting spelling.
// Unowned direct callees admission would expose: none. 0056b380 is provided by
// the admitted bridges library; the diagnostic handler call is indirect
// through the canonical pointer cell.
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/shared_runtime_globals.hpp"
namespace porsche {
extern const char stream_source_file_005bd978[19];
extern const char stream_err_setfilter_invalid_handle_005bda74[42];
extern const char stream_err_setfilter_last_filter_null_005bda44[45];
extern const char stream_err_setfilter_invalid_tap_number_005bda1c[39];
extern const char stream_err_setfilter_not_idle_005bd9e4[54];
extern const char stream_err_setfilter_invalid_filter_005bd9b8[42];

std::uint32_t __cdecl audio_stream_handle_validate_0056b380(
    std::uint32_t handle, std::uint32_t* object_out,
    std::uint32_t* original_out);
}
