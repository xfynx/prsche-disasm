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
    host_vtable_005bbc60[3] =
        reinterpret_cast<std::uint32_t>(&pass_005bbc60_slot0c);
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