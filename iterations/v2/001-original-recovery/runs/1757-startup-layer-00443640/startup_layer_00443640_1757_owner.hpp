// Owner declarations for Run1757 (boundary of 00443640).
// Requested ?sink_00443640@porsche@@YAIXZ matches the declared ABI: cdecl
// with no stack arguments (plain ret), 32-bit unsigned result in EAX. The body
// pushes ESI, walks a linked list from the global head, calls the virtual
// method at vtable slot +0x20 for each node, and returns the EAX value left by
// the last virtual call (or the entry EAX when the list is empty).
// State:
//   006115f0  startup_list_head_006115f0 (void*; canonical declaration in
//             Run1259 startup_callee_4414c0.hpp, definition in Run1718/Run1737
//             startup_data_corrected.cpp; single owner, no conflict)
// The virtual call target at [vtable+0x20] is supplied by the fixture as
// proof-only transport; it is not a direct relocation and is not owned here.
// No direct callees and no new data cells.
#pragma once
#include <cstdint>
namespace porsche {
extern void* startup_list_head_006115f0;
}
