#pragma once
#include <cstdint>
namespace porsche {
// Transport of existing original group-table identity only; no new table owner.
extern const void* const sky_row_group_vtable_005b3c94[];
void* __fastcall sky_row_construct_00468310(void*,void*,std::uint32_t,std::uint32_t,
    std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
// This second entry is a setup method, not a constructor returning self.
void __fastcall sky_row_setup_00468630(void*,void*,std::uint32_t,std::uint32_t,
    std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t,
    std::uint32_t,std::uint32_t,std::uint32_t);
}
