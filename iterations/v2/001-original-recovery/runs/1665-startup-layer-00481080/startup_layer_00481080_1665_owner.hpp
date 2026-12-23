// Owner declarations for Run1665 (boundary of 00481080).
// No absolute data cells are referenced by this body.
// Callees:
//   0059ddd0  canonical tree provider Run1161 child_0059ddd0
//             (int __cdecl(const char*)); no porsche/ header exists.
//   0059d8e0  canonical porsche/game_setup.hpp game_setup_resource_file_open_0059d8e0
//             (void* __cdecl(const char*, std::uint32_t)); alternates in the
//             tree: porsche/splash_progress.hpp splash_progress_load_resource_0059d8e0
//             and Run313 core resource_open_0059d8e0, same ABI.
//   00531f90  canonical porsche/fe_stream.hpp free_00531f90
//             (std::uint32_t __cdecl(void*)); alternates in headers:
//             splash_progress_free_00531f90, application_core_effect_00531f90.
#pragma once
#include <cstdint>
namespace porsche {
int __cdecl child_0059ddd0(const char* name);
}
