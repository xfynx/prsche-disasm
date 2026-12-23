// Owner declarations for Run1655. The lifecycle cell at 00628c7c is owned
// canonically by porsche/network_lifecycle.hpp. The 005d0b40 string and the two
// callback labels at 00493320/00493570 have no owner anywhere in the tree.
#pragma once
#include <cstdint>
namespace porsche {
extern void* network_lifecycle_member_00628c7c;
extern char data_005d0b40[];
void LAB_00493570();
void LAB_00493320();
void* __cdecl application_context_member_storage_004211d0(std::uint32_t bytes, std::uint32_t mode);
void* __cdecl heap_lock_create_005321f0();
void __cdecl heap_enter_005322b0(void* lock);
void __cdecl heap_leave_005322c0(void* lock);
std::uint32_t __cdecl audio_stream_storage_bytes_005611e0(std::uint32_t bytes);
void* __cdecl allocate_00531ca0(const char* format, std::int32_t bytes, std::uint32_t flags);
std::int32_t __cdecl audio_stream_construct_00561200(std::uint32_t release, std::uint32_t consumed, std::uint32_t buffer, std::uint32_t bytes);
void __cdecl audio_device_register_callback_005610e0(std::uint32_t callback_va);
}
