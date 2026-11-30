#include "flare_string_chain_902.hpp"

#include <cstdint>
#include <cstring>

namespace porsche {

char* __fastcall flare_string_chain_0045fae0(void* self, void* unused_edx) {
    (void)unused_edx;
    auto* const field = static_cast<std::uint8_t*>(self) + 8u;
    char* cursor = nullptr;
    std::memcpy(&cursor, field, sizeof(cursor));

    for (;;) {
        char* end = cursor;
        while (*end != '\0') {
            ++end;
        }
        cursor = end + 1;
        std::memcpy(field, &cursor, sizeof(cursor));
        if (*cursor != '#') {
            return cursor;
        }
    }
}

} // namespace porsche
