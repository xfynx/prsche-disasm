// Owner declarations for Run1993 (boundary of 005663c0).
// Requested exact spelling in build-1966.log:
//   ?sink_005663c0@porsche@@YAII@Z
//   (unsigned int __cdecl porsche::sink_005663c0(unsigned int))
// The 107-byte body at 005663c0..0056642b matches that ABI: one stack
// argument at [esp+8] after push esi (low byte stored to 006b499d), plain ret,
// EAX return. Callers Run1661/Run1666 declared the same unowned symbol.
// Behavior: if byte [006b499c] is zero, returns 0xfffffff6 (-10). Otherwise
// pushes ESI, calls audio_backend_lock_005896d0(), stores arg low byte at
// [006b499d], compares the signed word [006b49a4] against 0 and skips the
// loop when <= 0. Otherwise loads the channel table pointer [006b4a00], walks
// records at 0x70 stride with index ESI=0..count-1 (signed): for each record
// with byte[rec+0xf]==1 and dword[rec]>=0 it calls
// audio_voice_recompute_gain_00589df0(index) then
// audio_voice_apply_gain_00590d10(index), reloads the table pointer and pops
// both cdecl arguments. It always ends with
// audio_backend_unlock_005896f0() and returns 0.
// Canonical porsche/ declarations reused: none exist for these callees/cells
// under source/include/porsche; accepted run-local declarations are reused:
//   005896d0/005896f0  audio_backend_lock_005896d0 / audio_backend_unlock_005896f0
//             (Run400/Run421/Run434/Run1930; void __cdecl(void); admitted
//             definition in game_entry_bridges).
//   00589df0  audio_voice_recompute_gain_00589df0 (Run608; void __cdecl
//             (uint32); registry partial-native-differential-verified;
//             admitted definition in game_entry_bridges).
//   00590d10  audio_voice_apply_gain_00590d10 (Run608; uint32 __cdecl
//             (uint32); registry partial-native-differential-verified;
//             admitted definition in game_entry_bridges).
// Data cell owners and recorded conflicts:
//   006b499c  audio_system_active_006b499c (std::uint8_t; canonical Run400/
//             Run1866/Run1877; admitted game_entry_bridges defines the 3EA
//             object; only DAT_006b499c otherwise; no owner conflict).
//   006b499d  data_006b499d (std::uint8_t; new owner: no prior header, data
//             owner or registry symbol exists, only DAT_006b499d; written here
//             and read as a signed master multiplier by 00589df0 in Run608).
//   006b49a4  audio_backend_channel_count_006b49a4 (std::int16_t; accepted
//             Run421/Run422 spelling). Owner conflict: Run755/Run760 spell the
//             same cell audio_device_priority_limit_006b49a4. Storage-type
//             conflict: Run434 and the admitted game_entry_bridges define the
//             cell as a std::int16_t& reference symbol (3AAFA) into the
//             006b48c0 block at +0xe4, while Run421/Run422 and this packet use
//             the plain int16 object spelling (3FA). This packet picks plain
//             storage for inline asm; admission needs an alternatename alias
//             to the admitted reference symbol (none exists yet).
//   006b4a00  audio_backend_channels_006b4a00 (std::uint32_t; accepted
//             Run421/Run422/Run434 spelling). Owner conflicts: Run1342/Run1570
//             spell it audio_backend_channel_table_006b4a00 and
//             Run1307/Run1311 spell it audio_backend_voice_index_006b4a00.
//             Run434/admitted game_entry_bridges define it as a std::uint32_t&
//             reference (3AAIA) into the 006b48c0 block at +0x140; existing
//             alternatename bridges (Run1537/1574/1855/1873) alias the plain
//             3IA spellings to that 3AAIA reference.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t audio_system_active_006b499c;
extern std::uint8_t data_006b499d;
extern std::int16_t audio_backend_channel_count_006b49a4;
extern std::uint32_t audio_backend_channels_006b4a00;
void __cdecl audio_backend_lock_005896d0();
void __cdecl audio_voice_recompute_gain_00589df0(std::uint32_t voice_slot);
std::uint32_t __cdecl audio_voice_apply_gain_00590d10(std::uint32_t voice_slot);
void __cdecl audio_backend_unlock_005896f0();
unsigned int __cdecl sink_005663c0(unsigned int value);
}
