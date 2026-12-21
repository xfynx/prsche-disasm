// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/file_events.hpp"
namespace porsche {
std::uint32_t __cdecl tiny_bswap2_00595930(std::uint32_t);
IoNode* __cdecl io_node_at_00580d40(IoList*, std::uint32_t);
void __cdecl audio_backend_stream_accept_00595b50(void* connection, void* packet);
}
