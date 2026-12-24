// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run996 standalone split TU for 004058a0..00405900 (97B) so shared game
// builds can admit 004058a0 without pulling in 00471b70/004690f0/00414db0 from Run976.
#include "startup_scene_leaves_closure_996.hpp"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace porsche {

// Existing canonical owners in Run993 closure.
void* __cdecl session_extension_allocate_0040b530(std::uint32_t ignored_size);
void __fastcall session_extension_tick_update_00405d70(void* self, void* unused_edx);
void __fastcall session_extension_sub_tick_0040b4d0(void* sub, void* unused_edx);

namespace {

using U = std::uint32_t;
using B = std::uint8_t;
using HelperDeleteFn = void* (__fastcall*)(void* self, void* unused_edx, U flags);

U load_u32(const void* base, std::size_t offset) {
    U value = 0u;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

void* load_ptr(const void* base, std::size_t offset) {
    void* ptr = nullptr;
    std::memcpy(&ptr, static_cast<const B*>(base) + offset, sizeof(ptr));
    return ptr;
}

void store_u32(void* base, std::size_t offset, U value) {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof(value));
}

void store_ptr(void* base, std::size_t offset, const void* ptr) {
    std::memcpy(static_cast<B*>(base) + offset, &ptr, sizeof(ptr));
}

} // namespace

// 004058a0..00405900 (97B, __fastcall, ret 0).
// Canonical owner: Run976 (startup_sim_frontier_976.cpp). This split TU keeps
// an independent proof-only copy under a distinct symbol for its native proof.
void __fastcall session_extension_b_tick_004058a0_proof_996(void* self, void* unused_edx) {
    (void)unused_edx;
    const U state = load_u32(self, 0x0cu);
    if (state == 0u) {
        void* const mem = session_extension_allocate_0040b530(8u);
        void* next_sub = nullptr;
        if (mem != nullptr) {
            next_sub = session_extension_helper_b_ctor_0040ca80(
                mem, nullptr, load_ptr(self, 0x04u));
        }
        void* const prev_sub = load_ptr(self, 0x08u);
        if (prev_sub != nullptr) {
            const auto* const vtable = *static_cast<HelperDeleteFn* const*>(prev_sub);
            (void)vtable[1](prev_sub, nullptr, 1u);
        }
        store_ptr(self, 0x08u, next_sub);
        store_u32(self, 0x0cu, 0x0bu);
        return;
    }

    if (state == 2u) {
        session_extension_tick_update_00405d70(self, nullptr);
        session_extension_b_step_00405710(self, nullptr);
    }
    session_extension_sub_tick_0040b4d0(load_ptr(self, 0x08u), nullptr);
}

} // namespace porsche
