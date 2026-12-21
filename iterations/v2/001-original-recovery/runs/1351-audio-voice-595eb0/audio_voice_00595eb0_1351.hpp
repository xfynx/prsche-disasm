// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/file_events.hpp"
namespace porsche {
std::uint32_t __cdecl audio_backend_stream_field_00595f30(void*);
std::uint32_t __cdecl audio_backend_stream_convert_00595560(std::uint32_t);
std::uint32_t __cdecl audio_probe_clock_0053c2e0();
int __cdecl audio_backend_stream_lock_00595eb0(void* connection, void* packet);
}
