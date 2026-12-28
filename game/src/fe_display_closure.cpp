// Front-end display closure, exact translations from the original Porsche.exe
// (SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39):
//
//   004b4da0 application_main_front_end_display (FE arena reset, record pass,
//             network lobby ordering, default player name, mode cells)
//   004b6560 fe_stream_dedupe (keeps the last of each duplicate record)
//   004b4d60 fe_record_multi (record id classes that may repeat per car)
//   00556370 fe_move_overlap (backward byte move for overlapping ranges)
//   004b6600 fe_txt_dump (writes fe_out.txt through the file dispatch)
//   004b6220 fe_record_to_text (record serializer with the original tables)
//   005695a0 sink_005695a0 canonical spelling (fe_out.txt writer entry)
//   00562340 fe_out_write_00562340 (file dispatch wrapper)
//   00562390 fe_out_write_callback_00562390 (open/write/close + diagnostics)
//   00533d70 file_write_00533d70 (file_chunks with the read-offset callback)
//   0048caa0 network_lobby_local_ready_0048caa0
//   0048d3d0 network_lobby_reset_slots_0048d3d0
//   0048d440 network_lobby_flush_0048d440
//   0048d490 network_lobby_append_0048d490
//   0048d6a0 network_lobby_barrier_0048d6a0
//
// Data owners live in fe_dump_data_owners.cpp (exact PE bytes). The arena
// cells are accessed through application_state_006573e8 with original VAs.
#include <cstdint>
#include <cstring>

#include "porsche/application_state.hpp"

namespace porsche {

// ---- recovered providers (exact canonical spellings; see the map) ----
void application_state_fill_0053c290(ApplicationStateArena& state,
    std::uint32_t target_va, std::uint32_t value, std::uint32_t count);
void __cdecl fe_apply_004b4b80(const std::uint32_t* record);
std::int32_t __cdecl fe_record_words_004b4cd0(const std::uint32_t* record);
void __cdecl heap_copy_dispatch_005323e0(void* destination,
    const void* source, std::uint32_t bytes);
void* __cdecl allocate_00531ca0(const char* name, std::int32_t bytes,
    std::uint32_t flags);
std::uint32_t __cdecl free_00531f90(void* pointer);
void __cdecl heap_enter_005322b0(void* lock);
void __cdecl heap_leave_005322c0(void* lock);
std::int32_t __cdecl formatter_entry_005a0fbf(char* output,
    const char* format, ...);
std::int32_t __cdecl formatter_text_compare_n_005a2210(const char* left,
    const char* right, std::uint32_t bytes);
std::uint32_t __cdecl file_device_name_00568e90(const char* path);
using ResourceLeafAtomicCallback004b4 = std::int32_t (__cdecl*)(
    std::uint32_t group, void* context);
std::int32_t __cdecl resource_leaf_atomic_dispatch_00568d50(
    ResourceLeafAtomicCallback004b4 callback, std::uint32_t device,
    std::uint32_t group, void* context);
bool __cdecl file_open_00533b90(const char* name, std::uint32_t mode,
    std::uint32_t group, void** handle);
using FileReader004b4 = std::uint32_t (__cdecl*)(void*, std::uint32_t, void*,
    std::int32_t, std::uint32_t, void*);
std::uint32_t __cdecl file_chunks_00533c20(void* handle,
    std::uint32_t offset, void* buffer, std::int32_t count,
    std::uint32_t group, FileReader004b4 reader);
std::uint32_t __cdecl request_read_offset_00568b50(void* handle,
    std::uint32_t offset, void* buffer, std::int32_t size,
    std::uint32_t group, void* context);
std::uint32_t __cdecl close_00533da0(void* handle, std::uint32_t group);
std::uint32_t __fastcall callee_00412e00(void*, void*);
std::uint32_t __fastcall callee_00411760(void*, void*);
bool __fastcall network_sync_barrier_0048cdf0(void*, void*);
std::int32_t __cdecl audio_resampler_rand_005a17c9();
void __cdecl application_audio_wait_0053c380(std::int32_t frames);

// ---- data cells (canonical owners) ----
extern std::uint32_t resource_leaf_group_005df770;
extern std::uint32_t* application_core_address_00628c70;
extern void (__cdecl* diagnostic_handler_005debf0)(const char*);
void diagnostic_file_005deb74_set(const char* value) noexcept;
extern std::uint32_t& application_diagnostic_line_005deb78;
extern std::uint32_t application_audio_active_005d1734;
extern std::uint32_t data_005d1740;
extern std::uint32_t data_005d1744;
extern std::uint32_t data_005d1748;
extern std::uint32_t data_005d174c;
extern std::uint32_t data_005d1750;

// ---- generated exact-PE data owners (fe_dump_data_owners.cpp) ----
extern const char fmt_005d638c[];      // "Unknown"
extern const char fmt_005d6e14[];      // "fe.txt"
extern const char fmt_005d6e08[];      // "fe_out.txt"
extern const char fmt_005d0b1c[];      // "\n"
extern const char fmt_005d6d80[];      // "%s = %d\n"
extern const char fmt_005d6d8c[];      // "%s = %s\n"
extern const char fmt_005d6d98[];      // ", %d"
extern const char fmt_005d6da0[];      // "%s = %d"
extern const char fmt_005d6da8[];      // "car[%d]"
extern const char fmt_005d6db0[];      // "SC_"
extern const char fmt_005d6db4[];      // "%d, %d\n"
extern const char fmt_005d6dbc[];      // "%d, %d, %d, %d\n"
extern const char fmt_005d6dcc[];      // "%s = %s, "
extern const char fmt_005d6dd8[];      // "car[%d]%s = %d\n"
extern const char fmt_005d6de8[];      // "UNDEFINED[%d]"
extern const char fmt_005d6df8[];      // ".UNDEFINED[%d]"
extern const char fmt_005ccb84[];      // "%s"
extern const char fmt_005cf9d4[];      // "%s\n"
extern const char fmt_005cfb5c[];      // "%d\n"
extern const char fmt_005bcd00[];      // "\real\cmn\hlsfile.c"
extern const char fmt_005bceb0[];      // "FILE_save - failure writing to file %s\n"
extern const char fmt_005bce8c[];      // "FILE_save - unable to open file %s\n"
struct FeFieldEntry005d1e40 { std::uint32_t id; std::uint32_t cell_va; const char* name; };
extern const FeFieldEntry005d1e40 fe_field_names_005d1e40[];
struct FeModeEntry005d63a0 { const char* name; std::uint32_t id; };
extern const FeModeEntry005d63a0 fe_mode_list_005d63a0[];
struct FeInputEntry005cc5c8 { const char* name; std::uint32_t fn1_va; std::uint32_t fn2_va; };
extern const FeInputEntry005cc5c8 fe_input_names_005cc5c8[];

namespace {

std::uint32_t read_word(std::uint32_t va) { return application_state_006573e8.word(va); }
void write_word(std::uint32_t va, std::uint32_t value) { application_state_006573e8.word(va) = value; }
std::uint32_t net_word(std::uintptr_t net, std::size_t offset) {
    std::uint32_t value; std::memcpy(&value,
        reinterpret_cast<const void*>(net + offset), 4); return value;
}
void net_put_word(std::uintptr_t net, std::size_t offset, std::uint32_t value) {
    std::memcpy(reinterpret_cast<void*>(net + offset), &value, 4);
}
std::uint8_t net_byte(std::uintptr_t net, std::size_t offset) {
    return *reinterpret_cast<const std::uint8_t*>(net + offset);
}
std::uintptr_t net_ptr(std::uintptr_t base, std::size_t offset) {
    std::uintptr_t value; std::memcpy(&value,
        reinterpret_cast<const void*>(base + offset), 4); return value;
}
std::size_t text_length(const char* text) {
    std::size_t length = 0; while (text[length] != '\0') ++length;
    return length;
}
void copy_cstring(char* destination, const char* source) {
    for (std::size_t i = 0;; ++i) {
        destination[i] = source[i];
        if (source[i] == '\0') break;
    }
}

}  // namespace

// 004b4d60..004b4d94 (53B): record ids that may legitimately repeat per car.
bool __cdecl fe_record_multi_004b4d60(std::uint32_t id) {
    if (id > 0x21du) return true;
    if (id > 0x14du) return false;
    if (id > 0x146u) return true;
    if (id > 0x141u) return false;
    return id > 0x139u;
}

// 00556370..005563ac (61B): dst/src given as original absolute addresses.
// Ranges that overlap with dst below src copy backward byte-by-byte;
// everything else forwards through the recovered heap copy.
void __cdecl fe_move_overlap_00556370(std::uint32_t destination,
    std::uint32_t source, std::int32_t bytes) {
    const std::uint32_t span = static_cast<std::uint32_t>(bytes);
    if (source < destination && destination < source + span) {
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(
            static_cast<std::uintptr_t>(destination)) + span;
        const std::uint8_t* src = reinterpret_cast<const std::uint8_t*>(
            static_cast<std::uintptr_t>(source)) + span;
        for (std::int32_t i = 0; i < bytes; ++i) {
            *--dst = *--src;
        }
    } else {
        heap_copy_dispatch_005323e0(
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(destination)),
            reinterpret_cast<const void*>(static_cast<std::uintptr_t>(source)),
            span);
    }
}

// 004b6560..004b65ed (156B): keeps the last occurrence of each duplicate
// record. Non-multi records duplicate on equal ids; multi records also
// require equal second words. The moved block includes the terminator word.
void __cdecl fe_stream_dedupe_004b6560(std::uint32_t* stream) {
    std::uint32_t* tail = stream;
    while (*tail != 0u) tail += fe_record_words_004b4cd0(tail);
    tail += 1;  // original walks one word past the terminator
    if (*stream == 0u) return;
    std::uint32_t* current = stream;
    for (;;) {
        std::uint32_t* next = current + fe_record_words_004b4cd0(current);
        bool removed = false;
        for (std::uint32_t* candidate = next; *candidate != 0u;
             candidate += fe_record_words_004b4cd0(candidate)) {
            if (*candidate == *current &&
                (!fe_record_multi_004b4d60(*current) ||
                 candidate[1] == current[1])) {
                const auto bytes = static_cast<std::uint32_t>(
                    fe_record_words_004b4cd0(current)) * 4u;
                tail = reinterpret_cast<std::uint32_t*>(
                    reinterpret_cast<std::uint8_t*>(tail) - bytes);
                fe_move_overlap_00556370(
                    static_cast<std::uint32_t>(
                        reinterpret_cast<std::uintptr_t>(current)),
                    static_cast<std::uint32_t>(
                        reinterpret_cast<std::uintptr_t>(current)) + bytes,
                    static_cast<std::int32_t>(
                        reinterpret_cast<std::uint8_t*>(tail) -
                        reinterpret_cast<std::uint8_t*>(current)));
                removed = true;
                break;
            }
        }
        if (!removed) current = next;
        if (*current == 0u) return;  // original re-tests the record in place
    }
}

// 004b6220..004b652b (803B): serializes one FE record as text. Field names
// come from the 005d1e40 table, lowercased as the original does; record
// layouts follow the original id ranges; SC_ key names come from the
// 005d63a0 list and input names from 005cc5c8.
char* __cdecl fe_record_to_text_004b6220(const std::uint32_t* record,
    char* out) {
    char name[64];

    const FeFieldEntry005d1e40* field = &fe_field_names_005d1e40[0];
    if (fe_field_names_005d1e40[0].id != 0u) {
        std::uint32_t id = fe_field_names_005d1e40[0].id;
        do {
            if (id == record[0]) break;
            id = (&field[1])->id;  // original preloads the next entry's id
            ++field;
        } while (id != 0u);
    }

    if (field->id == 0u) {
        formatter_entry_005a0fbf(name,
            record[0] < 0x21eu ? fmt_005d6de8 : fmt_005d6df8, record[0]);
    } else {
        formatter_entry_005a0fbf(name, fmt_005ccb84, field->name);
        for (char* p = name; *p != '\0'; ++p) {
            if (*p > '@' && *p < '[') *p = static_cast<char>(*p + ' ');
        }
    }

    const std::uint32_t id = record[0];
    char* cursor = out;
    if (id >= 0x21eu) {  // SC_ key records
        formatter_entry_005a0fbf(out, fmt_005d6dd8, record[1], name, record[2]);
        return out + text_length(out);
    }
    if (id < 0x14eu) {
        if (id < 0x142u) {
            if (id < 0x10eu) {
                formatter_entry_005a0fbf(cursor, fmt_005d6d8c, name,
                    *reinterpret_cast<const char* const*>(&record[1]));
                return out + text_length(out);
            }
            if (id > 0x139u) {  // car-scoped records: prefix and advance
                formatter_entry_005a0fbf(cursor, fmt_005d6da8, record[1]);
                cursor += text_length(cursor);
                record += 1;
            }
            record += 1;
            formatter_entry_005a0fbf(cursor, fmt_005d6d8c, name,
                *reinterpret_cast<const char* const*>(record));
            return out + text_length(out);
        }
        // 0x142..0x146: integer lists
        if (id > 0x146u) {
            formatter_entry_005a0fbf(cursor, fmt_005d6da8, record[1]);
            cursor += text_length(cursor);
            record += 1;
        }
        formatter_entry_005a0fbf(cursor, fmt_005d6da0, name, record[2]);
        cursor += text_length(cursor);
        std::uint32_t count = 1;
        if (record[1] > count) {
            const std::uint32_t* item = record + 3;
            do {
                formatter_entry_005a0fbf(cursor, fmt_005d6d98, *item);
                cursor += text_length(cursor);
                ++count;
                ++item;
            } while (count < record[1]);
        }
        formatter_entry_005a0fbf(cursor, fmt_005d0b1c);
        return out + text_length(out);
    }
    // 0x14e..0x21d: input bindings
    formatter_entry_005a0fbf(cursor, fmt_005d6dcc, name,
        fe_input_names_005cc5c8[record[1] & 0xffu].name);
    cursor += text_length(cursor);
    const std::uint32_t value = record[1];
    const std::uint32_t kind = value & 0xffu;
    if (kind >= 1u && kind <= 5u) {
        if (kind == 1u) {
            formatter_entry_005a0fbf(cursor, fmt_005d6dbc, value >> 0x1c,
                (value >> 0x18) & 3u, (value >> 0x10) & 0xffu,
                (value >> 8) & 0xffu);
        } else if (kind == 3u || kind == 4u) {
            // First SC_-prefixed list entry whose id matches value >> 8.
            const char* found = nullptr;
            for (const FeModeEntry005d63a0* entry = &fe_mode_list_005d63a0[0];
                 entry->name != nullptr; ++entry) {
                if (entry->id == (value >> 8) &&
                    formatter_text_compare_n_005a2210(fmt_005d6db0,
                        entry->name, 3) == 0) {
                    found = entry->name;
                    break;
                }
            }
            if (found) formatter_entry_005a0fbf(cursor, fmt_005cf9d4, found);
            else formatter_entry_005a0fbf(cursor, fmt_005cfb5c, value >> 8);
        } else {
            formatter_entry_005a0fbf(cursor, fmt_005d6db4, value >> 0x18,
                (value >> 8) & 0xffffu);
        }
    } else {
        formatter_entry_005a0fbf(cursor, fmt_005cfb5c, value >> 8);
    }
    return out + text_length(out);
}

// 00533d70..00533d96 (38B): the file write used by the fe_out.txt dump; the
// recovered chunk driver runs with the read-offset completion callback.
std::uint32_t __cdecl file_write_00533d70(void* handle, std::uint32_t offset,
    void* buffer, std::uint32_t bytes, std::uint32_t group) {
    return file_chunks_00533c20(handle, offset, buffer,
        static_cast<std::int32_t>(bytes), group, &request_read_offset_00568b50);
}

// 00562390..00562460 (0xd0B): open/write/close with the original
// diagnostics on either failure path.
std::int32_t __cdecl fe_out_write_callback_00562390(std::uint32_t group,
    void* opaque) {
    struct Context {
        const char* name;
        void* buffer;
        std::uint32_t bytes;
        std::uint32_t diagnostic;
    };
    auto* context = static_cast<Context*>(opaque);
    void* handle = nullptr;
    if (!file_open_00533b90(context->name, 6u, group, &handle)) {
        if (context->diagnostic != 0u) {
            diagnostic_file_005deb74_set(fmt_005bcd00);
            application_diagnostic_line_005deb78 = 0x274u;
            reinterpret_cast<void (__cdecl*)(const char*, ...)>(diagnostic_handler_005debf0)(fmt_005bce8c, context->name);
        }
        return 0;
    }
    const std::uint32_t written =
        file_write_00533d70(handle, 0u, context->buffer, context->bytes,
            group - 1u);
    const std::uint32_t closed = close_00533da0(handle, group - 1u);
    (void)closed;
    const bool complete = written == context->bytes;
    if (!complete && context->diagnostic != 0u) {
        diagnostic_file_005deb74_set(fmt_005bcd00);
        application_diagnostic_line_005deb78 = 0x26eu;
        reinterpret_cast<void (__cdecl*)(const char*, ...)>(diagnostic_handler_005debf0)(fmt_005bceb0, context->name);
    }
    return complete ? 1 : 0;
}

// 00562340..00562387 (71B): builds the write context and dispatches through
// the recovered resource leaf machinery on the file device.
std::uint32_t __cdecl fe_out_write_00562340(void* name, void* buffer,
    std::uint32_t bytes) {
    struct Context {
        const char* name;
        void* buffer;
        std::uint32_t bytes;
        std::uint32_t diagnostic;
    } context{static_cast<const char*>(name), buffer, bytes, 1u};
    const std::uint32_t device =
        file_device_name_00568e90(context.name);
    return static_cast<std::uint32_t>(resource_leaf_atomic_dispatch_00568d50(
        &fe_out_write_callback_00562390, device, resource_leaf_group_005df770,
        &context));
}

// 005695a0..005695b7 (24B): canonical spelling of the fe_out.txt writer.
std::uint32_t __cdecl sink_005695a0(void* name, void* buffer,
    std::uint32_t bytes) {
    return fe_out_write_00562340(name, buffer, bytes);
}

// 004b6600..004b65fa (90B): dumps the whole stream as text into fe_out.txt.
void __cdecl fe_txt_dump_004b6600(std::uint32_t* stream) {
    char* const buffer =
        static_cast<char*>(allocate_00531ca0(fmt_005d6e14, 0x8000, 0u));
    char* cursor = buffer;
    while (*stream != 0u) {
        cursor = fe_record_to_text_004b6220(stream, cursor);
        stream += fe_record_words_004b4cd0(stream);
    }
    (void)sink_005695a0(const_cast<char*>(fmt_005d6e08), buffer,
        static_cast<std::uint32_t>(cursor - buffer) + 1u);
    free_00531f90(buffer);
}

// 0048caa0..0048cb46 (167B): true when the local player is the session host
// and holds the first slot.
bool __cdecl network_lobby_local_ready_0048caa0() {
    const std::uintptr_t net =
        reinterpret_cast<std::uintptr_t>(application_core_address_00628c70);
    if (net == 0u) return false;
    const std::uintptr_t lock_cell = net_ptr(net, 0x10u);
    void* lock = nullptr;
    if (lock_cell != 0u) {
        std::memcpy(&lock, reinterpret_cast<const void*>(lock_cell), 4);
        heap_enter_005322b0(lock);
    }
    bool result = false;
    if (net != 0u) {
        if (net_word(net, 8u) != 0u && net_byte(net, 0xbfu) == 0u &&
            net_byte(net, 0xbeu) != 0u &&
            static_cast<std::int32_t>(net_word(net, 0xdcu)) >= 0) {
            const std::uintptr_t sentinel = net_ptr(net, 0x260u);
            const std::uintptr_t first = net_ptr(sentinel, 0u);
            if (first != sentinel) {
                const std::uintptr_t record = net_ptr(first, 8u);
                result = net_word(record, 0x40u) == net_word(net, 0xdcu);
            }
        }
    }
    if (lock_cell != 0u) heap_leave_005322c0(lock);
    return result;
}

// 0048d3d0..0048d433 (100B): clears the slot fields of every player record.
void __cdecl network_lobby_reset_slots_0048d3d0() {
    std::uintptr_t net =
        reinterpret_cast<std::uintptr_t>(application_core_address_00628c70);
    if (net == 0u || net_word(net, 8u) == 0u || net_byte(net, 0xbfu) != 0u)
        return;
    (void)network_sync_barrier_0048cdf0(nullptr, nullptr);
    net = reinterpret_cast<std::uintptr_t>(application_core_address_00628c70);
    if (net == 0u || net_word(net, 8u) == 0u || net_byte(net, 0xbfu) != 0u)
        return;
    const std::uintptr_t sentinel = net_ptr(net, 0x260u);
    if (sentinel == 0u) return;
    const std::uintptr_t first = net_ptr(sentinel, 0u);
    if (first == sentinel) return;
    std::uintptr_t node = first;
    do {
        const std::uintptr_t record = net_ptr(node, 8u);
        net_put_word(record, 0x50u, 0xffffffffu);
        net_put_word(record, 0x48u, 0xffffffffu);
        net_put_word(record, 0x4cu, 0xffffffffu);
        node = net_ptr(node, 0u);
    } while (node != sentinel);
}

// 0048d440..0048d483 (68B): flushes the comm buffer through the first
// vtable slot once it grows past the four-byte header.
void __cdecl network_lobby_flush_0048d440() {
    const std::uintptr_t net =
        reinterpret_cast<std::uintptr_t>(application_core_address_00628c70);
    if (net == 0u) return;
    const std::uintptr_t comm = net_ptr(net, 8u);
    if (comm == 0u || net_byte(net, 0xbfu) != 0u) return;
    const std::uint32_t used = net_word(net, 0x250u);
    if (used <= 4u) return;
    const std::uintptr_t table = net_ptr(comm, 0u);
    using CommSend = void (__cdecl*)(std::uint32_t, std::uintptr_t,
        std::uint32_t);
    const auto send = *reinterpret_cast<CommSend*>(table);
    send(0u, net + 0x160u, used);
    net_put_word(reinterpret_cast<std::uintptr_t>(
        application_core_address_00628c70), 0x250u, 4u);
}

// 0048d490..0048d54b (188B): appends one record to the comm buffer,
// flushing first when the record would not fit in 0xf0 bytes.
void __cdecl network_lobby_append_0048d490(const std::uint32_t* record) {
    std::uintptr_t net =
        reinterpret_cast<std::uintptr_t>(application_core_address_00628c70);
    if (net == 0u) return;
    const std::uintptr_t comm = net_ptr(net, 8u);
    if (comm == 0u || net_byte(net, 0xbfu) != 0u) return;
    const auto bytes = static_cast<std::uint32_t>(
        fe_record_words_004b4cd0(record)) * 4u;
    const std::uint32_t used = net_word(net, 0x250u);
    if (used + bytes > 0xf0u) {
        if (net != 0u && net_word(net, 8u) != 0u &&
            net_byte(net, 0xbfu) == 0u && used > 4u) {
            const std::uintptr_t table = net_ptr(comm, 0u);
            using CommSend = void (__cdecl*)(std::uint32_t, std::uintptr_t,
                std::uint32_t);
            const auto send = *reinterpret_cast<CommSend*>(table);
            send(0u, net + 0x160u, used);
            net = reinterpret_cast<std::uintptr_t>(
                application_core_address_00628c70);
            net_put_word(net, 0x250u, 4u);
        }
    }
    const std::uint32_t offset = net_word(net, 0x250u);
    heap_copy_dispatch_005323e0(reinterpret_cast<void*>(net + 0x160u + offset),
        record, bytes);
    net_put_word(reinterpret_cast<std::uintptr_t>(
        application_core_address_00628c70), 0x250u, offset + bytes);
}

// 0048d6a0..0048d6c0 (33B).
void __cdecl network_lobby_barrier_0048d6a0() {
    const std::uintptr_t net =
        reinterpret_cast<std::uintptr_t>(application_core_address_00628c70);
    if (net == 0u) return;
    if (net_word(net, 8u) == 0u || net_byte(net, 0xbfu) != 0u) return;
    (void)network_sync_barrier_0048cdf0(nullptr, nullptr);
}

// 004b4da0..004b51d5 (1078B).
void __cdecl application_main_front_end_display(std::uint32_t* stream) {
    application_state_fill_0053c290(application_state_006573e8, 0x006573e8u,
        0u, 0x3e24u);
    write_word(0x00657db0u, 0xffu);
    write_word(0x00657da8u, 0x77u);
    write_word(0x00657dacu, 0xbbu);
    (void)callee_00412e00(nullptr, nullptr);
    fe_stream_dedupe_004b6560(stream);
    fe_txt_dump_004b6600(stream);

    std::uint32_t* cursor = stream;
    while (*cursor != 0u) {
        fe_apply_004b4b80(cursor);
        cursor += fe_record_words_004b4cd0(cursor);
    }

    if (read_word(0x006573e8u) == 3u) {
        std::uint32_t head_compare = 8u;  // original esi at the loop head
        std::uint32_t assigned = 0u;      // original ebx carried between passes
        for (;;) {  // original loop head at 004b4e2d
            std::uintptr_t net = reinterpret_cast<std::uintptr_t>(
                application_core_address_00628c70);
            if (net == 0u || net_word(net, 8u) == 0u ||
                net_byte(net, 0xbfu) != 0u || net_byte(net, 0xbeu) == 0u ||
                static_cast<std::int32_t>(net_word(net, 0xdcu)) < 0)
                break;
            if (head_compare == assigned) break;

            (void)network_lobby_reset_slots_0048d3d0();

            const std::uint32_t session = net_word(net, 0xdcu);
            const std::uint8_t mask = net_byte(net, 0xe5u);
            std::uint32_t local_slot = 0;
            std::uint32_t slot_count = 0;
            const std::uintptr_t sentinel = net_ptr(net, 0x260u);
            if (sentinel != 0u) {
                std::uintptr_t node = net_ptr(sentinel, 0u);
                if (node != sentinel) {
                    do {
                        const std::uintptr_t record = net_ptr(node, 8u);
                        if ((mask & (1u << (net_word(record, 0x40u) & 0x1fu)))
                            != 0u) {
                            net_put_word(record, 0x4cu, slot_count);
                            if (net_word(record, 0x40u) == session)
                                local_slot = slot_count;
                            ++slot_count;
                        } else {
                            net_put_word(record, 0x4cu, 0xffffffffu);
                        }
                        node = net_ptr(node, 0u);
                    } while (node != sentinel);
                }
            }

            std::uint32_t* record = stream;
            while (*record != 0u) {
                const std::uint32_t id = *record;
                if (fe_record_multi_004b4d60(id)) {
                    if (id != 0x247u &&
                        (record[1] == session ||
                         (network_lobby_local_ready_0048caa0() &&
                          record[1] >= 8u))) {
                        std::uint32_t copy[64];
                        const auto bytes = static_cast<std::uint32_t>(
                            fe_record_words_004b4cd0(record)) * 4u;
                        heap_copy_dispatch_005323e0(copy, record, bytes);
                        if (copy[1] == session) {
                            copy[1] = local_slot;
                        } else {
                            copy[1] = copy[1] + slot_count - 8u;
                        }
                        network_lobby_append_0048d490(copy);
                    }
                } else if (id >= 0x146u || (id >= 0x126u && id < 0x142u) ||
                           (id >= 0x2fu && id < 0x10eu)) {
                    fe_apply_004b4b80(record);
                } else if (network_lobby_local_ready_0048caa0()) {
                    network_lobby_append_0048d490(record);
                }
                record += fe_record_words_004b4cd0(record);
            }

            if (network_lobby_local_ready_0048caa0()) {
                std::uint8_t slots[8] = {0, 1, 2, 3, 4, 5, 6, 7};
                std::uint32_t taken = 0;
                std::uint32_t remaining = slot_count;
                while (taken < slot_count) {
                    const std::int32_t pick =
                        audio_resampler_rand_005a17c9() %
                        static_cast<std::int32_t>(remaining);
                    const std::uint32_t shuffle[3] = {0x247u, taken,
                        static_cast<std::uint32_t>(slots[pick])};
                    network_lobby_append_0048d490(shuffle);
                    --remaining;
                    for (std::uint32_t i = static_cast<std::uint32_t>(pick);
                         i < remaining; ++i) {
                        slots[i] = slots[i + 1];
                    }
                    ++taken;
                }
            }

            (void)network_lobby_flush_0048d440();
            (void)network_lobby_barrier_0048d6a0();

            write_word(0x0065741cu, local_slot);
            write_word(0x00658080u, read_word(0x00658080u) + slot_count - 8u);
            write_word(0x00658084u, slot_count);
            if (slot_count < read_word(0x00658088u) + read_word(0x00658084u)) {
                std::uint32_t index = slot_count;
                const std::uint32_t limit =
                    read_word(0x00658088u) + read_word(0x00658084u);
                do {
                    write_word(0x00658200u + 0x580u * index, index);
                    ++index;
                } while (index < limit);
            }
            assigned = slot_count;

            net = reinterpret_cast<std::uintptr_t>(
                application_core_address_00628c70);
            std::uint32_t present = 0;
            std::uint8_t live_mask = 0u;
            if (net != 0u && net_word(net, 8u) != 0u &&
                net_byte(net, 0xbfu) == 0u) {
                live_mask = net_byte(net, 0xe5u);
            }
            for (std::uint32_t bit = 0; bit < 8u; ++bit) {
                if ((live_mask & (1u << bit)) != 0u) ++present;
            }
            head_compare = present;
        }
    }

    if (application_state_006573e8.byte(0x00657a84u) == 0u) {
        copy_cstring(application_state_006573e8.characters(0x00657a84u),
            fmt_005d638c);
    }
    application_audio_wait_0053c380(100);

    if (application_audio_active_005d1734 == 0u) {
        write_word(0x00657c98u, 3u);
        write_word(0x00657c94u, 1u);
    } else if (read_word(0x00657c98u) == 3u) {
        write_word(0x00657c94u, 1u);
    } else if (read_word(0x00657c94u) != 1u) {
        goto after_cells;
    }
    write_word(0x00657ca0u, 0u);
    write_word(0x00657ca4u, 0u);
    write_word(0x00657cacu, 0u);
    write_word(0x00657ca8u, 0u);
    write_word(0x00657cb0u, 0u);
after_cells:
    data_005d1740 = read_word(0x00657ca0u);
    data_005d1744 = read_word(0x00657ca4u);
    data_005d174c = read_word(0x00657cacu);
    data_005d1748 = read_word(0x00657ca8u);
    data_005d1750 = read_word(0x00657cb0u);
    (void)callee_00411760(nullptr, nullptr);
}

}  // namespace porsche
