// Porsche.exe 0045c680..0045c69d and 0045c6a0..0045c782 (Run995 slot 2).
#include "effect_c_destroy_1001.hpp"
#include "sky_level_destructors_908.hpp"
#include "flare_final_effect_closure_990.hpp"
#include "sky_effect_c_ctor_995.hpp"
#include <cstring>
#include <initializer_list>

namespace porsche {
namespace {
using Byte = unsigned char;
using Word = std::uint32_t;
static_assert(sizeof(void*) == 4, "Win32 object layout");

template<class T>
T load(const void* p) {
    T value;
    std::memcpy(&value, p, sizeof value);
    return value;
}

template<class T>
void store(void* p, T value) {
    std::memcpy(p, &value, sizeof value);
}

// Both virtual calls use ECX and one callee-popped flag. The result is ignored.
void invoke(void* object, Word slot) {
    using Method = void* (__fastcall*)(void*, void*, Word);
    auto table = load<const Byte*>(object);
    load<Method>(table + slot * 4)(object, nullptr, 1);
}
}

void __fastcall sky_effect_c_destroy_0045c6a0(void* self, void*) {
    auto base = static_cast<Byte*>(self);
    store(base, sky_effect_c_vtable_005b3eb8);
    for (Word i = 0; i < 15; ++i) {
        auto slot = base + 0x2c + i * 4;
        if (void* holder = load<void*>(slot)) {
            if (void* object = load<void*>(holder)) invoke(object, 1);
            application_release_0059f050(holder);
            store(slot, Word{0});
            store(base + 0x68, load<Word>(base + 0x68) - 1u);
        }
    }
    for (Word i = 0; i < 3; ++i) {
        if (void* row = load<void*>(base + 0x88 + i * 4)) {
            scene_sky_row_destroy_00468960(row, nullptr);
            application_release_0059f050(row);
        }
    }
    application_release_0059f050(load<void*>(base + 0xf8));
    for (Word offset : {0x74u, 0x6cu}) {
        if (void* part = load<void*>(base + offset)) {
            sky_subobject_release_00460eb0(part, nullptr);
            application_release_0059f050(part);
        }
    }
    if (void* block = load<void*>(base + 0x70)) {
        sky_owned_block_destroy_0045df20(block, nullptr);
        application_release_0059f050(block);
    }
    for (Word i = 0; i < 4; ++i) {
        if (void* object = load<void*>(base + 0x78 + i * 4)) invoke(object, 0);
    }
    store(base, scene_flare_vtable_005b3e70);
}

void* __fastcall sky_effect_c_delete_0045c680(void* self, void*, Word flags) {
    sky_effect_c_destroy_0045c6a0(self, nullptr);
    if (flags & 1u) application_release_0059f050(self);
    return self;
}

} // namespace porsche
