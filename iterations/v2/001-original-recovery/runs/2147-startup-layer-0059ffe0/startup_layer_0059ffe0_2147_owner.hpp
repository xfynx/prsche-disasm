// Owner declarations for Run2147 (boundary of 0059ffe0).
// Requested exact symbol in build-2135.log:
//   ?sink_0059ffe0@porsche@@YIIPAX00@Z
//   (unsigned int __fastcall porsche::sink_0059ffe0(void*, void*, void*))
// The 254-byte body 0059ffe0..005a00dd is thiscall-shaped fastcall: ECX is
// the receiver `self`, EDX is ignored, one stack pointer argument `range` is
// consumed by ret 4, and EAX carries the AL boolean result (0 or 1; the upper
// EAX bits are stale pointer-derived bits on both return kinds). The requested
// fastcall ABI matches the body and the existing Run1692/Run1696/Run1699
// caller declarations exactly; no caller declaration needs alignment.
//
// Reused provided callees (both defined in the admitted entry-289 library):
//   005a1a40 context_move_005a1a40(void*, const void*, std::uint32_t)
//            canonical porsche/context_services.hpp; cdecl three stack args,
//            plain ret, returns destination pointer in EAX (SECT4).
//   00472860 context_string_insert_00472860(void*, void*, const char*,
//                                             const char*)
//            fastcall ECX=range string object, EDX ignored, two stack pointer
//            args, ret 8, returns self in EAX (Run652 provider SECT6).
//            Conflict recorded: porsche/application_context_core_candidate.hpp
//            declares void __cdecl application_core_effect_00472860(
//            ApplicationCoreCallState&) for the same VA; the body's call site
//            sets ECX=range and pushes two pointer args after setting up an
//            object with begin/current/end words, matching Run652's
//            context_string_insert_00472860, not the cdecl candidate spelling.
//
// Unowned direct callees exposed on admission: none. No absolute data cells;
// receiver fields +4/+0x10/+0x14 and caller node/range objects are caller
// memory. No data-cell owner conflicts, no 3DNow!, no external handler jump,
// no mid-function entry and no internal overlap.
#pragma once
#include <cstdint>
#include "porsche/context_services.hpp"
namespace porsche {
void* __fastcall context_string_insert_00472860(void* self, void* unused_edx,
    const char* first, const char* last);
}
