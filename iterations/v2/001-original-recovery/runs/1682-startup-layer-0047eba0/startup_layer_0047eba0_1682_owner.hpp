// Owner declarations for Run1682 (boundary of 0047eba0).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (same VA also declared as render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_network_allocate
//             in other canonical headers; admitted original library defines
//             the porsche/fe_stream.hpp/application_alloc.hpp spelling)
//   00505810  porsche/context_services.hpp context_empty_range_00505810
//   00531ca0  porsche/fe_stream.hpp allocate_00531ca0
//             (admitted original library defines this spelling; conflict:
//             porsche/render_display.hpp render_display_buffer_alloc_00531ca0
//             with unsigned bytes is defined in recovered-links)
//   00531f90  porsche/fe_stream.hpp free_00531f90
//             (admitted original library defines this spelling; conflict:
//             porsche/splash_progress.hpp splash_progress_free_00531f90 is
//             defined in recovered-links)
//   005a2248  porsche/formatter_float_helpers.hpp formatter_float_lower_005a2248
//   00556640  porsche/install_paths.hpp install_paths_size_00556640
// Owned callee reused from Run649:
//   0059d9b0  resource_open_quiet_0059d9b0 (cdecl, two arguments)
// New read-only string cells with no prior owner found:
//   005d0444 ("objectDefs"), 005d01cc ("section:anim"),
//   005d01bc ("section:audio")
// Unowned callees with transport-only declarations (3 distinct):
//   0047dcf0 (ECX receiver, EDX second, two stack words, RET 8),
//   0047d6b0 (ECX receiver, EDX second, two stack words, RET 8),
//   0047d610 (cdecl one stack pointer, plain RET, returns pointer).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/context_services.hpp"
#include "porsche/fe_stream.hpp"
#include "porsche/formatter_float_helpers.hpp"
#include "porsche/install_paths.hpp"
namespace porsche {
extern const char data_005d0444[];
extern const char data_005d01cc[];
extern const char data_005d01bc[];

void* __cdecl resource_open_quiet_0059d9b0(const char* name, std::uint32_t flags);
void* __fastcall sink_0047dcf0(void* self, void* second, void* a, void* b);
void* __fastcall sink_0047d6b0(void* self, void* second, void* a, void* b);
void* __cdecl sink_0047d610(void* p);
}
