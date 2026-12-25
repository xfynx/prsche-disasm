// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
struct StartupTag_1644 { unsigned char bytes[256]; };
extern void* heap_manager_005e4fe8;
extern std::uint32_t* startup_heap_selector_005e4fec;
extern StartupTag_1644 startup_tag_005cbdb4;
void* __fastcall sink_00489010(void* self, void* unused_edx, std::uint32_t capacity, std::uint32_t old_begin, std::uint32_t old_end);
}
