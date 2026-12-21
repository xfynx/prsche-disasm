// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/file_worker.hpp"
namespace porsche {
std::uint32_t __cdecl tiny_bswap_00595560(std::uint32_t);
int __cdecl audio_backend_stream_read_005956b0(void*);
std::uint32_t __cdecl io_dispatch_message_00586e70(void*, void*, std::uint32_t);
void __cdecl audio_voice_callback_005955a0(void*);
}
