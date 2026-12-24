// Owner declarations for Run1985 (boundary of 0056c7e0).
// Requested exact spelling in build-1966.log:
//   ?sink_0056c7e0@porsche@@YAII@Z
//   (unsigned int __cdecl porsche::sink_0056c7e0(unsigned int))
// The 95-byte body matches it: one caller-cleaned stack argument (plain ret),
// ECX/EDX ignored on entry, unsigned int result in EAX. The argument is used
// as an opaque stream handle/pointer by the callee boundary; keeping the
// requested mangled name preserves the exact ABI and spelling.
// Reused canonical porsche/ declarations:
//   005deb74  porsche/shared_runtime_globals.hpp shared_runtime_word_005deb74
//             (uint32 storage; single production owner shared_runtime_
//             globals.cpp; aliases in that header: application_diagnostic_
//             source_005deb74, render_error_file_005deb74, class_error_file_
//             005deb74, diagnostic_file_005deb74()/_set()).
//   005deb78  porsche/shared_runtime_globals.hpp shared_runtime_word_005deb78
//             (uint32 storage; aliases: application_diagnostic_line_005deb78,
//             diagnostic_line_005deb78, render_error_line_005deb78,
//             class_error_line_005deb78).
//   005debf0  porsche/files.hpp diagnostic_handler_005debf0
//             (void (__cdecl*)(const char*); PE .data initial value 00565340;
//             files.cpp assigns file_diagnostic_00565340; window_scheduler.hpp
//             notes that 00565340's address is held at 005debf0).
// Existing run-local owners reused (no porsche/ header):
//   0056b380  audio_stream_handle_validate_0056b380 (cdecl 3 args:
//             uint32 handle, uint32* object_out, uint32* original_out;
//             Run565 audio_codec_access_565.hpp/.cpp, registry
//             native-differential-verified; compiled as audio_codec_access_
//             565.cpp in build-1966.log). Behavior: returns 1 for null handle
//             or non-STRM tag; on success writes *original_out = handle and
//             *object_out = dword[handle] (the tagged object pointer) and
//             returns 0.
//   005bd978  stream_source_file_005bd978[19] (Run629 .rdata string
//             "\\real\\cmn\\stream.c", sha256 4a87a432224df5a492d35a98ba89
//             e025b801e4b1689c7d6555884b6d00829034; stored into 005deb74).
// New data owner (no prior C++ owner; Ghidra label
// s_STREAM_isendofstream_-_invalid_s_005bde98):
//   005bde98  stream_err_isendofstream_handle_005bde98[46], read-only
//             .rdata "STREAM_isendofstream - invalid stream handle\n" (45
//             chars + NUL), passed as the message pointer to
//             diagnostic_handler_005debf0.
// Data-cell owner conflicts recorded:
//   005deb74/005deb78 had duplicate historical native owners (Run076 traced
//             heap/display/renderer/file writers); canonical shared_runtime_
//             globals.cpp owner is used here, and the header aliases are views
//             of the same storage, not competing storage owners.
//   005debf0  canonical porsche/files.hpp handler slot; also named
//             file_diagnostic_00565340 as the callable value in window_
//             scheduler.hpp/files.cpp; one pointer cell owner.
//   0056b380  only the Run565 spelling was found in current headers/registry.
// No unowned direct callees: 0056b380 has a real Run565 native-differential-
// verified definition compiled into the admitted build. The indirect call
// through diagnostic_handler_005debf0 is a canonical pointer cell whose
// fixture endpoint is a logging stub.
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/shared_runtime_globals.hpp"
namespace porsche {
extern const char stream_err_isendofstream_handle_005bde98[46];
extern const char stream_source_file_005bd978[19];
std::uint32_t __cdecl audio_stream_handle_validate_0056b380(
    std::uint32_t handle, std::uint32_t* object, std::uint32_t* original);
}
