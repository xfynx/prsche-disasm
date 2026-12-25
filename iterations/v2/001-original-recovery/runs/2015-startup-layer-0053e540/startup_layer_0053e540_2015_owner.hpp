// Owner declarations for Run2015 (body 0053e540).
// Requested exact spelling in build-1967.log:
//   ?callee_0053e540@porsche@@YAXPAX@Z
//   (void __cdecl porsche::callee_0053e540(void*))
// The body reads [entry esp+4] (as [esp+8] after push esi) and ends in a plain
// RET with one cdecl stack argument, matching the requested symbol exactly.
// No canonical porsche/ declaration exists for this VA.
// Existing canonical data-cell owners reused:
//   005deb74 shared_runtime_word_005deb74 (porsche/shared_runtime_globals.hpp)
//   005deb78 shared_runtime_word_005deb78 (porsche/shared_runtime_globals.hpp)
//   005debf0 diagnostic_handler_005debf0 (porsche/files.hpp)
//   005dec08 render_service_ops_005dec08 (void* ops table pointer, 4B; Run837
//            window_render_ops_837.hpp is the defining provider)
// No conflicting owner found for these cells.
// New read-only .rdata strings owned by this packet (exact PE bytes, SHA-pinned
// in README):
//   005bba98 fontdraw_source_path_005bba98[28] = "\\real\\patch3\\cmn\\fontdraw.c"
//   005bbaec font_freemesh_null_message_005bbaec[27] = "FONT_freemesh - NULL mesh\n"
// The body has no direct calls. Indirect calls through ops+0x18 free the
// record's +8 pointer and the record. Unowned direct callees admission would
// expose: none.
#pragma once
#include <cstdint>
#include "porsche/shared_runtime_globals.hpp"
#include "porsche/files.hpp"
namespace porsche {
extern void* render_service_ops_005dec08;
extern const char fontdraw_source_path_005bba98[28];
extern const char font_freemesh_null_message_005bbaec[27];
}
