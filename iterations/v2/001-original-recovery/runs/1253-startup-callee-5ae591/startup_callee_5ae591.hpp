// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/formatter_output.hpp"
#include "porsche/formatter_crt_runtime.hpp"
#include "porsche/formatter_lowio.hpp"
#include "porsche/render_loader.hpp"
namespace porsche {
void __cdecl child_005a1e90();
std::int32_t __cdecl crt_setmode_005aea10(std::uint32_t,std::uint32_t);
extern void* import_SetEndOfFile_005b2240;
extern std::uint32_t (__stdcall* get_last_error_005b213c)();
int __cdecl child_005ae591(std::uint32_t fd, std::int32_t size);
}
