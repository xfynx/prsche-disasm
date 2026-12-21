// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/network_workers_members.hpp"
#include "porsche/network_transport.hpp"
#include "porsche/heap.hpp"
namespace porsche {
std::uint32_t __cdecl tiny_bswap_00595560(std::uint32_t);
std::uint32_t __cdecl tiny_bswap2_00595930(std::uint32_t);
void __cdecl audio_backend_stream_header_00595d10(void* buffer, void* link, void* data, std::uint32_t length, int reliable);
}
