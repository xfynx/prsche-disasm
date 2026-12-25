// Owner declarations for Run2052 (body 0053ebd0).
// Requested exact spelling in build-2035b.log:
//   ?callee_0053ebd0@porsche@@YAMPAXI@Z
//   (float __cdecl porsche::callee_0053ebd0(void*, unsigned int))
// The 204-byte body reads argument 1 at [esp+4] (context) and argument 2 at
// [esp+8] (state), returns binary32 in ST(0), ends in plain RET (caller cleans
// 8 bytes), and takes no ECX/EDX receiver input; the invalid path returns the
// saved incoming ECX bits as float. Matches Run2016's caller declaration
// exactly; no ABI correction.
// No canonical porsche/ declaration exists for this VA.
// Existing data/callback owners reused (exact spellings):
//   005bbb08 fontattr_source_path_005bbb08 (const char[21] = "\real\cmn\fontattr.c";
//            new .rdata owner Run2016, reused)
//   005deb74 shared_runtime_word_005deb74 (uint32; porsche/shared_runtime_globals.hpp)
//   005deb78 shared_runtime_word_005deb78 (uint32; porsche/shared_runtime_globals.hpp)
//   005debf0 diagnostic_handler_005debf0 (void (__cdecl*)(const char*);
//            porsche/files.hpp pointer cell)
// New read-only .rdata cell owned by this packet (exact PE bytes):
//   005bbb8c font_getstatef_invalid_state_005bbb8c[35] =
//            "FONT_getstatef - Invalid state %d\n"
// Proof-only original dispatch tables (consumed only by the original bytes; no
// production table owner is claimed):
//   0053ecc8 23-byte dispatch map [00 01 02 03 0a x13 04 05 06 07 08 09]
//   0053ec9c 11-dword jump table pointing to 0053ebf8..0053ec73
// The recovered C++ translation uses an explicit compare dispatch over the same
// case bodies; the fixture relocates copies of both tables for the original
// oracle. The body's only indirect callee is [diagnostic_handler_005debf0],
// called as cdecl with one pushed message pointer (caller cleans 4 bytes);
// fixture endpoint returns deterministic EAX.
#pragma once
#include <cstdint>
#include "porsche/shared_runtime_globals.hpp"
#include "porsche/files.hpp"
namespace porsche {
extern const char fontattr_source_path_005bbb08[21];
extern const char font_getstatef_invalid_state_005bbb8c[35];
}
