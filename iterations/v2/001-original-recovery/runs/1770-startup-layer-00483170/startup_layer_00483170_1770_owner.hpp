// Owner declarations for Run1770 (boundary of 00483170).
// Requested ?sink_00483170@porsche@@YAXPAX@Z matches the body: cdecl with one
// stack pointer argument (caller cleans, plain ret), ECX/EDX ignored, void
// return. The body reads world_registry_00628bd4; if non-null it returns
// without changes. Otherwise it allocates a 0x14-byte node through
// startup_network_allocate_0059ef90, stores the stack arg at [node] and zero
// at [node+0xc], allocates 0xc bytes through the same allocator (zeroing three
// dwords when it succeeds, else storing null at [node+8]), sets [node+0xc]=0,
// allocates 0x4b0 bytes through application_allocate_array_0059eff0, stores
// the result at [node+0x10] and publishes node at world_registry_00628bd4.
// If the 0x14 allocation fails it stores zero at world_registry_00628bd4.
// Canonical porsche/ declarations reused:
//   porsche/application_alloc.hpp:
//     0059ef90  startup_network_allocate_0059ef90 (void* __cdecl(uint32);
//               admitted definition in source/recovered/Porsche.exe/
//               application_alloc.cpp. Conflicts: render_allocate_0059ef90
//               (porsche/render_startup.hpp), render_display_allocate_0059ef90
//               (porsche/render_display.hpp), application_core_effect_0059ef90
//               (porsche/application_context_core_candidate.hpp), and the
//               same-spelling startup_services.hpp declaration)
//     0059eff0  application_allocate_array_0059eff0 (void* __cdecl(uint32);
//               admitted definition in application_alloc.cpp; no conflicting
//               owner found)
// Data cell:
//   00628bd4  canonical admitted owner world_registry_00628bd4 (void*; Run1570
//             and admitted Run1574 data owner; declared by Run1372/Run1397).
//             No conflicting owner found.
// No unowned callees and no new data cells.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern void* world_registry_00628bd4;
}
