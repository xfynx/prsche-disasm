// Host CRT environment builder. The original CRT startup (005a2d1a ->
// 005a91bf setenvp, unrecovered) builds crt_environ_006afcc8 from the process
// environment block so the recovered CRT getenv
// (application_diagnostic_environment_005a3050 -> 005a3071) can serve
// variables such as THRASH_DRIVERNAME. This host step reproduces that
// construction with the recovered CRT allocator: each entry is a
// heap-owned "NAME=value" copy, the array is null-terminated, and entries
// whose name begins with '=' are skipped, matching the original setenvp
// behavior.
#include <windows.h>
#include <cstdint>

namespace porsche {
extern std::uint32_t crt_env_initialized_006c1528;
extern char** crt_environ_006afcc8;
void* __cdecl exit_registry_malloc_005a3be5(std::uint32_t bytes);

void host_build_crt_environment();
void host_build_crt_environment() {
    if (crt_env_initialized_006c1528 != 0u || crt_environ_006afcc8 != nullptr) {
        return;
    }
    const char* block = ::GetEnvironmentStringsA();
    if (!block) return;
    char* const block_base = const_cast<char*>(block);

    std::uint32_t count = 0u;
    const char* cursor = block;
    while (*cursor != '\0') {
        const std::uint32_t length = static_cast<std::uint32_t>(
            lstrlenA(cursor)) + 1u;
        if (cursor[0] != '=') ++count;
        cursor += length;
    }
    if (count == 0u) {
        ::FreeEnvironmentStringsA(block_base);
        return;
    }

    char** table = static_cast<char**>(
        exit_registry_malloc_005a3be5((count + 1u) * 4u));
    if (!table) {
        ::FreeEnvironmentStringsA(block_base);
        return;
    }
    std::uint32_t index = 0u;
    cursor = block;
    while (*cursor != '\0' && index < count) {
        const std::uint32_t length = static_cast<std::uint32_t>(
            lstrlenA(cursor)) + 1u;
        if (cursor[0] != '=') {
            char* copy = static_cast<char*>(
                exit_registry_malloc_005a3be5(length));
            if (copy) {
                for (std::uint32_t i = 0u; i < length; ++i) copy[i] = cursor[i];
                table[index++] = copy;
            }
        }
        cursor += length;
    }
    table[index] = nullptr;
    crt_environ_006afcc8 = table;
    crt_env_initialized_006c1528 = 1u;
    ::FreeEnvironmentStringsA(block_base);
}
}  // namespace porsche
