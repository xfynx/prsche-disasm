// Common scene-pass slot bodies shared by many original vtable families.
// These are exact translations of the repeated original functions, bound into
// the host bridge tables for every family that uses them.
#include <cstdint>
#include <cstring>

namespace porsche {

std::uint32_t __cdecl application_release_0059f050(void* pointer);
std::uint32_t host_pass_vtable(std::uint32_t original_va);

namespace {
void* load_ptr(void* base, std::size_t offset) {
    void* value = nullptr;
    std::memcpy(&value, static_cast<std::uint8_t*>(base) + offset, 4);
    return value;
}
void store_word(void* base, std::size_t offset, std::uint32_t value) {
    std::memcpy(static_cast<std::uint8_t*>(base) + offset, &value, 4);
}
}  // namespace

extern void* __fastcall pass_005b3bf0_slot00(void*, void*, void*, void*);
extern void* __fastcall pass_005b3bf0_slot04(void*, void*, std::uint32_t);
extern void __fastcall pass_005b3bf0_slot08(void*, void*, std::uint32_t);
extern void* __fastcall pass_005b3bf0_slot0c(void*, void*, std::uint32_t*);
namespace { __declspec(naked) void pass_common_slot10() { __asm ret } }
extern std::uint32_t __fastcall pass_005b3bf0_slot14(void*, void*);
extern std::uint32_t __fastcall pass_005b3bf0_slot18(void*, void*);
extern std::uint32_t __fastcall pass_005b3bf0_slot20(void*, void*);

// 0053fdb0..0053fdec (93B): generic pass destructor used by most families.
void* __fastcall pass_common_destructor_0053fdb0(void* self, void*,
                                                 std::uint32_t flags) {
    auto* pass = static_cast<std::uint8_t*>(self);
    store_word(pass, 0x00, host_pass_vtable(0x005bbc3cu));
    if (void* buffer = load_ptr(pass, 0x24)) {
        (void)application_release_0059f050(buffer);
    }
    if (void* buffer = load_ptr(pass, 0x28)) {
        (void)application_release_0059f050(buffer);
    }
    if ((flags & 1u) != 0u) {
        (void)application_release_0059f050(self);
    }
    return self;
}

// 0053fda0..0053fda5 (6B): constant 8.
std::uint32_t __fastcall pass_common_slot1c_8(void*, void*) { return 8u; }

extern std::uint32_t host_vtable_005b3bf0[9];
extern std::uint32_t host_vtable_005b3c94[2];
extern std::uint32_t host_vtable_005b69bc[9];
extern std::uint32_t host_vtable_005b6a34[9];
extern std::uint32_t host_vtable_005c0898[9];
extern std::uint32_t host_vtable_005bbc3c[16];
extern std::uint32_t host_vtable_005bbc60[16];
extern std::uint32_t host_vtable_005bbc84[16];
extern std::uint32_t host_vtable_005bbca8[16];
extern std::uint32_t host_vtable_005bbccc[16];
extern std::uint32_t host_vtable_005bbcf0[16];
extern std::uint32_t host_vtable_005bbd14[16];
extern std::uint32_t host_vtable_005bbd38[16];
extern std::uint32_t host_vtable_005bbd5c[16];
extern std::uint32_t host_vtable_005bbd80[16];
extern std::uint32_t host_vtable_005bbda4[16];
extern std::uint32_t host_vtable_005bbdc8[16];
extern std::uint32_t host_vtable_005bbdec[16];
extern std::uint32_t host_vtable_005bbe10[9];
extern std::uint32_t host_vtable_005b69e4[9];
extern std::uint32_t host_vtable_005b6a0c[9];
extern std::uint32_t host_vtable_005bbd14[16];

void host_bind_common_scene_pass_slots() {
    auto slot00 = reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot00);
    auto slot04_generic = reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot04);
    auto slot04_common = reinterpret_cast<std::uint32_t>(&pass_common_destructor_0053fdb0);
    auto slot08 = reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot08);
    auto slot0c = reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot0c);
    auto slot10 = reinterpret_cast<std::uint32_t>(&pass_common_slot10);
    auto slot14 = reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot14);
    auto slot18 = reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot18);
    auto slot20 = reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot20);
    auto slot1c_8 = reinterpret_cast<std::uint32_t>(&pass_common_slot1c_8);

    const std::uint32_t tables_0053f4a0[] = {
        0x005b69e4u, 0x005b6a0cu, 0x005bbcccu, 0x005bbd14u,
        0x005bbd38u, 0x005bbda4u, 0x005bbdc8u,
    };
    // Bind the repeated 0053f4a0 slot 0 to the already recovered base body.
    (void)tables_0053f4a0;

    host_vtable_005b69e4[0] = slot00;
    host_vtable_005b6a0c[0] = slot00;
    host_vtable_005bbccc[0] = slot00;
    host_vtable_005bbd14[0] = slot00;
    host_vtable_005bbd38[0] = slot00;
    host_vtable_005bbda4[0] = slot00;
    host_vtable_005bbdc8[0] = slot00;

    // Families whose slot 1 is the generic 0053fdb0 destructor.
    std::uint32_t* const common_destructor_tables[] = {
        host_vtable_005b3c94, host_vtable_005bbc3c, host_vtable_005bbc60,
        host_vtable_005bbc84, host_vtable_005bbca8, host_vtable_005bbccc,
        host_vtable_005bbcf0, host_vtable_005bbd14, host_vtable_005bbd38,
        host_vtable_005bbd5c, host_vtable_005bbd80, host_vtable_005bbda4,
        host_vtable_005bbdc8, host_vtable_005bbdec, host_vtable_005bbe10,
    };
    for (auto* table : common_destructor_tables) {
        table[1] = slot04_common;
    }

    // Families whose slot 1 is the 0044a000 destructor remain bound to the
    // base-family body.
    host_vtable_005b69bc[1] = slot04_generic;
    host_vtable_005b69e4[1] = slot04_generic;
    host_vtable_005b6a0c[1] = slot04_generic;
    host_vtable_005b6a34[1] = slot04_generic;
    host_vtable_005c0898[1] = slot04_generic;

    auto bind_common = [&](std::uint32_t* table) {
        table[2] = slot08;
        table[3] = slot0c;
        table[4] = slot10;
        table[5] = slot14;
        table[6] = slot18;
        table[8] = slot20;
    };
    for (auto* table : common_destructor_tables) bind_common(table);
    bind_common(host_vtable_005b69bc);
    bind_common(host_vtable_005b69e4);
    bind_common(host_vtable_005b6a0c);
    bind_common(host_vtable_005b6a34);
    bind_common(host_vtable_005c0898);
    bind_common(host_vtable_005b3bf0);

    // Vtables whose slot +0x1c is the 0053fda0 constant (returns 8).
    host_vtable_005b69e4[7] = slot1c_8;
    // 005bbcf0 has 0053fd90 (returns 1) at +0x1c and 0053fda0 (returns 8)
    // at +0x20.
    host_vtable_005bbcf0[7] = slot14;
    host_vtable_005bbcf0[8] = slot1c_8;
}

namespace {
struct HostCommonScenePassSlotBinder {
    HostCommonScenePassSlotBinder() { host_bind_common_scene_pass_slots(); }
};
const HostCommonScenePassSlotBinder k_host_common_scene_pass_slot_binder;
}  // namespace

}  // namespace porsche