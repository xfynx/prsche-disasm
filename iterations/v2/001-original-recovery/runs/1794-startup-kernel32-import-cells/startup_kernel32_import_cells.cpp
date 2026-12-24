#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstdint>

// Reconstructed Kernel32 IAT slots for the measured chain.  The original
// Porsche.exe imports the functions into these cells (005b2178
// MultiByteToWideChar, 005b21f4 ReadFile); recovered bodies call through the
// data cells, so the cells are defined here with the imported addresses.
namespace porsche {

int (__stdcall* formatter_locale_to_wide_005b2178)(
    std::uint32_t codepage, std::uint32_t flags, const char* input, int count,
    std::uint16_t* output, int capacity) =
    reinterpret_cast<int (__stdcall*)(std::uint32_t, std::uint32_t, const char*, int,
                                      std::uint16_t*, int)>(&::MultiByteToWideChar);

std::uint32_t (__stdcall* read_file_005b21f4)(
    void* handle, void* buffer, std::uint32_t count, std::uint32_t* read,
    void* overlapped) =
    reinterpret_cast<std::uint32_t (__stdcall*)(void*, void*, std::uint32_t,
                                                std::uint32_t*, void*)>(&::ReadFile);

}
