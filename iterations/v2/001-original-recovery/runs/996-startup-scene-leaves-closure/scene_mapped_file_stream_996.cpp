// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run996: 0059f8f0 stream helper closure (9 functions + vtable 005c18ec).
#include "startup_scene_leaves_closure_996.hpp"

#include <cstddef>
#include <cstdint>
#include <cstring>

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original ABI requires MSVC x86
#endif

namespace porsche {

// Existing canonical owners in Run993 closure.
void* __cdecl heap_lock_create_005321f0();
void __cdecl heap_lock_destroy_005322d0(void* lock);
std::int32_t __cdecl file_wait_00567f70(std::uint32_t id);
bool __cdecl open_0059e040(
    const char* name, std::uint32_t mode, std::uint32_t group, void** handle);
std::uint32_t __cdecl read_00533bf0(
    void* handle, std::uint32_t offset, void* buffer, std::uint32_t count,
    std::uint32_t group);
std::int32_t __cdecl size_00533de0(void* handle, std::uint32_t group);
std::uint32_t __cdecl close_00533da0(void* handle, std::uint32_t group);
std::uint32_t __cdecl file_backend_00592490(void* encoded);
std::uint32_t __cdecl application_release_0059f050(void* address);
void __fastcall sky_texture_noop_005258a0(
    void* self, void* unused_edx, std::uint32_t argument);

namespace {

using U = std::uint32_t;
using B = std::uint8_t;

U load_u32(const void* base, std::size_t offset) {
    U value = 0u;
    std::memcpy(&value, static_cast<const B*>(base) + offset, sizeof(value));
    return value;
}

B load_u8(const void* base, std::size_t offset) {
    return static_cast<const B*>(base)[offset];
}

void* load_ptr(const void* base, std::size_t offset) {
    void* ptr = nullptr;
    std::memcpy(&ptr, static_cast<const B*>(base) + offset, sizeof(ptr));
    return ptr;
}

void store_u32(void* base, std::size_t offset, U value) {
    std::memcpy(static_cast<B*>(base) + offset, &value, sizeof(value));
}

void store_u8(void* base, std::size_t offset, B value) {
    static_cast<B*>(base)[offset] = value;
}

void store_ptr(void* base, std::size_t offset, const void* ptr) {
    std::memcpy(static_cast<B*>(base) + offset, &ptr, sizeof(ptr));
}

void* u32_to_ptr(U value) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(value));
}

} // namespace

// 005c18ec..005c18f3 (8B .rdata): stream vtable { 005a0dd0, 005258a0 }.
const void* const stream_vtable_005c18ec[2] = {
    reinterpret_cast<const void*>(&stream_dtor_005a0dd0),
    reinterpret_cast<const void*>(&sky_texture_noop_005258a0),
};

// 005a0f40..005a0f44 (5B): __thiscall vcall thunk to vtable[1] ([eax+4]).
__declspec(naked) void __fastcall stream_vcall_slot1_005a0f40(void*, void*) {
    __asm {
        mov eax, dword ptr [ecx]
        jmp dword ptr [eax + 4]
    }
}

// 005a0d80..005a0dc8 (73B, __fastcall, ret 0).
void* __fastcall stream_ctor_005a0d80(void* self, void* unused_edx) {
    (void)unused_edx;
    store_ptr(self, 0x04u, heap_lock_create_005321f0());
    store_u32(self, 0x08u, 0u);
    store_u32(self, 0x14u, 0u);
    store_u32(self, 0x18u, 0u);
    store_u32(self, 0x1cu, 0u);
    store_u32(self, 0x20u, 0u);
    store_u8(self, 0x24u, 0u);
    store_u8(self, 0x25u, 0u);
    store_u8(self, 0x26u, 0u);
    store_u8(self, 0x27u, 0u);
    store_u8(self, 0x28u, 0u);
    store_u8(self, 0x29u, 0u);
    store_u8(self, 0x2au, 0u);
    store_ptr(self, 0x0cu, reinterpret_cast<const void*>(&stream_vcall_slot1_005a0f40));
    store_u32(self, 0x10u, 0x64u);
    store_ptr(self, 0x00u, stream_vtable_005c18ec);
    return self;
}

// 005a0dd0..005a0e3c (109B, __fastcall, ret 4).
void* __fastcall stream_dtor_005a0dd0(
    void* self, void* unused_edx, std::uint32_t flags) {
    (void)unused_edx;
    store_ptr(self, 0x00u, stream_vtable_005c18ec);
    if (load_u8(self, 0x24u) != 0u) {
        (void)file_wait_00567f70(load_u32(self, 0x08u));
    }
    if (load_u8(self, 0x26u) != 0u) {
        if (load_u8(self, 0x24u) != 0u) {
            (void)file_wait_00567f70(load_u32(self, 0x08u));
        }
        (void)close_00533da0(load_ptr(self, 0x14u), load_u32(self, 0x10u));
        store_u8(self, 0x26u, 0u);
    }
    heap_lock_destroy_005322d0(load_ptr(self, 0x04u));
    if ((static_cast<B>(flags) & 1u) != 0u) {
        (void)application_release_0059f050(self);
    }
    return self;
}

// 005a0e40..005a0e8b (76B, __fastcall, ret 8).
std::uint8_t __fastcall stream_open_005a0e40(
    void* self, void* unused_edx, const char* path, std::uint32_t mode) {
    (void)unused_edx;
    store_u8(self, 0x27u, static_cast<B>(mode & 1u));
    store_u32(self, 0x18u, 0u);
    if (load_u8(self, 0x24u) != 0u) {
        (void)file_wait_00567f70(load_u32(self, 0x08u));
    }
    void* handle = load_ptr(self, 0x14u);
    const B opened = open_0059e040(path, mode, load_u32(self, 0x10u), &handle) ? 1u : 0u;
    store_ptr(self, 0x14u, handle);
    store_u8(self, 0x26u, opened);
    return opened;
}

// 005a0e90..005a0ecf (64B, __fastcall, ret 8).
std::uint32_t __fastcall stream_read_005a0e90(
    void* self, void* unused_edx, void* dst, std::uint32_t bytes) {
    (void)unused_edx;
    if (load_u8(self, 0x24u) != 0u) {
        (void)file_wait_00567f70(load_u32(self, 0x08u));
    }
    const U got = read_00533bf0(
        load_ptr(self, 0x14u),
        load_u32(self, 0x18u),
        dst,
        bytes,
        load_u32(self, 0x10u));
    store_u32(self, 0x18u, load_u32(self, 0x18u) + got);
    return got;
}

// 005a0ed0..005a0ef7 (40B, __fastcall, ret 0).
std::uint32_t __fastcall stream_size_005a0ed0(void* self, void* unused_edx) {
    (void)unused_edx;
    if (load_u8(self, 0x24u) != 0u) {
        (void)file_wait_00567f70(load_u32(self, 0x08u));
    }
    return static_cast<U>(size_00533de0(load_ptr(self, 0x14u), load_u32(self, 0x10u)));
}

// 005a0f00..005a0f2b (44B, __fastcall, ret 0).
void __fastcall stream_close_005a0f00(void* self, void* unused_edx) {
    (void)unused_edx;
    if (load_u8(self, 0x24u) != 0u) {
        (void)file_wait_00567f70(load_u32(self, 0x08u));
    }
    (void)close_00533da0(load_ptr(self, 0x14u), load_u32(self, 0x10u));
    store_u8(self, 0x26u, 0u);
}

// 005a0f30..005a0f3c (13B, __fastcall, ret 0).
void* __fastcall stream_map_ptr_005a0f30(void* self, void* unused_edx) {
    (void)unused_edx;
    return stream_backend_map_ptr_00568ed0(load_ptr(self, 0x14u));
}

// 00568ed0..00568edd (14B, __cdecl, ret 0).
void* __cdecl stream_backend_map_ptr_00568ed0(void* handle) {
    return u32_to_ptr(file_backend_00592490(handle));
}

} // namespace porsche
