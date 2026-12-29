// Host entry for porsche_original_game_link.
// Replicates the original mainCRTStartup (005a2d1a) startup order using the
// recovered CRT providers: heap init (005a96fa), per-thread/lock init
// (005a53f5, which initializes locks 1/9/13/17 via 005a4b7b), lowio init
// (005a953e) and the exit-callback registry (005a2412, originally reached
// from 005a2441). Unrecovered argv/env startup steps (005a940c/005a91bf/
// 005a9106/005a90ae) remain boundaries; the command line reaches win_main
// through this entry unchanged.
#include "porsche/startup.hpp"
#include "porsche/startup_services.hpp"
#include "porsche/formatter_small_heap.hpp"
#include "porsche/formatter_crt_runtime.hpp"
#include "porsche/formatter_lowio.hpp"
#include "porsche/exit_registry.hpp"

#include <windows.h>

namespace porsche {
// game/src/host_transport_relocation.cpp: binds original-VA transport
// descriptor slots to host providers before any consumer runs.
void host_relocate_network_transport_tables();
// game/src/host_crt_environment.cpp: builds the recovered CRT environment
// table (original setenvp order) so getenv works before win_main.
void host_build_crt_environment();
// game/src/host_registry_hkcu.cpp: mirrors the game's HKLM settings key
// under HKCU so the original registry flow works without elevation.
void host_bind_hkcu_registry();
// game/src/host_render_surface_ops.cpp: fills the zeroed default render
// service table slots until their bodies are recovered.
void host_fill_render_surface_ops();
// game/src/host_registry_hkcu.cpp: seeds the requested display cells
// (00657a48/00657a4c) from "Thrash Resolution" until the original writer
// 00413cf0 is recovered.
void host_seed_display_request_cells();
// Original diagnostic mode cell 005e50b4 (run 390 owner, default 2 =
// modal MessageBox per report). The host selects the original mode 1
// (OutputDebugString only): the 1999 THRASH drivers emit a "Change: Bad
// display mode" diagnostic on this host's later window-message
// revalidation, and the modal report freezes the game thread although the
// display mode was already applied. Mode 1 keeps every diagnostic visible
// in the debug stream without blocking.
extern std::int32_t startup_diagnostic_mode_005e50b4;
}

int WINAPI WinMain(HINSTANCE instance,HINSTANCE previous,LPSTR command_line,
                   int show_command) {
    if(!porsche::formatter_small_heap_initialize_005a96fa(1)) {
        porsche::startup_exit_005a246e(0x1cu); // original: __amsg_exit path 0x1c
        return 0x1c;
    }
    if(!porsche::formatter_crt_initialize_tls_005a53f5()) {
        porsche::startup_exit_005a246e(0x10u); // original: __amsg_exit path 0x10
        return 0x10;
    }
    porsche::formatter_lowio_initialize_005a953e();
    porsche::exit_registry_initialize_005a2412();
    porsche::host_build_crt_environment();
    porsche::host_bind_hkcu_registry();
    porsche::host_fill_render_surface_ops();
    porsche::host_seed_display_request_cells();
    porsche::startup_diagnostic_mode_005e50b4 = 1;  // original log-only mode
    porsche::host_relocate_network_transport_tables();
    return static_cast<int>(porsche::win_main_004b6710(
        instance,previous,command_line,show_command));
}
