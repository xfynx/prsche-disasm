// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run996 standalone split TU for 0059f8f0..0059fb42 (595B) so shared game
// builds can admit 0059f8f0 without pulling in 00455570 from Run982.
#include "startup_scene_leaves_closure_996.hpp"

#include <cstddef>
#include <cstdint>
#include <cstring>

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original ABI requires MSVC x86
#endif

namespace porsche {

// Existing canonical owners in Run993 closure.
extern std::uint32_t& application_page_size_006af3f8;
void* __cdecl application_page_alloc_0059ed40(std::uint32_t* bytes);
std::uint32_t __cdecl application_page_release_0059ed90(void* address);
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t bytes);
std::uint32_t __cdecl render_chunk_size_00571490(const void* header);
std::uint32_t __cdecl timed_callbacks_005366e0(std::uint32_t argument);
std::uint32_t __cdecl codec_decompress_005713a0(const void* src, void* dst);

namespace {

using U = std::uint32_t;
using I = std::int32_t;
using B = std::uint8_t;
using ScalarDeleteFn = void* (__fastcall*)(void*, void*, U);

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
// Canonical owner: Run982 (scene_loaders_frontier_982.cpp). This split TU
// keeps an independent proof-only copy under a distinct symbol for its proof.
__declspec(naked) unsigned char __fastcall scene_mapped_file_open_0059f8f0_proof_996(
    void*, void*, const char*, std::uint32_t) {
    __asm {
        jmp scene_mapped_file_open_0059f8f0_core
    }
}

} // namespace porsche
