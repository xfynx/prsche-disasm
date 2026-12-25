// Owner declarations for Run2156 (boundary of 005af440).
// Requested exact symbol in build-2135.log:
//   ?sink_005af440@porsche@@YAPADPAD@Z
//   (char* __cdecl porsche::sink_005af440(char*))
// Body 005af440..005af573 reads one stack arg [esp+4], uses plain ret and
// returns the input pointer in EAX. Existing caller declaration in Run1699
// (startup_layer_0046ccb0_1699_owner.hpp) matches exactly; no alignment needed.
// No canonical porsche/ declaration exists for this VA.
// Canonical declarations reused from porsche/ headers:
//   porsche/formatter_text.hpp:
//     formatter_text_locale_006afd80, formatter_text_locale_writer_006c02e4,
//     formatter_text_locale_readers_006c02e8,
//     FormatterTextAtomic formatter_text_increment_005b2258,
//     FormatterTextAtomic formatter_text_decrement_005b2254,
//     formatter_text_map_005a7e05
//   porsche/exit_registry.hpp:
//     exit_registry_lock_api_005a4ba4, exit_registry_unlock_api_005a4c05,
//     exit_registry_malloc_005a3be5
//   porsche/formatter_crt_runtime.hpp: formatter_crt_free_005a3b9d
//   porsche/formatter_bootstrap.hpp: formatter_error_copy_005aa4e0
// Data-cell owner conflicts: none; all five cells resolve to their canonical
// formatter_text.hpp names/definitions (Run1137/Run160 etc.).
#pragma once
#include <cstdint>
#include "porsche/formatter_text.hpp"
#include "porsche/exit_registry.hpp"
#include "porsche/formatter_crt_runtime.hpp"
#include "porsche/formatter_bootstrap.hpp"
namespace porsche {
}
