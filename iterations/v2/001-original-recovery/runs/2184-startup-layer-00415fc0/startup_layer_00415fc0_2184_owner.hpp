// Owner declarations for Run2184 (body of 00415fc0).
// Requested exact symbol in build-2167.log:
//   ?sink_00415fc0@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_00415fc0(void))
// The 374-byte body 00415fc0..00416135 matches the requested cdecl ABI: no
// stack arguments are read, EDX/ECX entry values are overwritten before use,
// both exits are plain RET, and EAX is returned (last loaded count/pointer).
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in non-probe source/recovered or runs/*/*.cpp (Run1668 only
// declares and calls it), and unresolved in build-2167.log. No 3DNow!, no
// external handler jump, no mid-function entry and no overlapping or interior
// index entry. gen-body needed no supplement: automatic-index body_bytes=374
// matches the SHA-checked file-backed PE bytes. No ABI correction.
//
// Canonical porsche/ declaration reused:
//   005e8bfc  porsche/application_services_next.hpp
//             application_audio_source_storage_005e8bfc uint32[] (admitted
//             Run850 definition [10]: cell 0 is the signed count at 005e8bfc,
//             cells 1/2 at 005e8c00/005e8c04 are the two registry pointers
//             examined by this body). Conflicts recorded: Run1695/Run1703
//             declare separate route_object_count_005e8bfc int32 and
//             route_object_registry_005e8c00[16] void*[] spellings; the
//             admitted bridge also defines route_object_registry_005e8c00 as
//             a void** scalar (SECT4) from Run1570/Run1574/Run1855/Run1873,
//             and Run1574 aliases route_object_count_005e8bfc to this array
//             symbol. Cells 0..2 are one contiguous storage.
//
// Data cells reused from admitted owners:
//   005e8ae8  session_ext_primary_count_005e8ae8 (int32; Run896 owner,
//             admitted SECT4 definition). Conflicts: startup_object_count_
//             005e8ae8 int32 (Run1688/Run1703, aliased via Run1873), data_
//             005e8ae8 uint32/array spellings (Run1144/Run1568/etc).
//   005e8e2c  session_ext_primary_list_005e8e2c void*[64] (Run896 owner,
//             admitted SECT4 definition). Conflicts: data_005e8e2c uint32[16]
//             (Run1678/Run1568), startup_object_list_005e8e2c uint32*
//             (Run1429/Run1570 alias), session_ext_primary_list_005e8e2c[64]
//             void** view.
//   005b23f8  rectangle_zero_005b23f8 const float 0.0f (Run382 owner,
//             admitted SECT5 definition). Conflicts/aliases: data_005b23f8,
//             float_005b23f8, const_005b23f8, session_cell_005b23f8,
//             startup_vtable_float_005b23f8, mix_zero_005b23f8,
//             audio_voice_zero_005b23f8, float_zero_005b23f8.
//   005b241c  session_tick_scalar_005b241c const float 10.0f (admitted SECT5
//             definition). Conflicts/aliases: const_005b241c, data_005b241c,
//             session_cell_005b241c[4], startup_const_005b241c etc.
//   005b24a8  _DAT_005b24a8 global-namespace float 1.0f (admitted SECT3 symbol
//             ?_DAT_005b24a8@@3MA). Conflicts/aliases: porsche-namespace
//             ?_DAT_005b24a8@porsche@@3MA (undefined), data_005b24a8,
//             startup_vtable_float_005b24a8, mix_unit_005b24a8,
//             audio_voice_one_005b24a8, audio_voice_ratio_limit_005b24a8,
//             session_cell_005b24a8 byte view; all aliases bind to this symbol.
//   005b27a4  data_005b27a4 uint32 0x3f8ccccd (1.1f bits; Run1718 admitted
//             SECT4 definition). Conflicts/aliases: const_005b27a4 and
//             float_005b27a4 const float spellings aliased via Run1720.
//   00608b38  data_00608b38 uint32 record table (16-byte records: +0 key,
//             +4 float value, +8 unused, +0xc nonzero flag). Conflicts/extent
//             conflict recorded: Run1703/Run1760 declare uint32[256] (64
//             records), while the admitted bridge currently defines
//             data_00608b38 as a uint32* scalar (4 bytes, Run1780 SECT3). This
//             body's default selected index 0x63 reads record 99 at byte offset
//             0x634 (dword 397), so this packet declares [1024] to cover the
//             sentinel path; 00608b3c and 00608b44 are record fields +4/+0xc
//             of the same table, not separate owners.
//   00657420  data_00657420 exact 4-byte cell (new exact-cell spelling).
//             Conflict: canonical reference owner global_00657420 in
//             source/recovered/Porsche.exe/application_globals.cpp into
//             application_state_006573e8.words_ (porsche/application_state.hpp,
//             porsche_original.lib SECT34 reference symbol). A C++ reference
//             cannot be named as an inline-asm absolute operand, so the exact
//             cell is declared run-locally/fixture-bound.
//   00657404  startup_00657404 exact 4-byte cell (Run1645/Run1996 exact-cell
//             spelling; undefined in admitted bridge per Run1996). Conflict:
//             canonical reference owner global_00657404 in application_globals.
//             cpp / application_state_006573e8 arena and SECT34 reference
//             symbol; exact cell is fixture-bound for the inline-asm operand.
// Unowned callees admission would expose: none (no direct calls in body).
#pragma once
#include <cstdint>
#include "porsche/application_services_next.hpp"
extern float _DAT_005b24a8;
namespace porsche {
extern std::int32_t session_ext_primary_count_005e8ae8;
extern void* session_ext_primary_list_005e8e2c[64];
extern std::uint32_t data_00608b38[1024];
extern std::uint32_t data_00657420;
extern std::uint32_t startup_00657404;
extern const float rectangle_zero_005b23f8;
extern const float session_tick_scalar_005b241c;
extern std::uint32_t data_005b27a4;
}
