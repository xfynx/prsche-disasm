// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/heap.hpp"
namespace porsche {
std::uint32_t __cdecl tiny_bswap_00595560(std::uint32_t);
std::uint32_t __cdecl tiny_bswap2_00595930(std::uint32_t);
void __cdecl audio_backend_stream_sync_00595950(void*, std::uint32_t);
void __cdecl audio_backend_stream_accept_00595b50(void*, void*);
void __cdecl audio_backend_stream_release_00595b10(void*);
IoNode* __cdecl io_node_at_00580d40(IoList*, std::uint32_t);
void __cdecl io_dispatch_message_00586e70(void*, void*, std::uint32_t);
extern std::uint32_t startup_network_timeout_005df6a8;
std::uint32_t __cdecl audio_backend_stream_parse_00595740(void*, int*, void*, std::uint32_t);
}
