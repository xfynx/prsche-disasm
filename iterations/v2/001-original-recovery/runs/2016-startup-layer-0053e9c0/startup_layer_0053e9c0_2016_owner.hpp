// Owner declarations for Run2016 (body 0053e9c0).
// Requested exact spelling in build-1967.log:
//   ?callee_0053e9c0@porsche@@YAIPAXI@Z
//   (unsigned int __cdecl porsche::callee_0053e9c0(void*, unsigned int))
// The body reads context at [ebp+8] and state at [ebp+0xc], ends in a plain
// RET and returns uint32 in EAX, matching the requested symbol exactly. No
// canonical porsche/ declaration exists for this VA.
// Existing canonical data-cell owners reused:
//   005deb74 shared_runtime_word_005deb74 (porsche/shared_runtime_globals.hpp)
//   005deb78 shared_runtime_word_005deb78 (porsche/shared_runtime_globals.hpp)
//   005debf0 diagnostic_handler_005debf0 (porsche/files.hpp)
//   005b3e68 sky_blend_scale_005b3e68 (65536.0f, raw 00008047; canonical owner
//            is Run920 sky_select_blend_920.cpp, which replaces Frozen Run917).
//            OWNER CONFLICT RECORDED: Run917 sky_select_blend_917.cpp also
//            defines the same const float symbol and Run991 references it;
//            Run920 is the replacement provider and must be the sole admitted
//            owner. This packet uses the Run920 spelling and does not add an
//            owner.
// New read-only .rdata cells owned by this packet (exact PE bytes):
//   005bbb08 fontattr_source_path_005bbb08[21] = "\\real\\cmn\\fontattr.c"
//            (shared by 0053e5c0, 0053e890, 0053e9c0 and 0053ebd0; no prior
//            provider was found; future bodies must reuse this owner)
//   005bbb68 font_getstate_invalid_state_005bbb68[34] =
//            "FONT_getstate - Invalid state %d\n"
// The original 0053eb6c..0053ebcf jump table (25 dwords, raw PE bytes pinned in
// README) is consumed only by the original body bytes; the recovered C++
// translation uses an explicit compare dispatch, and the proof fixture builds
// the relocated table for the original oracle. No production table owner is
// claimed.
// Unowned direct callee that admission would expose:
//   0053ebd0 callee_0053ebd0 float __cdecl(void* context, uint32 state)
//            (plain RET; returns float in ST(0); 204-byte body at 0053ebd0)
#pragma once
#include <cstdint>
#include "porsche/shared_runtime_globals.hpp"
#include "porsche/files.hpp"
namespace porsche {
extern const float sky_blend_scale_005b3e68;
extern const char fontattr_source_path_005bbb08[21];
extern const char font_getstate_invalid_state_005bbb68[34];
float __cdecl callee_0053ebd0(void* context, std::uint32_t state);
}
