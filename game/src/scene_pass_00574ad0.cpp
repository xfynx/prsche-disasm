#include <cstdint>
#include <cstring>

namespace porsche {
namespace {
void* load_ptr(void* base, std::size_t offset) {
    void* value = nullptr;
    std::memcpy(&value, static_cast<std::uint8_t*>(base) + offset, 4);
    return value;
}
}

void* __fastcall pass_005c0898_slot00(void* self, void*, void* arg1, void* arg2) {
    auto* self8 = static_cast<std::uint8_t*>(self);
    auto** pass_table = *reinterpret_cast<void***>(self8 + 0x28);
    auto* pass0 = pass_table != nullptr ? pass_table[0] : nullptr;
    if (pass0 == nullptr) {
        return load_ptr(self, 0x08);
    }
    auto* group = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(pass0) + 0x20);
    auto index = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(pass0) + 0x1c);
    auto* group_table = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(group) + 0x08);
    auto* lookup = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(group_table) + index * 8 + 4);

    auto* arg1p = static_cast<std::uint8_t*>(arg1);
    auto* arg2p = static_cast<std::uint8_t*>(arg2);
    auto ebx = *reinterpret_cast<std::uint32_t*>(arg2p + 4);
    auto* rc = *reinterpret_cast<std::uint32_t**>(0x0069e0d4u);
    auto ebp = *reinterpret_cast<std::uint32_t*>(arg1p + 4);

    auto* list_ptr = reinterpret_cast<std::int32_t*>(rc + 0x10c0c / 4);
    rc[0x10c08 / 4] = reinterpret_cast<std::uint32_t>(list_ptr);
    std::int32_t value = *list_ptr;
    if (value < 0) {
        return load_ptr(self, 0x08);
    }
    while (true) {
        auto byte_index = static_cast<unsigned char>(*reinterpret_cast<std::int8_t*>(value + ebp));
        auto* esi_ptr = reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(lookup) + byte_index * 8);
        *reinterpret_cast<std::uint32_t*>(ebx + value * 8) = esi_ptr[0];
        *reinterpret_cast<std::uint32_t*>(ebx + value * 8 + 4) = esi_ptr[1];

        auto* rc2 = *reinterpret_cast<std::uint32_t**>(0x0069e0d4u);
        auto* esi_list = reinterpret_cast<std::int32_t*>(rc2 + 0x10c08 / 4);
        value = *esi_list;
        esi_list += 1;
        rc2[0x10c08 / 4] = reinterpret_cast<std::uint32_t>(esi_list);
        if (value < 0) {
            break;
        }
    }
    return load_ptr(self, 0x08);
}

extern std::uint32_t host_vtable_005c0898[9];
namespace { struct B { B(){ host_vtable_005c0898[0]=reinterpret_cast<std::uint32_t>(&pass_005c0898_slot00);} } b; }
}  // namespace porsche