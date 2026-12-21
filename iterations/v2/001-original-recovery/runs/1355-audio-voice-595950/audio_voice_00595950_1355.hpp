// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/file_worker.hpp"
#include "porsche/file_events.hpp"
namespace porsche {
std::uint32_t __cdecl tiny_bswap2_00595930(std::uint32_t);
std::uint32_t __cdecl audio_probe_clock_0053c2e0();
void __cdecl audio_backend_stream_position_00595aa0(void*, void*);
void __cdecl audio_backend_stream_sync_00595950(void* state, std::uint32_t sequence);
}
