// Corrected bulk data pass v2: aliases, scalar/pointer/string definitions.
#include <cstdint>
#include "porsche/application_heap_state.hpp"


namespace porsche {
std::uint32_t data_00657da0 = 0;
}

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>

namespace porsche {
void (__stdcall* global_memory_status_005b2140)(void*) =
    reinterpret_cast<void (__stdcall*)(void*)>(&::GlobalMemoryStatus);
}
