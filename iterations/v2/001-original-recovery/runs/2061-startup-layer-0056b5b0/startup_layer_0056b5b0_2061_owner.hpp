// Owner declarations for Run2061 (body 0056b5b0).
// Requested exact spelling in build-2036.log:
//   ?sink_0056b5b0@porsche@@YAIII@Z
//   (unsigned int __cdecl porsche::sink_0056b5b0(unsigned int, unsigned int))
// The 134-byte body has two caller-cleaned stack arguments (plain RET), no
// ECX receiver, and returns a pointer/zero in EAX. Arg1 is a 32-bit stream
// handle value passed to 0056b380; validation rewrites the stack copy at
// [esp+8] with the tagged object pointer. Arg2 is a 1-based 16-byte tap-record
// index. This matches Run1733's declaration
//   std::uint32_t __cdecl sink_0056b5b0(std::uint32_t a, std::uint32_t b);
// exactly; no ABI correction and no caller declaration needs alignment.
// Canonical porsche/ declarations reused:
//   005deb74  porsche/shared_runtime_globals.hpp shared_runtime_word_005deb74
//             (uint32 storage; admitted original-lib definition; aliases in
//             that header: application_diagnostic_source_005deb74,
//             render_error_file_005deb74, class_error_file_005deb74,
//             diagnostic_file_005deb74()/_set() are views of the same word).
//   005deb78  porsche/shared_runtime_globals.hpp shared_runtime_word_005deb78
//             (uint32 storage; admitted original-lib definition; aliases:
//             application_diagnostic_line_005deb78,
//             diagnostic_line_005deb78, render_error_line_005deb78,
//             class_error_line_005deb78).
//   005debf0  porsche/files.hpp diagnostic_handler_005debf0
//             (void (__cdecl*)(const char*); admitted original-lib SECT4
//             definition; files.cpp assigns file_diagnostic_00565340;
//             window_scheduler.hpp also names the callable file_diagnostic_
//             00565340, one pointer-cell owner with an alternate spelling).
// Existing run-owned owners reused:
//   005bd978  stream_source_file_005bd978[19] (Run629/Run1985, admitted
//             bridges SECT4; PE .rdata "\\real\\cmn\\stream.c", stored into
//             005deb74 by both failure paths).
//   0056b380  audio_stream_handle_validate_0056b380 (Run565, admitted bridges
//             SECTA; uint32 __cdecl(uint32 handle, uint32* object_out,
//             uint32* original_out); returns nonzero on invalid handle/tag,
//             else writes *original_out=handle and *object_out=dword[handle]).
// New read-only data cells with no prior C++ owner found in the admitted
// closure (Ghidra only exposes raw .rdata bytes):
//   005bdb7c  stream_err_invalid_stream_handle_005bdb7c[42]
//             ("STREAM_taphandle - invalid stream handle\n", 41 chars + NUL),
//             passed to diagnostic_handler_005debf0 with line 0x58e (1422).
//   005bdb54  stream_err_invalid_tap_number_005bdb54[39]
//             ("STREAM_taphandle - invalid tap number\n", 38 chars + NUL),
//             passed to diagnostic_handler_005debf0 with line 0x594 (1428).
// Recorded data-cell owner conflicts:
//   005deb74/005deb78 have multiple historical probe/typed aliases (listed
//             above) that all view the canonical shared_runtime_word storage;
//             no competing storage is defined here.
//   005debf0 canonical files.hpp handler slot vs the file_diagnostic_00565340
//             spelling in window_scheduler.hpp/files.cpp: one pointer cell.
//   005bdb7c/005bdb54 new string owner cells; no prior C++ definition exists.
// Unowned direct callees admission would expose: none. 0056b380 is provided
// by the admitted bridges library; the indirect call goes through the
// canonical diagnostic_handler_005debf0 pointer cell.
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/shared_runtime_globals.hpp"
namespace porsche {
extern const char stream_source_file_005bd978[19];
extern const char stream_err_invalid_stream_handle_005bdb7c[42];
extern const char stream_err_invalid_tap_number_005bdb54[39];

std::uint32_t __cdecl audio_stream_handle_validate_0056b380(
    std::uint32_t handle, std::uint32_t* object_out,
    std::uint32_t* original_out);
}
