// Owner declarations for Run2060 (boundary of 00424390).
// Requested exact symbol in build-2036.log:
//   ?sink_00424390@porsche@@YIXPAX0PBX@Z
//   (void __fastcall porsche::sink_00424390(void*, void*, void const*))
// The 133-byte body at 00424390..00424414 matches that ABI: ECX is the
// receiver (a 0x1c-byte constructed value), EDX is ignored, one stack pointer
// is consumed with RET 4, and EAX returns the receiver although the requested
// return type is void. The body reads parent->0 and parent->4 as a source
// range, computes length+1, allocates length+1 bytes via
// application_context_member_storage_004211d0(count, 0) when the wrapped
// count is neither zero nor above 0xfffffffe, sets the receiver range fields
// to the allocated block, copies the source range through
// context_move_005a1a40, relocates the end pointer by (destination - source),
// writes a NUL byte at the relocated end, and copies the 16 bytes at parent+
// 0xc to receiver+0xc. No caller declaration needs alignment: Run1777 declares
// the same spelling and ABI and marks it transport-only.
//
// Reused canonical porsche/ declarations:
//   004211d0 application_context_member_storage_004211d0(uint32,uint32) __cdecl
//            returns void* (porsche/application_context_base.hpp, admitted
//            porsche_original.lib SECT6). Owner conflict: scene_slot_object_
//            004211d0 at the same VA is defined in
//            porsche_game_entry_bridges.lib (entry-289 SECT9) and used by
//            Run702/Run706; the call site passes (byte count, mode 0), matching
//            both ABIs, and this packet reuses the canonical context declaration.
//   005a1a40 context_move_005a1a40(void*, const void*, uint32) __cdecl returns
//            void* (porsche/context_services.hpp, admitted
//            porsche_original.lib SECT4)
// No data cells and no unowned callees: admission would expose no new symbol.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/context_services.hpp"
