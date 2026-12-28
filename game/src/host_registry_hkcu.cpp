// Host registry bridge. The recovered render settings registry
// (render_registry.cpp) stores its values under HKLM\SOFTWARE\EA SPORTS\...,
// which the original installer/3DSetup created with admin rights. On a
// machine without those keys the game cannot create them (HKLM write needs
// elevation), so every settings read fails and the display configuration
// falls back to garbage. render_registry_bind_api is the code's own seam for
// injecting a registry implementation; this host bridge mirrors the HKLM
// subkey path under HKCU instead, which needs no elevation and preserves the
// original key layout, value names and semantics. The game then creates and
// reads its own defaults exactly as a per-user original install would.
#include <windows.h>
#include <cstdint>

namespace porsche {
struct RenderRegistryApi;
void __cdecl render_registry_bind_api(const RenderRegistryApi* api);

namespace {
constexpr std::uint32_t kHklm = 0x80000002u;
constexpr std::uint32_t kHkcu = 0x80000001u;

std::uint32_t mirror_root(std::uint32_t root) {
    return root == kHklm ? kHkcu : root;
}

std::int32_t __stdcall hkcu_open_key_ex_a(std::uint32_t root, const char* path,
    std::uint32_t reserved, std::uint32_t access, std::uint32_t* result) {
    return static_cast<std::int32_t>(::RegOpenKeyExA(
        reinterpret_cast<HKEY>(mirror_root(root)), path, reserved, access,
        reinterpret_cast<PHKEY>(result)));
}
std::int32_t __stdcall hkcu_create_key_a(std::uint32_t root, const char* path,
    std::uint32_t* result) {
    return static_cast<std::int32_t>(::RegCreateKeyA(
        reinterpret_cast<HKEY>(mirror_root(root)), path,
        reinterpret_cast<PHKEY>(result)));
}
std::int32_t __stdcall hkcu_close_key(std::uint32_t key) {
    return static_cast<std::int32_t>(
        ::RegCloseKey(reinterpret_cast<HKEY>(key)));
}
std::int32_t __stdcall hkcu_query_value_ex_a(std::uint32_t key, const char* name,
    std::uint32_t* reserved, std::uint32_t* type, std::uint8_t* data,
    std::uint32_t* bytes) {
    return static_cast<std::int32_t>(::RegQueryValueExA(
        reinterpret_cast<HKEY>(key), name,
        reinterpret_cast<LPDWORD>(reserved), reinterpret_cast<LPDWORD>(type),
        data, reinterpret_cast<LPDWORD>(bytes)));
}
std::int32_t __stdcall hkcu_set_value_ex_a(std::uint32_t key, const char* name,
    std::uint32_t reserved, std::uint32_t type, const std::uint8_t* data,
    std::uint32_t bytes) {
    return static_cast<std::int32_t>(::RegSetValueExA(
        reinterpret_cast<HKEY>(key), name, reserved, type, data, bytes));
}

// Must match render_registry.hpp RenderRegistryApi member order.
struct HostRegistryApi {
    std::int32_t (__stdcall *open_key_ex_a)(std::uint32_t, const char*,
        std::uint32_t, std::uint32_t, std::uint32_t*);
    std::int32_t (__stdcall *create_key_a)(std::uint32_t, const char*,
        std::uint32_t*);
    std::int32_t (__stdcall *close_key)(std::uint32_t);
    std::int32_t (__stdcall *query_value_ex_a)(std::uint32_t, const char*,
        std::uint32_t*, std::uint32_t*, std::uint8_t*, std::uint32_t*);
    std::int32_t (__stdcall *set_value_ex_a)(std::uint32_t, const char*,
        std::uint32_t, std::uint32_t, const std::uint8_t*, std::uint32_t);
};
const HostRegistryApi kHkcuApi{
    hkcu_open_key_ex_a, hkcu_create_key_a, hkcu_close_key,
    hkcu_query_value_ex_a, hkcu_set_value_ex_a};
}  // namespace

void host_bind_hkcu_registry();
void host_bind_hkcu_registry() {
    render_registry_bind_api(reinterpret_cast<const RenderRegistryApi*>(&kHkcuApi));
}
}  // namespace porsche
