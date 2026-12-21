// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
namespace porsche {
extern const char link_decode_file[];
extern const char link_decode_message[];
std::uint32_t __cdecl audio_backend_stream_parse_00595740(void*,int*,void*,std::uint32_t);
int __cdecl audio_backend_stream_read_005956b0(void* packet);
}
