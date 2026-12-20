// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/formatter_output.hpp"
namespace porsche {
extern std::int32_t crt_fmode_006b002c;
int __cdecl crt_sopen_005ad2ea(const char* path, int oflag, int shflag, int pmode);
void* __cdecl callee_005a9b90(const char* path, const char* mode, int share, void* file);
}
