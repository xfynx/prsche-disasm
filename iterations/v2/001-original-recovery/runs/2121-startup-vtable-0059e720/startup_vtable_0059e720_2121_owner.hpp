// Owner declarations for Run2121 (boundary of 0059e720).
// Requested exact symbol in build-2099.log:
//   ?startup_vtable_callee_0059e720@porsche@@YAPAXPAX0@Z
//   (void* __cdecl porsche::startup_vtable_callee_0059e720(void*, void*))
// The 206-byte body 0059e720..0059e7ed ignores ECX/EDX, reads two caller-cleaned
// stack arguments at [esp+4] (name string) and [esp+8] (second argument passed
// to 005aef00), and exits with a plain RET; the EAX return is the result of
// 005aef00 or zero. Run1470 declares the exact same symbol and cdecl ABI; no
// caller declaration needs alignment.
//
// Reused canonical declarations (admitted build a2099):
//   005a0fbf file_format_005a0fbf (porsche/files.hpp,
//            void __cdecl(char*, const char*, const char*, const char*);
//            admitted library defines the exact symbol). Same-VA conflicts
//            recorded: formatter_entry_005a0fbf (porsche/formatter_entry.hpp,
//            variadic int cdecl, also admitted), heap_format_,
//            render_format_depth_, render_loader_format_, render_format_,
//            resource_format_drive_/path_, startup_drive_/command_format_,
//            splash_progress_format_ and game_setup_string_005a0fbf.
//   00561b80 file_exists_00561b80 (porsche/files.hpp, int __cdecl(const char*);
//            admitted library defines ?file_exists_00561b80@porsche@@YAHPBD@Z).
//   006af168 file_root_006af168[260] and 006af26c file_fallback_006af26c[260]
//            and 006af370 file_roots_enabled_006af370 (porsche/files.hpp; all
//            three admitted bridges SECT3 definitions).
//   006afbe4 missing_file_006afbe4 (porsche/files.hpp; void (__cdecl*)(const
//            char*, int); admitted bridges SECT3 definition).
//   005cc588 formatter_path_join_format_005cc588 = "%s%s" (Run1376/Run1729
//            spelling; admitted porsche_original.lib defines SECT5).
//            Recorded data-cell owner conflict: string_005cc588 (Run1141/
//            Run1729 owner spelling, same "%s%s" bytes; also admitted SECT5).
//
// Unowned direct callee admission would expose (transport declaration only):
//   005aef00 sink_005aef00: 21-byte body 005aef00..005aef14, cdecl two stack
//            args (char* destination, void* second argument), plain RET,
//            returns the EAX result of cdecl 005aed60(destination, second, 0).
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
namespace porsche {
extern const char formatter_path_join_format_005cc588[];
void* __cdecl sink_005aef00(const char* path, void* arg);
}
