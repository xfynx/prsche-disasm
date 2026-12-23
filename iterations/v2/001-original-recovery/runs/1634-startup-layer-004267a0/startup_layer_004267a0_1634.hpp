// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
unsigned int __cdecl sink_0041e540();
unsigned int __cdecl sink_0041e590();
unsigned int __cdecl sink_0041e2b0();
extern std::uint32_t data_00657de4[0x400];
struct FrameVector_400 { std::uint32_t begin;
std::uint32_t end;
};
extern FrameVector_400* frame_callback_vector_0060c9f4;
unsigned int __fastcall callee_004267a0(void*, void*);
}
