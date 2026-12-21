// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
namespace porsche {
IoNode* __cdecl io_find_00580ad0(IoList*,IoPredicate,std::uint32_t);
std::uint32_t __cdecl audio_probe_clock_0053c2e0();
void __cdecl audio_backend_stream_position_00595aa0(void* state, void* stream);
}
