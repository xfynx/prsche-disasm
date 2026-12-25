// Owner declarations for Run2056 (boundary of 00559a10).
// Requested exact symbol in build-2035b.log:
//   ?set_transform_src_flag_00559a10@porsche@@YAII@Z
//   (unsigned int __cdecl porsche::set_transform_src_flag_00559a10(unsigned int))
// The 41-byte body at 00559a10..00559a38 takes one cdecl stack dword at
// [esp+4], loads the previous dword [006a3b34] into EAX, stores the new value
// at 006a3b34, then branches on the new value: non-zero writes 1 to
// [006a3b58], zero writes 0xffffffff to [005df358]. Both exits are plain ret
// (caller cleans 4 bytes) and return the previous value in EAX. That matches
// the requested cdecl one-argument ABI exactly. No caller declaration needs ABI
// alignment: Run1977 declares the same spelling and ABI.
// Recorded conflicts:
//   * Ghidra prototypes.h infers __stdcall for FUN_00559a10, contradicted by
//     the plain ret and the cdecl call sites.
//   * source/include/porsche/application_context_core_candidate.hpp declares
//     application_core_effect_00559a10(ApplicationCoreCallState&) as a
//     void-returning candidate effect at the same VA, used only by the
//     candidate file application_context_core_candidate.cpp (calls at
//     004d395a and 004d397d). That declaration is not an admitted provider and
//     must be aligned to the proved setter ABI if it is ever admitted.
// Data cells (all already defined in the admitted a2035 bridge library):
//   006a3b34  transform_src_flag_006a3b34 (uint32; Run986
//             transform_kernel_select_986.cpp owner, referenced by Runs
//             1110/1112/1114/1115/1117/1119/1121/1123/1129/1130/1131).
//             Type conflict recorded: Run1110..1131 kernels load it as a pointer
//             to float elements, while this body and Run986/0055a930 read/write
//             it as a scalar dword; Ghidra lists float*, int and undefined4*
//             variants. Admitted symbol is ?transform_src_flag_006a3b34@
//             porsche@@3IA.
//   006a3b58  transform_offset_dirty_006a3b58 (uint32; Run1128
//             transform_data_1128.cpp owner, referenced by Runs 1130/1131).
//             Conflict: Ghidra int/undefined4 variants (DAT_006a3b58).
//   005df358  transform_cached_mode_005df358 (uint32; Run848
//             camera_transform_848.cpp owner, referenced by Run986).
//             Conflict: Ghidra uint/undefined4 variants (DAT_005df358).
// No direct callees and no unowned callees admission would expose.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t transform_src_flag_006a3b34;
extern std::uint32_t transform_offset_dirty_006a3b58;
extern std::uint32_t transform_cached_mode_005df358;
std::uint32_t __cdecl set_transform_src_flag_00559a10(std::uint32_t value);
}
