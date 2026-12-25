// Corrected bulk data pass v2: aliases, scalar/pointer/string definitions.
#include <windows.h>
#include <cstdint>
#include "porsche/application_heap_state.hpp"

namespace porsche {
std::uint32_t (__stdcall* get_module_handle_import_005b2138)(const char*) =
    reinterpret_cast<std::uint32_t (__stdcall*)(const char*)>(&::GetModuleHandleA);
extern const char input_error_string_005bb310[] = "INPUT_init - Error initializing\x0a";
extern const unsigned int lod_weight_table_005cc700[7] = { 0u, 1u, 2u, 4u, 8u, 16u, 32u };
extern const unsigned int lod_inverse_table_005cc71c[7] = { 32u, 32u, 16u, 8u, 4u, 2u, 1u };
extern const unsigned int lod_scale_table_005cc738[7] = { 0u, 1065353216u, 1056964608u, 1048576000u, 1040187392u, 1031798784u, 1023410176u };
extern const unsigned int lod_mask_table_005cc754[7] = { 63u, 31u, 15u, 7u, 3u, 1u, 0u };
extern const std::int8_t lod_index_table_005cc770[80] = { 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 3, 3, 3, 3, 3, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 5, 5, 5, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 6, 6, 6, 6, 6, 6, 5, 5, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4 };
extern const unsigned int lod_default_bits_005cc718 = 0x20u;
extern const unsigned int lod_default_one_005cc734 = 1u;
extern const unsigned int lod_default_scale_bits_005cc750 = 0x3d000000u;
}
