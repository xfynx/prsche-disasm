// Full original 0040ca20..0040ca78 (89B), bounded caller/transport recovery.
#include "session_helper_tick_1005.hpp"
#include <cstdint>
#include <cstring>
namespace porsche {
namespace {
template <typename T> T member(const void* base, std::uint32_t offset) {
    T value;
    std::memcpy(&value, static_cast<const unsigned char*>(base)+offset, sizeof(value));
    return value;
}
template <typename T> void store(void* base, std::uint32_t offset, T value) {
    std::memcpy(static_cast<unsigned char*>(base)+offset, &value, sizeof(value));
}
} // namespace
void __fastcall session_extension_helper_b_tick_0040ca20(void* self, void*) {
    session_helper_tick_child_0049af70(member<void*>(self, 4));
    session_helper_tick_child_0040b650(member<void*>(self, 4));
    session_helper_tick_child_0040bfe0(member<void*>(self, 4));
    void* player = member<void*>(self, 4);
    store<std::uint8_t>(player, 0xd7d, member<std::uint8_t>(player, 0xd9d));
    player = member<void*>(self, 4);
    store<std::uint8_t>(player, 0xd7c, member<std::uint8_t>(player, 0xd9c));
    player = member<void*>(self, 4);
    store<std::uint32_t>(player, 0xd90, member<std::uint32_t>(player, 0xda0));
    session_helper_tick_child_0049fd30(member<void*>(self, 4));
}
} // namespace porsche
