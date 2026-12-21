// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run982: scene loader frontier functions:
// - 0059f8f0..0059fb42 (595B): scene_mapped_file_open_0059f8f0
// - 00455570..00455802 (659B): scene_stage_tree_load_00455570
#include "scene_loaders_frontier_982.hpp"

#include <cstddef>
#include <cstring>

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original ABI requires MSVC x86
#endif

namespace porsche {

const std::uint32_t scene_particle_default_005cecc8[31] = {
    0x00000000u, 0x00000032u, 0x00000000u, 0x3e4ccccdu,
    0x00000000u, 0x3d75c28fu, 0x3dcccccdU, 0x3d75c28fu,
    0x3f733333u, 0x474c4152u, 0x00000001u, 0xfffffffbu,
    0x00030000u, 0x3f800000u, 0x3f800000u, 0x3e4ccccdu,
    0x3f4ccccdu, 0x00000028u, 0x00000028u, 0x00000000u,
    0x00000000u, 0x3f800000u, 0x00000000u, 0x00000000u,
    0x00000000u, 0x44340000u, 0x3f000000u, 0xffffffffu,
    0xffff0000u, 0xff000000u, 0xff0000ffu,
};
const char scene_particle_path_fmt_005cedd0[15] = "%sparticle.dat";
const char scene_file_read_mode_005cedcc[3] = "rb";
const char scene_carpart_path_fmt_005cedbc[14] = "%scarpart.dat";

namespace {

using U = std::uint32_t;
using I = std::int32_t;
using B = std::uint8_t;
using ScalarDeleteFn = void* (__fastcall*)(void*, void*, U);

struct TreeEntry {
    U key;
    U payload[31];
};
static_assert(sizeof(TreeEntry) == 0x80u);

struct TreeInsertResult {
    void* node;
    B inserted;
    B pad[3];
};
static_assert(sizeof(TreeInsertResult) == 8u);

U load_u32(const void* base, std::size_t offset) {
    U value = 0u;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

void* load_ptr(const void* base, std::size_t offset) {
    void* ptr = nullptr;
    std::memcpy(&ptr, static_cast<const B*>(base) + offset, sizeof(ptr));
    return ptr;
}

void store_u32(void* base, std::size_t offset, U value) {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof(value));
}

void store_ptr(void* base, std::size_t offset, const void* ptr) {
    std::memcpy(static_cast<B*>(base) + offset, &ptr, sizeof(ptr));
}

U ptr_to_u32(const void* ptr) {
    return static_cast<U>(reinterpret_cast<std::uintptr_t>(ptr));
}

void* u32_to_ptr(U addr) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(addr));
}

void destroy_stream_owner(void* state) {
    void* const owner = load_ptr(state, 0x00u);
    if (owner != nullptr) {
        void* const vptr = load_ptr(owner, 0x00u);
        ScalarDeleteFn dtor = nullptr;
        std::memcpy(&dtor, vptr, sizeof(dtor));
        (void)dtor(owner, nullptr, 1u);
    }
    store_ptr(state, 0x00u, nullptr);
}

B __fastcall scene_mapped_file_open_0059f8f0_core(
    void* self, void* unused_edx, const char* path, U flags) {
    (void)unused_edx;

    void* const prev_data = load_ptr(self, 0x04u);
    if (prev_data != nullptr) {
        if (load_ptr(self, 0x00u) != nullptr) {
            destroy_stream_owner(self);
        } else {
            (void)application_page_release_0059ed90(prev_data);
        }
        store_ptr(self, 0x04u, nullptr);
        store_u32(self, 0x08u, 0u);
    }

    const B flag_byte = static_cast<B>(flags & 0xffu);
    const U open_mode = ((flag_byte == 0u) ? 1u : 0u) | 8u;
    void* stream = startup_network_allocate_0059ef90(0x2cu);
    if (stream != nullptr) {
        stream = stream_ctor_005a0d80(stream, nullptr);
    }
    store_ptr(self, 0x00u, stream);
    store_u32(self, 0x0cu, 0u);

    void* src_buf = nullptr;
    U src_size = 0u;
    bool have_src = false;

    if (stream_open_005a0e40(stream, nullptr, path, open_mode) != 0u) {
        void* const mapped_ptr = stream_map_ptr_005a0f30(load_ptr(self, 0x00u), nullptr);
        const U file_size = stream_size_005a0ed0(load_ptr(self, 0x00u), nullptr);
        if (file_size == 0u) {
            destroy_stream_owner(self);
            return 0u;
        }
        if (mapped_ptr != nullptr) {
            src_buf = mapped_ptr;
            src_size = file_size;
            have_src = true;
        } else {
            stream_close_005a0f00(load_ptr(self, 0x00u), nullptr);
        }
    }

    if (!have_src) {
        if (flag_byte != 0u) {
            destroy_stream_owner(self);
            return 0u;
        }
        if (stream_open_005a0e40(load_ptr(self, 0x00u), nullptr, path, 1u) == 0u) {
            destroy_stream_owner(self);
            return 0u;
        }
        const U file_size = stream_size_005a0ed0(load_ptr(self, 0x00u), nullptr);
        store_u32(self, 0x0cu, file_size);
        void* const raw_buf = application_page_alloc_0059ed40(
            reinterpret_cast<U*>(static_cast<B*>(self) + 0x0cu));
        const U bytes_read = stream_read_005a0e90(
            load_ptr(self, 0x00u), nullptr, raw_buf, file_size);
        destroy_stream_owner(self);
        if (bytes_read == 0u) {
            (void)application_page_release_0059ed90(raw_buf);
            return 0u;
        }
        src_buf = raw_buf;
        src_size = bytes_read;
    }

    const U unpacked_size = render_chunk_size_00571490(src_buf);
    store_u32(self, 0x08u, unpacked_size);
    if (unpacked_size == 0u) {
        store_u32(self, 0x08u, src_size);
        store_ptr(self, 0x04u, src_buf);
        return 1u;
    }

    if (flag_byte != 0u) {
        destroy_stream_owner(self);
        return 0u;
    }

    store_u32(self, 0x0cu, unpacked_size + 4u);
    void* const dst_buf = application_page_alloc_0059ed40(
        reinterpret_cast<U*>(static_cast<B*>(self) + 0x0cu));

    const I page_size = static_cast<I>(application_page_size_006af3f8);
    if (static_cast<I>(src_size) >= page_size) {
        const U src_addr = ptr_to_u32(src_buf);
        const U psize_u = static_cast<U>(page_size);
        U cur = (src_addr + psize_u - 1u) & ~(psize_u - 1u);
        const I total = static_cast<I>(src_addr + src_size + psize_u - 1u - cur) / page_size;
        for (I idx = 0; idx < total; ++idx) {
            U probe = cur;
            for (I step = 0; step < 0x20 && probe >= src_addr; ++step) {
                const volatile B touch = *reinterpret_cast<const volatile B*>(u32_to_ptr(probe));
                (void)touch;
                probe -= psize_u;
            }
            cur += psize_u;
            if ((idx & 0xf) == 0) {
                (void)timed_callbacks_005366e0(0u);
            }
        }
    }

    const bool ok = (codec_decompress_005713a0(src_buf, dst_buf) != 0u);
    if (load_ptr(self, 0x00u) != nullptr) {
        destroy_stream_owner(self);
    } else {
        (void)application_page_release_0059ed90(src_buf);
    }

    if (!ok) {
        (void)application_page_release_0059ed90(dst_buf);
        return 0u;
    }

    store_ptr(self, 0x04u, dst_buf);
    return 1u;
}

} // namespace

// 0059f8f0..0059fb42 (595B, __fastcall, ret 8).
// Exported with Run956's void __fastcall signature while tail-jumping to
// scene_mapped_file_open_0059f8f0_core so AL (0/1) is preserved at /Od and /O2.
__declspec(naked) void __fastcall scene_mapped_file_open_0059f8f0(
    void*, void*, const char*, std::uint32_t) {
    __asm {
        jmp scene_mapped_file_open_0059f8f0_core
    }
}

// 00455570..00455802 (659B, __fastcall, ret 0).
void __fastcall scene_stage_tree_load_00455570(void* slot, void* unused_edx) {
    (void)unused_edx;

    void* const initial_tree = load_ptr(slot, 0x00u);
    if (load_u32(initial_tree, 0x04u) != 0u) {
        void* const head = load_ptr(initial_tree, 0x00u);
        void* const root_node = load_ptr(head, 0x04u);
        scene_stage_tree_erase_00455930(initial_tree, nullptr, root_node);
        void* h1 = load_ptr(initial_tree, 0x00u);
        store_ptr(h1, 0x08u, h1);
        void* h2 = load_ptr(initial_tree, 0x00u);
        store_ptr(h2, 0x04u, nullptr);
        void* h3 = load_ptr(initial_tree, 0x00u);
        store_ptr(h3, 0x0cu, h3);
        store_u32(initial_tree, 0x04u, 0u);
    }

    char path_buf[260]{};
    (void)formatter_entry_005a0fbf(
        path_buf, scene_particle_path_fmt_005cedd0, startup_resource_prefix_0065b30c);
    FormatterOriginalDescriptor32* const fp1 =
        file_fopen_0059e650(path_buf, scene_file_read_mode_005cedcc);
    if (fp1 == nullptr) {
        TreeEntry entry{};
        entry.key = 0u;
        std::memcpy(entry.payload, scene_particle_default_005cecc8, sizeof(entry.payload));
        TreeInsertResult insert_res{};
        (void)scene_stage_tree_insert_unique_00455980(
            load_ptr(slot, 0x00u), nullptr, &insert_res, &entry);
    } else {
        U count_a = 0u;
        (void)child_005a20a1(
            static_cast<I>(reinterpret_cast<std::uintptr_t>(&count_a)), 4, 1,
            static_cast<I>(reinterpret_cast<std::uintptr_t>(fp1)));
        for (U i = 0u; i < count_a; ++i) {
            U key_a = 0u;
            U record_buf[31]{};
            (void)child_005a20a1(
                static_cast<I>(reinterpret_cast<std::uintptr_t>(&key_a)), 4, 1,
                static_cast<I>(reinterpret_cast<std::uintptr_t>(fp1)));
            (void)child_005a20a1(
                static_cast<I>(reinterpret_cast<std::uintptr_t>(record_buf)), 0x7c, 1,
                static_cast<I>(reinterpret_cast<std::uintptr_t>(fp1)));
            TreeEntry entry{};
            entry.key = key_a;
            std::memcpy(entry.payload, record_buf, sizeof(entry.payload));
            TreeInsertResult insert_res{};
            (void)scene_stage_tree_insert_unique_00455980(
                load_ptr(slot, 0x00u), nullptr, &insert_res, &entry);
        }
        (void)crt_fclose_005a2024(fp1);
    }

    (void)formatter_entry_005a0fbf(
        path_buf, scene_carpart_path_fmt_005cedbc, startup_resource_prefix_0065b30c);
    FormatterOriginalDescriptor32* const fp2 =
        file_fopen_0059e650(path_buf, scene_file_read_mode_005cedcc);
    if (fp2 == nullptr) {
        return;
    }

    U count_b = 0u;
    (void)child_005a20a1(
        static_cast<I>(reinterpret_cast<std::uintptr_t>(&count_b)), 4, 1,
        static_cast<I>(reinterpret_cast<std::uintptr_t>(fp2)));
    for (U i = 0u; i < count_b; ++i) {
        U key_b = 0u;
        U record_buf[31]{};
        (void)child_005a20a1(
            static_cast<I>(reinterpret_cast<std::uintptr_t>(&key_b)), 4, 1,
            static_cast<I>(reinterpret_cast<std::uintptr_t>(fp2)));
        (void)child_005a20a1(
            static_cast<I>(reinterpret_cast<std::uintptr_t>(record_buf)), 0x7c, 1,
            static_cast<I>(reinterpret_cast<std::uintptr_t>(fp2)));

        void* const tree_ptr = load_ptr(slot, 0x00u);
        TreeEntry entry{};
        entry.key = key_b;
        std::memcpy(entry.payload, record_buf, sizeof(entry.payload));

        void* const head = load_ptr(tree_ptr, 0x00u);
        bool comp = true;
        void* y = head;
        void* x = load_ptr(head, 0x04u);
        while (x != nullptr) {
            const U node_key = load_u32(x, 0x10u);
            y = x;
            comp = (key_b < node_key);
            x = load_ptr(x, comp ? 0x08u : 0x0cu);
        }

        U where_node = ptr_to_u32(y);
        if (comp) {
            if (y == load_ptr(head, 0x08u)) {
                U tmp_iter_out = 0u;
                (void)scene_stage_tree_insert_at_00455d80(
                    tree_ptr, nullptr, &tmp_iter_out, nullptr, y, &entry);
                continue;
            }
            scene_stage_tree_iter_prev_00423620(&where_node, nullptr);
        }

        const U where_key = load_u32(u32_to_ptr(where_node), 0x10u);
        B tmp_pair[8]{};
        B pair_out[8]{};
        if (where_key < entry.key) {
            const B flag_true = 1u;
            U tmp_iter2 = 0u;
            (void)scene_stage_tree_insert_at_00455d80(
                tree_ptr, nullptr, &tmp_iter2, nullptr, y, &entry);
            tiny_copy_word_byte_00424060(tmp_pair, nullptr, &tmp_iter2, &flag_true);
            tiny_copy_f_00423e90(pair_out, nullptr, tmp_pair);
        } else {
            const B flag_false = 0u;
            tiny_copy_word_byte_00424060(tmp_pair, nullptr, &where_node, &flag_false);
            tiny_copy_f_00423e90(pair_out, nullptr, tmp_pair);
        }
    }
    (void)crt_fclose_005a2024(fp2);
}

} // namespace porsche
