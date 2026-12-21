// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
namespace porsche {
void __cdecl audio_alloca_probe_005a1e90();
void __cdecl audio_backend_stream_header_00595d10(void*,void*,void*,std::uint32_t,int);
int __cdecl audio_backend_stream_lock_00595eb0(void*,void*);
void __cdecl audio_backend_stream_position_00595aa0(void*,void*);
int __cdecl audio_backend_stream_send_00595c40(void* context, void* data, std::uint32_t length);
}
