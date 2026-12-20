// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/resource_leaf.hpp"
namespace porsche {
std::int32_t __cdecl resource_leaf_callback_00561ce0(std::uint32_t group, void* context);
void* __cdecl file_open_00561ca0(const char* path, std::uint32_t flags);
}
