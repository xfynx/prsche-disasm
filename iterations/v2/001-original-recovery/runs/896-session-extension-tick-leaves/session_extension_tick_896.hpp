// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Owned session-extension tick/scheduler globals (zero-initialized matching original .bss/.data).
extern std::int32_t session_ext_delta_ms_005e6654;
extern void* session_ext_type_table_005e6774[64];
extern void* session_ext_tuning_ptr_005e752c;
extern std::int32_t session_ext_scale_005e7540;
extern std::int32_t session_ext_active_count_005e8abc;
extern void* session_ext_active_list_005e8ac4[64];
extern std::int32_t session_ext_primary_count_005e8ae8;
extern void* session_ext_primary_list_005e8e2c[64];
extern std::int32_t session_ext_speed_mode_006573f0;
extern std::int32_t session_ext_limit_mode_00657404;

// Original 00405690..004056a1 (18B, __fastcall, ret 0).
void __fastcall session_extension_a_tick_00405690(void* self, void* unused_edx);

// Original 00405d70..00405e84 (277B, __fastcall, ret 0).
void __fastcall session_extension_tick_update_00405d70(void* self, void* unused_edx);

// Original 00405ad0..00405c26 (343B, __cdecl, ret 0).
void __cdecl session_extension_budget_assign_00405ad0();

// Original 004059c0..00405a82 (195B, __fastcall, ret 4).
void __fastcall session_extension_state_advance_004059c0(
    void* self, void* unused_edx, std::int32_t arg);

// Original 00405a90..00405aca (59B, __fastcall, ret 4).
void __fastcall session_extension_inv_rate_00405a90(
    void* slot, void* unused_edx, std::int32_t scale);

// Original 0040b4d0..0040b50c (61B, __fastcall, ret 0).
void __fastcall session_extension_sub_tick_0040b4d0(void* sub, void* unused_edx);

// Original 0040ab80..0040ac5e (223B, __cdecl, ret 0).
void __cdecl session_extension_anim_step_0040ab80(
    std::int32_t* anim_state, std::int32_t dt_ms);

} // namespace porsche
