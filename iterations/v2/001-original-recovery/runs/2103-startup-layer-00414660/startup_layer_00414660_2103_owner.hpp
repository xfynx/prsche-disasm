// Owner declarations for Run2103 (boundary of 00414660).
// Requested exact symbol in build-2090.log:
//   ?sink_00414660@porsche@@YAXPAD@Z
//   (void __cdecl porsche::sink_00414660(char*))
// The 144-byte body 00414660..004146ef takes one caller-cleaned stack char*
// argument, ignores ECX/EDX, returns void, and exits with a plain RET. Run2062
// declares the exact same symbol and ABI; no ABI correction and no caller
// declaration needs alignment.
// Raw PE extent 144 bytes and SHA-256
// a1389133752e2adb5e16e86732fbcdfd896b990c9c60bff7547cb3758bf14fe2 were
// checked against the SHA-checked local/game/Porsche.exe; the automatic index
// carries the same 144-byte extent 00414660..004146ef. Incoming callers in the
// binary index: 0042e430 and 0042e4f6 (both from 0042e480, Run2062).
//
// Reused canonical declarations (exact admitted-build definitions checked with
// dumpbin /symbols on local/builds/v2/a2090):
//   005e99f4 porsche/application_main.hpp global_005e99f4 (uint32; admitted
//            porsche_original.lib defines ?global_005e99f4@porsche@@3IA).
//            Conflicts recorded: entry bridges also define mode_005e99f4 and
//            pointer spelling ?global_005e99f4@porsche@@3PAIA; run headers use
//            mode_005e99f4 (Run1434) and a [0x400] array spelling (Run1567).
//   00606ac4 porsche/startup_sequence.hpp startup_sequence_word_00606ac4
//            (uint32; admitted porsche_original.lib defines the exact scalar).
//            Conflicts recorded: entry bridges also define data_00606ac4,
//            startup_time_00606ac4, session_cell_00606ac4 (unsigned char*) and
//            startup_sequence_word_00606ac4 (uint32*); run headers use
//            startup_time_00606ac4 (Run1414), session_cell_00606ac4[4]
//            (Run1286), data_00606ac4 (Run1668) and [0x400] arrays (Run1567).
//   0065b360 porsche/install_paths.hpp install_paths_table_0065b2a0[60]
//            (admitted porsche_original.lib defines the array; slot 48 is
//            0065b360, bound to engine_service_root_0065b360 in
//            source/recovered/Porsche.exe/install_paths_storage.cpp). As in
//            Run2062, inline asm addresses the canonical slot directly as
//            install_paths_table_0065b2a0+0xc0 because an asm symbol operand
//            does not dereference a C++ reference alias. Conflicts recorded:
//            porsche/engine_service_427a60.hpp declares const char*&
//            engine_service_root_0065b360 (admitted porsche_original.lib
//            defines ?engine_service_root_0065b360@porsche@@3AAPBDA); entry
//            bridges also define legacy unsigned-int* spelling
//            ?engine_service_root_0065b360@porsche@@3PAIA; Run1567 uses a
//            [0x400] array spelling.
//   006573e8 porsche/application_state.hpp application_state_006573e8
//            (ApplicationStateArena, 0x3e24 bytes = 0xf89 dwords; admitted
//            porsche_original.lib defines the object). Conflicts recorded:
//            porsche/application_main.hpp declares reference alias
//            global_006573e8 bound to word 0; entry bridges define uint32
//            data_006573e8 and uint32* application_core_address_006573e8; run
//            headers use those aliases and [0x400] array spellings.
//   005a0fbf porsche/formatter_entry.hpp formatter_entry_005a0fbf(char*,
//            const char*, ...) int __cdecl (admitted porsche_original.lib
//            defines the exact symbol). Conflicts recorded: same-VA wrappers
//            file_format_005a0fbf (files.hpp), heap_format_005a0fbf (heap.hpp),
//            render_format_depth_005a0fbf (render_display.hpp),
//            render_loader_format_005a0fbf (render_loader.hpp),
//            render_format_005a0fbf (render_startup.hpp),
//            resource_format_drive/path_005a0fbf (resource_paths.hpp),
//            startup_drive/command_format_005a0fbf (startup_services.hpp),
//            splash_progress_format_005a0fbf (splash_progress.hpp),
//            game_setup_string_005a0fbf (game_setup.hpp), and
//            application_core_effect_005a0fbf (application_context_core_candidate.hpp).
//   005a177b porsche/formatter_stdio.hpp formatter_stdio_printf_005a177b(
//            const char*, ...) int __cdecl (admitted porsche_game_entry_bridges.lib
//            defines the exact symbol). Chosen as in Run842's identical replay
//            printf call. Same-VA conflicts recorded: render_display.hpp
//            render_display_texture_report_005a177b(const char*, uint32),
//            startup_sequence.hpp startup_sequence_report_005a177b(uint32,
//            uint32) (also defined by admitted bridges), Run700/815
//            scene_texture_alloc_report_005a177b(const char*, uint32).
//
// Local owners / data cells with existing admitted or run owners:
//   00606a80 replay_saved_word_00606a80 (uint32; existing owner Run668
//            header; admitted bridges define exact symbol; no alias conflict).
//   005e9a20 replay_snapshot_005e9a20[application_state_word_count]
//            (Run668 header; admitted bridges define exact symbol; exact
//            0x3e24-byte snapshot). 005e9a5c is word 15 (offset 0x3c) inside
//            this snapshot; no separate owner.
//   005ed844 replay_tail_word_005ed844 (uint32; Run668 header; admitted
//            bridges define exact symbol). Run692's fe_replay_scratch_005ed848
//            starts four bytes later and does not overlap.
//   005cc588 formatter_path_join_format_005cc588[] = "%s%s" (Run1376 header;
//            admitted bridges define it and the same-VA alias string_005cc588,
//            which is used by Runs1141/1145/1161/1191/1729; conflict recorded,
//            Run1376 path_join spelling reused).
//   005cc678 replay_final_gametick_fmt_005cc678[19] = "FINAL GAMETICK=%d\n"
//            (Run842 header; admitted bridges define exact symbol; no conflict).
//   0059e170 resource_save_0059e170(const char*, const void*, int32) void
//            __cdecl (Run842 header; admitted bridges define exact symbol;
//            no porsche/ header and no conflicting spelling found).
// Unowned direct callees admission would expose: none (005a0fbf, 005a177b and
// 0059e170 all have admitted provider definitions).
#pragma once
#include <cstdint>
#include "porsche/application_main.hpp"
#include "porsche/application_state.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/formatter_stdio.hpp"
#include "porsche/install_paths.hpp"
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern const char formatter_path_join_format_005cc588[];
extern const char replay_final_gametick_fmt_005cc678[19];
extern std::uint32_t replay_snapshot_005e9a20[application_state_word_count];
extern std::uint32_t replay_tail_word_005ed844;
extern std::uint32_t replay_saved_word_00606a80;
void __cdecl resource_save_0059e170(
    const char* name, const void* buffer, std::int32_t size);
}
