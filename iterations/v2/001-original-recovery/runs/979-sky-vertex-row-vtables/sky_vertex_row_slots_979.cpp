// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Recovered vtable slot bodies:
//   0045e8c0..0045e8df (32B)  sky_vertex_base_dtor_0045e8c0 (005b3f1c slot 1)
//   0044c380..0044c39d (30B)  sky_row_group_dtor_0044c380  (005b3c94 slot 0)
//   0053f1b0..0053f22c (125B) sky_row_group_apply_0053f1b0 (005b3c94 slot 1)
#include "sky_vertex_row_slots_979.hpp"

#include "porsche/application_alloc.hpp"
#include "render_driver_515.hpp"
#include "scene_root_finish_secondary_destroy_711.hpp"
#include "sky_vertex_924.hpp"

#include <cstring>

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original x86 ABI requires MSVC x86
#endif

namespace porsche {
namespace {

using U = std::uint32_t;
using B = std::uint8_t;
using PassSlotFn = void* (__thiscall*)(void* pass, void* slot1, void* slot2);

U load_u32(const void* base, U offset) noexcept {
    U value = 0u;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

void store_u32(void* base, U offset, U value) noexcept {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof(value));
}

void* load_ptr(const void* base, U offset) noexcept {
    void* value = nullptr;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

void store_ptr(void* base, U offset, const void* value) noexcept {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof(value));
}

} // namespace

void* __fastcall sky_vertex_base_dtor_0045e8c0(
    void* self, void* /*unused_edx*/, std::uint32_t flags) {
    store_ptr(self, 0x00u, sky_vertex_base_vtable_005b3f1c);
    if ((flags & 1u) != 0u) {
        application_release_0059f050(self);
    }
    return self;
}

void* __fastcall sky_row_group_dtor_0044c380(
    void* self, void* /*unused_edx*/, std::uint32_t flags) {
    secondary_destroy_body_0053f120(self);
    if ((flags & 1u) != 0u) {
        application_release_0059f050(self);
    }
    return self;
}

void __fastcall sky_row_group_apply_0053f1b0(
    void* self, void* /*unused_edx*/, void* table, std::uint32_t arg2, std::int32_t count) {
    if (count <= 0) {
        return;
    }
    void* pass = load_ptr(self, 0x04u);
    store_ptr(self, 0x08u, table);
    void* const context = render_driver_context_0069e0d4;
    store_u32(context, 0x04u, static_cast<U>(count));
    const U high_bits = load_u32(context, 0x117e4u) & 0xffff0000u;
    store_u32(context, 0x20u, arg2);
    store_u32(context, 0x117e0u, 0u);
    store_u32(context, 0x117e4u, high_bits);
    store_u32(context, 0x14u, 0u);
    store_u32(context, 0x10u, 0u);
    store_u32(context, 0x0cu, 0u);
    store_u32(context, 0x08u, 0u);
    if (pass == nullptr) {
        return;
    }
    do {
        const U idx2 = load_u32(pass, 0x1cu);
        void* const slot2 = (idx2 != 0u)
            ? static_cast<B*>(load_ptr(self, 0x08u)) + idx2 * 8u
            : nullptr;
        B* const base = static_cast<B*>(load_ptr(self, 0x08u));
        const auto* const vtable = *static_cast<PassSlotFn* const*>(pass);
        void* const slot1 = base + load_u32(pass, 0x18u) * 8u;
        pass = vtable[0](pass, slot1, slot2);
    } while (pass != nullptr);
}

} // namespace porsche
