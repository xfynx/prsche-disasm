// Owner declarations for Run1688 (boundary of 00426a80).
// Canonical porsche/ declarations reused: none (no porsche/ header declares
// these cells or callees).
// Owned/provided callees reused:
//   0048d7f0 callee_0048d7f0 (Run1626: unsigned int __cdecl(void*), corrected
//            from the old fastcall caller spelling)
//   005a0f98 audio_stream_ftol_005a0f98 (Run522: int64 __cdecl(), consumes
//            live ST0)
// New unowned callees with transport-only declarations:
//   0042e030 (ECX receiver, plain RET, writes [ecx+0x199]=0)
//   00436f60 (ECX receiver, plain RET, writes [ecx+0x24]=1 and zeros +0x14/+0x18;
//            returns EAX=0)
//   00431850 (ECX receiver, plain RET, writes [ecx+0xe4]=0)
//   00429830 (ECX receiver, plain RET, writes [ecx+0x140]=0)
//   00427660 (cdecl no args, plain RET)
//   00426c90 (cdecl one stack word, plain RET)
// Data cells and owner conflicts:
//   005e8ae8 count read as signed; bound as startup_object_count_005e8ae8
//            (std::int32_t; admitted bridge defines it at SECT3). Conflicts:
//            session_ext_primary_count_005e8ae8 (int32, Run896/Run1139/Run1287/
//            Run1421/Run1514; bridge also defines separate storage at SECT4;
//            build-1690 unresolved session_ext_primary_count_005e8ae8@@3IA),
//            data_005e8ae8[0x400] (Run1568; unresolved pointer alias).
//   005e8b34 pointer table indexed by count; bound as std::uint32_t[64]
//            data_005e8b34 (admitted bridge defines data_005e8b34 pointer at
//            SECT3). Conflicts: application_player_object_table_005e8b34 as
//            void** and uint32* (both bridge definitions), startup_object_
//            list_005e8b34[10] (Run1219/Run1229), data_005e8b34[] (Run1144),
//            and build-1690 unresolved startup_object_list_005e8b34 pointer.
//   005e8e2c pointer table indexed by [0065741c] and by count; bound as
//            std::uint32_t[64] data_005e8e2c (neutral array shape as Run1678).
//            Conflicts: startup_object_list_005e8e2c uint32* (bridge),
//            session_ext_primary_list_005e8e2c void** (bridge/Run896/Run1287),
//            data_005e8e2c[]/[0x400] (Run1144/Run1568), startup_object_list_
//            005e8e2c[4] (Run1429), and startup_object_list pointer (Run1570).
//   005e778c byte array base written with stride 0x258 for each count entry;
//            no prior owner found; new 0x1000-byte cell data_005e778c.
//   0060c9c8 dword accumulator array indexed by count; no prior owner found;
//            new 64-dword cell data_0060c9c8.
//   0060ca04 bound as uint32_t[0x400] data_0060ca04 (Run1568 shape);
//            conflicts: bridge data_0060ca04 pointer variable (3PAIA).
//   0060ca0c bound as sim_obj_0060ca0c (VirtualDeleteSlot0_400*, bridge
//            definition); conflicts: Run1568 data_0060ca0c[0x400].
//   0060ca10 bound as uint32_t[0x400] data_0060ca10 (Run1568 shape; byte
//            flag at base); conflicts: bridge data_0060ca10 pointer variable.
//   0060ca1c bound as sim_obj_0060ca1c (bridge definition); conflicts: Run1568
//            data_0060ca1c[0x400].
//   0060ca50 bound as sim_obj_0060ca50 (bridge definition); conflicts: Run1568
//            data_0060ca50[0x400].
//   0060ca54 bound as sim_obj_0060ca54 (bridge definition); conflicts: Run1568
//            data_0060ca54[0x400].
//   0060ca58 bound as sim_obj_0060ca58 (bridge definition); conflicts: Run1568
//            data_0060ca58[0x400].
//   0060ca5c bound as sim_obj_0060ca5c (bridge definition); conflicts: Run1568
//            data_0060ca5c[0x400].
//   0060ca6c bound as uint32_t[0x400] data_0060ca6c (Run1568 shape); conflicts:
//            bridge data_0060ca6c pointer variable.
//   0060ca70 bound as uint32_t[0x400] data_0060ca70 (Run1568 shape; byte flag
//            at base); conflicts: bridge data_0060ca70 pointer variable.
//   0060ca78 new byte cell data_0060ca78 (no prior owner found).
//   0060ca90, 0060ca94, 0060ca98 new dword cells; no prior owner found.
//   006573e8 canonical application_state_006573e8 arena base plus
//            global_006573e8 reference alias (porsche/application_main.hpp) and
//            application_core_address_006573e8 view; bound as exact 4-byte cell
//            data_006573e8 (inline asm rejects the class-type arena symbol).
//   0065741c canonical arena word +0x34 plus global_0065741c reference alias;
//            conflicts data_0065741c[0x400], startup_0065741c (Run1645),
//            data_0065741c dword/int32/pointer spellings; bound as exact 4-byte
//            cell data_0065741c (same neutral binding as Run1678).
#pragma once
#include <cstdint>
namespace porsche {
struct VirtualDeleteSlot0_400;
extern std::uint8_t data_005e778c[0x1000];
extern std::int32_t startup_object_count_005e8ae8;
extern std::uint32_t data_005e8b34[64];
extern std::uint32_t data_005e8e2c[64];
extern std::uint32_t data_0060c9c8[64];
extern std::uint32_t data_0060ca04[0x400];
extern std::uint32_t data_0060ca10[0x400];
extern std::uint32_t data_0060ca6c[0x400];
extern std::uint32_t data_0060ca70[0x400];
extern std::uint8_t data_0060ca78;
extern std::uint32_t data_0060ca90, data_0060ca94, data_0060ca98;
extern std::uint32_t data_006573e8, data_0065741c;
extern VirtualDeleteSlot0_400* sim_obj_0060ca0c;
extern VirtualDeleteSlot0_400* sim_obj_0060ca1c;
extern VirtualDeleteSlot0_400* sim_obj_0060ca50;
extern VirtualDeleteSlot0_400* sim_obj_0060ca54;
extern VirtualDeleteSlot0_400* sim_obj_0060ca58;
extern VirtualDeleteSlot0_400* sim_obj_0060ca5c;

void __fastcall sink_0042e030(void* self, void* unused_edx);
unsigned int __fastcall sink_00436f60(void* self, void* unused_edx);
void __fastcall sink_00431850(void* self, void* unused_edx);
void __fastcall sink_00429830(void* self, void* unused_edx);
unsigned int __cdecl callee_0048d7f0(void* arg);
void __cdecl sink_00427660();
void __cdecl sink_00426c90(std::uint32_t arg);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
}