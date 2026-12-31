// Scene-pass slot bodies for the pass families instantiated by Run742
// (0059f070) and Run778 (0053f980), translated from the original
// Porsche.exe (SHA-256
// ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39).
//
//   0053f4b0  (005b6a34 slot +0x00): render-context dispatch, 0x20 mode
//   0053f4f0  (005bbe10/005bbdec slot +0x00): render-context dispatch, 0x28 mode
//   0053f760  (005bbc84 slot +0x00): sets render-context byte +0x117ec = 1
//   0053f780  (005b69bc slot +0x00): render-context update from arg+4
//   0053fd40  (005bbc60 slot +0x0c): query slots -> count 4, table 0x5bbe38
//   0053fdf0  (005bbca8 slot +0x0c): query slots -> count 6, table 0x5bbe58
#include <cstdint>
#include <cstring>

namespace porsche {

using RenderServiceFn = void (__thiscall*)(void*, std::uint32_t);
std::uint32_t host_pass_vtable(std::uint32_t original_va);

namespace {
void* load_ptr(void* base, std::size_t offset) {
    void* value = nullptr;
    std::memcpy(&value, static_cast<std::uint8_t*>(base) + offset, 4);
    return value;
}
std::uint32_t* render_context() {
    return *reinterpret_cast<std::uint32_t**>(0x0069e0d4u);
}
}  // namespace

// 0053f4b0..0053f4ea (61B): pass slot 0 for vtable 005b6a34.
void* __fastcall pass_005b6a34_slot00(void* self, void*, void* arg,
                                       void*) {
    auto* rc = render_context();
    auto* argp = static_cast<std::uint8_t*>(arg);
    rc[6] = *reinterpret_cast<std::uint32_t*>(argp + 4);
    reinterpret_cast<RenderServiceFn>(0x005408f0u)(rc, 0x20u);
    auto* rc2 = render_context();
    if ((rc2[0x117e4 / 4] & 0x200u) != 0u) {
        return nullptr;
    }
    return load_ptr(self, 0x08);
}

// 0053f4f0..0053f52a (59B): pass slot 0 for vtables 005bbe10/005bbdec.
void* __fastcall pass_005bbe10_slot00(void* self, void*, void* arg, void*) {
    auto* rc = render_context();
    auto* argp = static_cast<std::uint8_t*>(arg);
    rc[6] = *reinterpret_cast<std::uint32_t*>(argp + 4);
    reinterpret_cast<RenderServiceFn>(0x005408f0u)(rc, 0x28u);
    auto* rc2 = render_context();
    if ((rc2[0x117e4 / 4] & 0x200u) != 0u) {
        return nullptr;
    }
    return load_ptr(self, 0x08);
}

// 0053f760..0053f76f (16B): pass slot 0 for vtable 005bbc84.
void* __fastcall pass_005bbc84_slot00(void* self, void*, void*, void*) {
    auto* rc = render_context();
    *reinterpret_cast<std::uint8_t*>(
        reinterpret_cast<std::uint8_t*>(rc) + 0x117ec) = 1u;
    return load_ptr(self, 0x08);
}

// 0053f780..0053f79a (27B): pass slot 0 for vtable 005b69bc.
void* __fastcall pass_005b69bc_slot00(void* self, void*, void* arg, void*) {
    auto* rc = render_context();
    auto* argp = static_cast<std::uint8_t*>(arg);
    reinterpret_cast<RenderServiceFn>(0x00540660u)(
        rc, *reinterpret_cast<std::uint32_t*>(argp + 4));
    return load_ptr(self, 0x08);
}

// 0053fd40..0053fd4f (16B): query slots for vtable 005bbc60.
void* __fastcall pass_005bbc60_slot0c(void*, void*, std::uint32_t* count) {
    if (count) {
        *count = 4u;
    }
    return reinterpret_cast<void*>(0x005bbe38u);
}

// 0053fdf0..0053fdff (16B): query slots for vtable 005bbca8.
void* __fastcall pass_005bbca8_slot0c(void*, void*, std::uint32_t* count) {
    if (count) {
        *count = 6u;
    }
    return reinterpret_cast<void*>(0x005bbe58u);
}

// 0053f620..0053f73f (288B): pass slot 0 for vtable 005bbc60.
void* __fastcall pass_005bbc60_slot00(void* self, void*, void*, void*) {
    auto* self8 = static_cast<std::uint8_t*>(self);
    auto** pass_table = *reinterpret_cast<void***>(self8 + 0x28);
    auto* indices = reinterpret_cast<std::int16_t*>(
        *reinterpret_cast<void**>(self8 + 0x24));

    auto* rc = render_context();
    void* pass3 = pass_table ? pass_table[3] : nullptr;
    void* lookup3 = nullptr;
    if (pass3 != nullptr) {
        auto* group3 = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(pass3) + 0x20);
        auto group3_index =
            *reinterpret_cast<std::uint32_t*>(
                static_cast<std::uint8_t*>(pass3) + 0x1c);
        auto* group3_table = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(group3) + 0x08);
        lookup3 = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(group3_table) + group3_index * 8 + 4);

        void* pass2 = pass_table[2];
        auto* group2 = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(pass2) + 0x20);
        auto group2_index =
            *reinterpret_cast<std::uint32_t*>(
                static_cast<std::uint8_t*>(pass2) + 0x1c);
        auto* group2_table = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(group2) + 0x08);
        void* lookup2 = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(group2_table) + group2_index * 8 + 4);

        std::int16_t ebx_value = indices != nullptr ? indices[2] : 0;
        rc[7] = reinterpret_cast<std::uint32_t>(lookup3);

        void* pass0 = pass_table[0];
        void* first_lookup = nullptr;
        if (pass0 != nullptr) {
            auto* group0 = *reinterpret_cast<void**>(
                static_cast<std::uint8_t*>(pass0) + 0x20);
            auto group0_index =
                *reinterpret_cast<std::uint32_t*>(
                    static_cast<std::uint8_t*>(pass0) + 0x1c);
            auto* group0_table = *reinterpret_cast<void**>(
                static_cast<std::uint8_t*>(group0) + 0x08);
            first_lookup = *reinterpret_cast<void**>(
                static_cast<std::uint8_t*>(group0_table) + group0_index * 8 + 4);
        }

        std::int16_t indices0 = indices != nullptr ? indices[0] : 0;
        std::int16_t indices1 = indices != nullptr ? indices[1] : 0;

        void* pass1 = pass_table[1];
        void* second_lookup = nullptr;
        if (pass1 != nullptr) {
            auto* group1 = *reinterpret_cast<void**>(
                static_cast<std::uint8_t*>(pass1) + 0x20);
            auto group1_index =
                *reinterpret_cast<std::uint32_t*>(
                    static_cast<std::uint8_t*>(pass1) + 0x1c);
            auto* group1_table = *reinterpret_cast<void**>(
                static_cast<std::uint8_t*>(group1) + 0x08);
            second_lookup = *reinterpret_cast<void**>(
                static_cast<std::uint8_t*>(group1_table) + group1_index * 8 + 4);
        }

        rc = render_context();
        std::int32_t mode = static_cast<std::int32_t>(rc[8]);
        --mode;
        if (mode >= 0 && mode <= 3) {
            using ScenePassRenderFn =
                void (__stdcall*)(void*, void*, void*, std::uint32_t,
                                 std::uint32_t, std::uint32_t);
            void* const fn_table[4] = {
                reinterpret_cast<void*>(0x00540ce0u),
                reinterpret_cast<void*>(0x005483c0u),
                reinterpret_cast<void*>(0x00543ae0u),
                reinterpret_cast<void*>(0x00545ad0u),
            };
            reinterpret_cast<ScenePassRenderFn>(fn_table[mode])(
                self, second_lookup, lookup2,
                static_cast<std::uint32_t>(indices0),
                static_cast<std::uint32_t>(indices1),
                static_cast<std::uint32_t>(ebx_value));
        }
    }

    return load_ptr(self, 0x08);
}

// 0053f7a0..0053f82c (141B): pass slot 0 for vtable 005bbca8.
void* __fastcall pass_005bbca8_slot00(void* self, void*, void* arg, void*) {
    auto* self8 = static_cast<std::uint8_t*>(self);
    auto* argp = static_cast<std::uint8_t*>(arg);
    auto arg4 = *reinterpret_cast<std::uint32_t*>(argp + 4);
    auto arg8 = *reinterpret_cast<std::uint32_t*>(argp + 8);

    auto* pass_table = *reinterpret_cast<void**>(self8 + 0x28);
    void* lookup1 = nullptr;
    if (pass_table != nullptr && reinterpret_cast<void**>(pass_table)[2] != nullptr) {
        auto* pass = reinterpret_cast<void**>(pass_table)[2];
        auto* group = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(pass) + 0x20);
        auto index = *reinterpret_cast<std::uint32_t*>(
            static_cast<std::uint8_t*>(pass) + 0x1c);
        auto* table = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(group) + 0x08);
        lookup1 = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(table) + index * 8 + 4);
    }
    void* lookup2 = nullptr;
    if (pass_table != nullptr && reinterpret_cast<void**>(pass_table)[3] != nullptr) {
        auto* pass = reinterpret_cast<void**>(pass_table)[3];
        auto* group = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(pass) + 0x20);
        auto index = *reinterpret_cast<std::uint32_t*>(
            static_cast<std::uint8_t*>(pass) + 0x1c);
        auto* table = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(group) + 0x08);
        lookup2 = *reinterpret_cast<void**>(
            static_cast<std::uint8_t*>(table) + index * 8 + 4);
    }
    (void)lookup1;
    (void)lookup2;

    if (lookup2 == nullptr) {
        arg8 = 2u;
    }
    if (arg4 != 2u) {
        return load_ptr(self, 0x08);
    }
    if (arg8 != 2u) {
        return load_ptr(self, 0x08);
    }

    auto* rc = render_context();
    rc[0x117e4 / 4] = 0u;
    return load_ptr(self, 0x08);
}

extern std::uint32_t host_vtable_005b6a34[9];
extern std::uint32_t host_vtable_005bbe10[9];
extern std::uint32_t host_vtable_005bbdec[16];
extern std::uint32_t host_vtable_005bbc84[16];
extern std::uint32_t host_vtable_005b69bc[9];
extern std::uint32_t host_vtable_005bbc60[16];
extern std::uint32_t host_vtable_005bbca8[16];

void host_bind_scene_pass_slots_group_0059f070() {
    host_vtable_005b6a34[0] =
        reinterpret_cast<std::uint32_t>(&pass_005b6a34_slot00);
    host_vtable_005bbe10[0] =
        reinterpret_cast<std::uint32_t>(&pass_005bbe10_slot00);
    host_vtable_005bbdec[0] =
        reinterpret_cast<std::uint32_t>(&pass_005bbe10_slot00);
    host_vtable_005bbc84[0] =
        reinterpret_cast<std::uint32_t>(&pass_005bbc84_slot00);
    host_vtable_005b69bc[0] =
        reinterpret_cast<std::uint32_t>(&pass_005b69bc_slot00);
    host_vtable_005bbc60[0] =
        reinterpret_cast<std::uint32_t>(&pass_005bbc60_slot00);
    host_vtable_005bbc60[3] =
        reinterpret_cast<std::uint32_t>(&pass_005bbc60_slot0c);
    host_vtable_005bbca8[0] =
        reinterpret_cast<std::uint32_t>(&pass_005bbca8_slot00);
    host_vtable_005bbca8[3] =
        reinterpret_cast<std::uint32_t>(&pass_005bbca8_slot0c);
}

namespace {
struct HostScenePassGroupSlotBinder {
    HostScenePassGroupSlotBinder() {
        host_bind_scene_pass_slots_group_0059f070();
    }
};
const HostScenePassGroupSlotBinder k_host_scene_pass_group_slot_binder;
}  // namespace

}  // namespace porsche