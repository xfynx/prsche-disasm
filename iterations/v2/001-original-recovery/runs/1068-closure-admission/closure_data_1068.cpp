// Data owners for the 004690f0 closure admission.
// 006bd97c is loader-zero (indirect exit callback slot, 4 bytes).
// 00613e04 is the two-entry table iterated as 00613e04..00613e0c by Run1039.
// 005e4fe8 holds 005e3e18 in the original .data - the address of the canonical
// ApplicationHeapContexts object. Every consumer only reads this cell, so it is
// initialized to that object's address; a canonical field view is still needed
// and this duplicate cell must not be written.
#include <cstdint>
#include "porsche/application_heap_state.hpp"

namespace porsche {
int sim_exit_callback_006bd97c = 0;
void* startup_context_table_owner_00613e04[2] = {nullptr, nullptr};
void* heap_manager_005e4fe8 = &application_heap_contexts;
}
