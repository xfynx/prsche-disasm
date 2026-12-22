// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/formatter_lowio.hpp"
#include "porsche/formatter_output.hpp"
#include "porsche/formatter_cleanup.hpp"
namespace porsche {
extern std::uint32_t crt_default_mode_006b0054;
extern std::uint32_t crt_umask_006afca8;
extern void* import_CreateFileA_005b21fc;
extern std::uint32_t (__stdcall* get_last_error_005b213c)();
extern void* import_GetFileType_005b20e0;
extern void* import_CloseHandle_005b2164;
int __cdecl crt_close_005a7568(std::uint32_t);
int __cdecl child_005a78eb(std::uint32_t, void*, std::uint32_t);
int __cdecl child_005ae591(std::uint32_t, std::int32_t);
int __cdecl child_005ad2ea(const char* path, int oflag, int shflag, int pmode);
}
