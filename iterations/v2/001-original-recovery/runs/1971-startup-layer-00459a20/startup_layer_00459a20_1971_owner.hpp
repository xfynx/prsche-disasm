// Owner declarations for Run1971 (boundary of 00459a20).
// Requested exact symbol in build-1966.log:
//   ?callee_00459a20@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_00459a20(void*, void*))
// (Run1470/probe context also referred to this VA as a vtable sink; the exact
// build-1966 spelling is callee_00459a20 and is preserved.)
// The 75-byte body matches the two-argument __fastcall shape: ECX is an output
// pointer receiver, EDX is ignored and overwritten, there are no stack
// arguments and the body exits with a plain ret.
// Reused canonical declarations:
//   00627e18  runs/882-flare-cleanup-slots/flare_cleanup_slots_882.hpp
//             extern void* scene_flare_resource_00627e18 (Run882 owner).
//             Data-cell identity conflict recorded (Ghidra globals Run179):
//             int for consumers 00459630/00459950/004599e0/00459a20 versus
//             undefined4 for 00459600/0045d800. Same 4-byte pointer-shaped
//             storage; canonical C++ owner is void* scene_flare_resource_00627e18.
//   00657d9c  porsche/application_state.hpp application_state_006573e8,
//             word index (0x00657d9c - 0x006573e8)/4 = 0x9b4/4 = 0x26d.
//             Existing consumers Run668/Run885/Run913/Run986 access this same
//             cell through application_state_006573e8.word(0x00657d9c); the
//             canonical arena owns the storage, no new data owner or separate
//             alias is created and no competing C++ owner exists.
// No direct callees and no other data cells.
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
#include "flare_cleanup_slots_882.hpp"
