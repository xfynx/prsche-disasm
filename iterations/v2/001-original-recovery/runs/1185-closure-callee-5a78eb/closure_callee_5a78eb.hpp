// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/formatter_lowio.hpp"
#include "porsche/formatter_output.hpp"
#include "porsche/formatter_cleanup.hpp"
namespace porsche {
extern std::uint32_t (__stdcall* read_file_005b21f4)(void*,void*,std::uint32_t,std::uint32_t*,void*);
extern std::uint32_t (__stdcall* get_last_error_005b213c)();
std::int32_t __cdecl child_005a78eb(std::uint32_t fd, const void* buffer, std::uint32_t length);
}
