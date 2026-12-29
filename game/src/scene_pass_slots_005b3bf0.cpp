// Scene-pass base vtable 005b3bf0 slot bodies, exact translations from the
// original Porsche.exe (SHA-256
// ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39):
//
//   +0x00 0053f4a0 (ret 8):  returns *(self+8)
//   +0x04 0044a000 (ret 4):  destructor - runs the 0053f350 core and
//                            optionally releases the record
//   +0x08 0053f490 (ret 4):  stores the argument at self+0x14
//   +0x0c 00449fd0 (ret 4):  query slots - writes 0 to the count, returns 0
//   +0x10 00514990 (ret 0):  no-op (original body is a single 0xC3 byte)
//   +0x14 0044a020 (ret 0):  returns byte 1
//   +0x18 0044a030 (ret 0):  returns byte 0
//   +0x1c 0044a0d0 (ret 0):  returns 4
//   +0x20 00403d80 (ret 0):  returns 0
//
//   0053f350 (43B, thiscall ret 0): destructor core - rewrites the record's
//   vtable to the 005bbc3c base table (through the host bridge address) and
//   releases the self+0x24/self+0x28 buffers.
//
// The host bridge table host_vtable_005b3bf0 (host_scene_pass_vtables.cpp)
// binds these bodies; the remaining tables keep original-default stubs
// until their slot bodies are recovered.
#include <cstdint>
#include <cstring>

namespace porsche {

// ---- providers and bridge ----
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

// 0053f350..0053f37a (43B): pass destructor core.
void __fastcall scene_pass_dtor_core_0053f350(void* self, void*) {
    auto* pass = static_cast<std::uint8_t*>(self);
    const std::uint32_t base_vtable = host_pass_vtable(0x005bbc3cu);
    std::memcpy(pass, &base_vtable, 4);
    if (void* buffer = load_ptr(pass, 0x24)) {
        (void)application_release_0059f050(buffer);
    }
    if (void* buffer = load_ptr(pass, 0x28)) {
        (void)application_release_0059f050(buffer);
    }
}

// +0x00 (0053f4a0..0053f4a3): child/next list query.
void* __fastcall pass_005b3bf0_slot00(void* self, void*, void*, void*) {
    return load_ptr(self, 0x08);
}

// +0x04 (0044a000..0044a01b): destructor.
void* __fastcall pass_005b3bf0_slot04(void* self, void*,
                                      std::uint32_t flags) {
    scene_pass_dtor_core_0053f350(self, nullptr);
    if ((flags & 1u) != 0u) {
        (void)application_release_0059f050(self);
    }
    return self;
}

// +0x08 (0053f490..0053f497): configure.
void __fastcall pass_005b3bf0_slot08(void* self, void*,
                                     std::uint32_t value) {
    store_word(self, 0x14, value);
}

// +0x0c (00449fd0..00449fdc): query slots - this pass family has none.
void* __fastcall pass_005b3bf0_slot0c(void*, void*, std::uint32_t* count) {
    if (count) *count = 0u;
    return nullptr;
}

// +0x10 (00514990): original single-byte no-op.
__declspec(naked) static void pass_005b3bf0_slot10() {
    __asm ret
}

// +0x14 (0044a020..0044a022): query - byte 1.
std::uint32_t __fastcall pass_005b3bf0_slot14(void*, void*) { return 1u; }

// +0x18 (0044a030..0044a032): query - byte 0.
std::uint32_t __fastcall pass_005b3bf0_slot18(void*, void*) { return 0u; }

// +0x1c (0044a0d0..0044a0d5): constant 4.
std::uint32_t __fastcall pass_005b3bf0_slot1c(void*, void*) { return 4u; }

// +0x20 (00403d80..00403d82): constant 0.
std::uint32_t __fastcall pass_005b3bf0_slot20(void*, void*) { return 0u; }

// Binds the recovered bodies into the host bridge table for 005b3bf0.
extern std::uint32_t host_vtable_005b3bf0[9];
void host_bind_scene_pass_slots_005b3bf0() {
    host_vtable_005b3bf0[0] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot00);
    host_vtable_005b3bf0[1] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot04);
    host_vtable_005b3bf0[2] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot08);
    host_vtable_005b3bf0[3] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot0c);
    host_vtable_005b3bf0[4] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot10);
    host_vtable_005b3bf0[5] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot14);
    host_vtable_005b3bf0[6] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot18);
    host_vtable_005b3bf0[7] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot1c);
    host_vtable_005b3bf0[8] =
        reinterpret_cast<std::uint32_t>(&pass_005b3bf0_slot20);
}

}  // namespace porsche
