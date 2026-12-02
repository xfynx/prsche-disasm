// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run908: 0045b270..0045b28b, 0045b290..0045b334, 0045bbe0..0045bbfb,
// 0045bc00..0045bcd3, 0045df20..0045df41 and 00460eb0..00460eba (6 functions, 482B).
#include "sky_level_destructors_908.hpp"

#include <cstring>

namespace porsche {
namespace {

template <typename T>
T load_member(const void* self, unsigned offset) {
    T value;
    std::memcpy(&value, static_cast<const unsigned char*>(self) + offset, sizeof(value));
    return value;
}

void store_member(void* self, unsigned offset, const void* value) {
    std::memcpy(static_cast<unsigned char*>(self) + offset, &value, sizeof(value));
}

// MSVC x86 thiscall transport: this in ECX, one stack argument, callee cleanup.
// EDX is scratch and is not part of the observed contract.
using VirtualFunction = void(__fastcall*)(void*, void*, std::uint32_t);

void call_virtual(void* object, unsigned slot, std::uint32_t flags) {
    void** table = load_member<void**>(object, 0);
    reinterpret_cast<VirtualFunction>(table[slot])(object, table, flags);
}

} // namespace

void __fastcall sky_subobject_release_00460eb0(void* self, void* unused_edx) {
    (void)unused_edx;
    application_release_0059f050(load_member<void*>(self, 4));
}

void __fastcall sky_owned_block_destroy_0045df20(void* self, void* unused_edx) {
    (void)unused_edx;
    application_release_0059f050(load_member<void*>(self, 0));
    application_release_0059f050(load_member<void*>(self, 0x18));
    application_release_0059f050(load_member<void*>(self, 0x14));
}

void __fastcall sky_level_basic_sky_destroy_0045b290(void* self, void* unused_edx) {
    (void)unused_edx;
    void* const slot1_object = load_member<void*>(self, 0x34);
    store_member(self, 0, sky_level_basic_sky_vtable_005b3e8c);
    if (slot1_object != nullptr) {
        call_virtual(slot1_object, 1, 1);
    }
    void* member = load_member<void*>(self, 0x4c);
    if (member != nullptr) {
        scene_sky_row_destroy_00468960(member, nullptr);
        application_release_0059f050(member);
    }
    application_release_0059f050(load_member<void*>(self, 0x54));
    member = load_member<void*>(self, 0x38);
    if (member != nullptr) {
        sky_subobject_release_00460eb0(member, nullptr);
        application_release_0059f050(member);
    }
    member = load_member<void*>(self, 0x2c);
    if (member != nullptr) {
        sky_subobject_release_00460eb0(member, nullptr);
        application_release_0059f050(member);
    }
    member = load_member<void*>(self, 0x30);
    if (member != nullptr) {
        sky_owned_block_destroy_0045df20(member, nullptr);
        application_release_0059f050(member);
    }
    for (unsigned i = 0; i < 4; ++i) {
        void* object = load_member<void*>(self, 0x3c + i * 4);
        if (object != nullptr) {
            call_virtual(object, 0, 1);
        }
    }
    store_member(self, 0, sky_level_base_vtable_005b3e70);
}

void* __fastcall sky_level_basic_sky_deleting_destroy_0045b270(
    void* self, void* unused_edx, std::uint32_t flags) {
    (void)unused_edx;
    sky_level_basic_sky_destroy_0045b290(self, nullptr);
    if ((flags & 1u) != 0u) {
        application_release_0059f050(self);
    }
    return self;
}

void __fastcall sky_level_multi_sky_destroy_0045bc00(void* self, void* unused_edx) {
    (void)unused_edx;
    void* const slot1_object = load_member<void*>(self, 0x40);
    store_member(self, 0, sky_level_multi_sky_vtable_005b3ea0);
    if (slot1_object != nullptr) {
        call_virtual(slot1_object, 1, 1);
    }
    void* member = load_member<void*>(self, 0x60);
    if (member != nullptr) {
        scene_sky_row_destroy_00468960(member, nullptr);
        application_release_0059f050(member);
    }
    member = load_member<void*>(self, 0x44);
    if (member != nullptr) {
        sky_subobject_release_00460eb0(member, nullptr);
        application_release_0059f050(member);
    }
    member = load_member<void*>(self, 0x30);
    if (member != nullptr) {
        sky_subobject_release_00460eb0(member, nullptr);
        application_release_0059f050(member);
    }
    for (unsigned i = 0; i < 3; ++i) {
        member = load_member<void*>(self, 0x3c - i * 4);
        if (member != nullptr) {
            sky_owned_block_destroy_0045df20(member, nullptr);
            application_release_0059f050(member);
        }
        void* const tail = load_member<void*>(self, 0x78 - i * 4);
        if (tail != nullptr) {
            application_release_0059f050(tail);
        }
    }
    for (unsigned outer = 0; outer < 2; ++outer) {
        for (unsigned inner = 0; inner < 3; ++inner) {
            void* object = load_member<void*>(self, 0x58 + outer * 4 - inner * 8);
            if (object != nullptr) {
                call_virtual(object, 0, 1);
            }
        }
    }
    store_member(self, 0, sky_level_base_vtable_005b3e70);
}

void* __fastcall sky_level_multi_sky_deleting_destroy_0045bbe0(
    void* self, void* unused_edx, std::uint32_t flags) {
    (void)unused_edx;
    sky_level_multi_sky_destroy_0045bc00(self, nullptr);
    if ((flags & 1u) != 0u) {
        application_release_0059f050(self);
    }
    return self;
}

} // namespace porsche
