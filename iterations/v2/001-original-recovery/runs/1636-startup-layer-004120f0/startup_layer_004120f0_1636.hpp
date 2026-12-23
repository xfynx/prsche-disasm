// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl sink_005338d0(int);
extern std::uint32_t frame_control_enabled_005e940c;
extern std::uint32_t frame_control_index_005e9410;
struct FrameControlIndexTuple_400 { std::int16_t slot_00;
std::int16_t slot_02;
std::int16_t slot_04;
std::int16_t slot_06;
};
extern FrameControlIndexTuple_400 frame_control_table_005e9420[4];
unsigned int __fastcall callee_004120f0(void*, void*);
}
